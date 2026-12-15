// 功能：实现 blkid_evaluate_tag：处理相关业务逻辑；调用 blkid_init_debug、getpid、fprintf、FUN_00018b78、FUN_00016910，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_evaluate_tag
// 地址：0x19070
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * blkid_evaluate_tag(char *param_1,undefined1 *param_2,int *param_3)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  __pid_t _Var4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  char *local_34;
  undefined1 *local_30;
  int *local_2c [2];

  local_34 = (char *)0x0;
  local_30 = (undefined1 *)0x0;
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    blkid_init_debug(0);
  }
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x18 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","EVALUATE");
    if (param_2 == (undefined1 *)0x0) {
      pcVar3 = "";
      puVar8 = &DAT_0003a8ec;
    }
    else {
      pcVar3 = "=";
      puVar8 = param_2;
    }
    FUN_00018b78("evaluating  %s%s%s",param_1,pcVar3,puVar8);
    if (param_2 == (undefined1 *)0x0) goto LAB_00019140;
LAB_000190b0:
    iVar2 = FUN_00016910(0);
    if (iVar2 != 0) {
      iVar6 = *(int *)(iVar2 + 8);
      if (0 < iVar6) {
        iVar9 = 0;
        do {
          while( true ) {
            pFVar1 = stderr;
            iVar7 = *(int *)(iVar2 + iVar9 * 4);
            if (iVar7 != 0) break;
            pcVar3 = (char *)FUN_00018bb0(param_1,param_2);
joined_r0x000191ee:
            if (pcVar3 != (char *)0x0) goto LAB_00019104;
LAB_000190fa:
            iVar6 = *(int *)(iVar2 + 8);
            iVar9 = iVar9 + 1;
            if (iVar6 <= iVar9) goto LAB_00019102;
          }
          if (iVar7 == 1) {
            if (param_3 != (int *)0x0) {
              local_2c[0] = (int *)*param_3;
              if (DAT_0004f5b4 << 0x18 < 0) goto LAB_000191fc;
              if (local_2c[0] == (int *)0x0) goto LAB_0001928c;
              pcVar3 = (char *)blkid_get_devname(local_2c[0],param_1,param_2);
LAB_000191e8:
              *param_3 = (int)local_2c[0];
              goto joined_r0x000191ee;
            }
            local_2c[0] = param_3;
            if (DAT_0004f5b4 << 0x18 < 0) {
LAB_000191fc:
              _Var4 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","EVALUATE");
              FUN_00018b78("evaluating by blkid scan %s=%s",param_1,param_2);
              if (local_2c[0] == (int *)0x0) {
LAB_0001928c:
                pvVar5 = (void *)FUN_0001625c(iVar2);
                blkid_get_cache(local_2c,pvVar5);
                free(pvVar5);
                if (local_2c[0] == (int *)0x0) goto LAB_000190fa;
              }
              pcVar3 = (char *)blkid_get_devname(local_2c[0],param_1,param_2);
              if (param_3 != (int *)0x0) goto LAB_000191e8;
LAB_00019238:
              blkid_put_cache(local_2c[0]);
              goto joined_r0x000191ee;
            }
            pvVar5 = (void *)FUN_0001625c(iVar2);
            blkid_get_cache(local_2c,pvVar5);
            free(pvVar5);
            if (local_2c[0] != (int *)0x0) {
              pcVar3 = (char *)blkid_get_devname(local_2c[0],param_1,param_2);
              goto LAB_00019238;
            }
            goto LAB_000190fa;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar6);
      }
LAB_00019102:
      pcVar3 = (char *)0x0;
LAB_00019104:
      pFVar1 = stderr;
      if (DAT_0004f5b4 << 0x18 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","EVALUATE");
        FUN_00018b78("%s=%s evaluated as %s",param_1,param_2,pcVar3);
      }
      goto LAB_0001916e;
    }
  }
  else {
    if (param_2 != (undefined1 *)0x0) goto LAB_000190b0;
LAB_00019140:
    pcVar3 = strchr(param_1,0x3d);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strdup(param_1);
      iVar2 = 0;
      goto LAB_0001916e;
    }
    iVar2 = blkid_parse_tag_string(param_1,&local_34,&local_30);
    if ((iVar2 == 0) && (local_34 != (char *)0x0)) {
      param_1 = local_34;
      param_2 = local_30;
      if (local_30 != (undefined1 *)0x0) goto LAB_000190b0;
    }
  }
  pcVar3 = (char *)0x0;
  iVar2 = 0;
LAB_0001916e:
  FUN_00016ab0(iVar2);
  free(local_34);
  free(local_30);
  return pcVar3;
}
