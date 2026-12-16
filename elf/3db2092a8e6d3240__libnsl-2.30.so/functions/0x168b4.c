// 功能：实现 __create_ib_request：初始化、分配或创建对象并建立所需关联；调用 calloc、strlen、memcpy、strchr、strdup，操作全局量 LAB_000169ec、LAB_00016a3c，根据条件分支处理，包含循环遍历。
// 名称：__create_ib_request
// 地址：0x168b4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

ib_request * __create_ib_request(char *param_1,uint32_t param_2)

{
  ib_request *__req;
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  nis_attr *pnVar6;
  uint uVar7;
  nis_attr *__ptr;
  uint uVar8;
  nis_attr *pnVar9;
  char *local_30;
  u_int local_2c;

  __req = calloc(1,0x2c);
  if (__req != (ib_request *)0x0) {
    __req->ibr_flags = param_2;
    sVar1 = strlen(param_1);
    pcVar2 = memcpy((void *)((int)&local_30 - (sVar1 + 8 & 0xfffffff8)),param_1,sVar1 + 1);
    if (*pcVar2 == '[') {
      pcVar3 = strchr(pcVar2,0x5d);
      __req->ibr_name = pcVar3;
      if ((pcVar3 == (char *)0x0) || (pcVar3[1] != ',')) goto LAB_000169ec;
      if (pcVar3[-1] == ',') {
        pcVar3[-1] = '\0';
      }
      else {
        *pcVar3 = '\0';
      }
      pcVar3 = strdup(pcVar3 + 2);
      __req->ibr_name = pcVar3;
      __ptr = (nis_attr *)0x0;
      if (pcVar3 == (char *)0x0) {
LAB_00016a3c:
        free(__ptr);
        nis_free_request(__req);
        __req = (ib_request *)0x0;
      }
      else {
        uVar8 = 0;
        local_2c = 0;
        __ptr = (nis_attr *)0x0;
        pcVar2 = pcVar2 + 1;
        while (*pcVar2 != '\0') {
          pcVar4 = strchr(pcVar2,0x3d);
          pcVar5 = strchr(pcVar2,0x2c);
          pcVar3 = pcVar5;
          if (pcVar5 != (char *)0x0) {
            pcVar3 = pcVar5 + 1;
            *pcVar5 = '\0';
          }
          if (pcVar4 == (char *)0x0) {
            nis_free_request(__req);
            return (ib_request *)0x0;
          }
          uVar7 = local_2c + 1;
          *pcVar4 = '\0';
          pnVar6 = __ptr;
          if (uVar8 <= uVar7) {
            uVar8 = uVar8 + 1;
            pnVar6 = realloc(__ptr,uVar8 * 0xc);
            if (pnVar6 != (nis_attr *)0x0) goto LAB_00016990;
LAB_00016a18:
            if (local_2c != 0) {
              pnVar6 = __ptr + local_2c;
              do {
                free(pnVar6[-1].zattr_ndx);
                pnVar9 = pnVar6 + -1;
                free(pnVar6[-1].zattr_val.zattr_val_val);
                pnVar6 = pnVar9;
              } while (__ptr != pnVar9);
            }
            goto LAB_00016a3c;
          }
LAB_00016990:
          local_30 = (char *)(uVar7 * 0xc + -0xc);
          pcVar5 = strdup(pcVar2);
          pcVar2 = local_30;
          *(char **)((int)&pnVar6->zattr_ndx + (int)local_30) = pcVar5;
          __ptr = pnVar6;
          local_30 = pcVar5;
          if (pcVar5 == (char *)0x0) goto LAB_00016a18;
          sVar1 = strlen(pcVar4 + 1);
          *(size_t *)(pcVar2 + (int)&(pnVar6->zattr_val).zattr_val_len) = sVar1 + 1;
          pcVar4 = strdup(pcVar4 + 1);
          *(char **)(pcVar2 + 4 + (int)&(pnVar6->zattr_val).zattr_val_len) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            free(local_30);
            goto LAB_00016a18;
          }
          local_2c = uVar7;
          if (pcVar3 == (char *)0x0) break;
          pcVar2 = pcVar3;
        }
        (__req->ibr_srch).ibr_srch_len = local_2c;
        (__req->ibr_srch).ibr_srch_val = __ptr;
      }
    }
    else {
      pcVar2 = strdup(pcVar2);
      __req->ibr_name = pcVar2;
      if (pcVar2 == (char *)0x0) {
LAB_000169ec:
        free(__req);
        return (ib_request *)0x0;
      }
    }
  }
  return __req;
}
