// 功能：实现 adapter_network_setopt：处理相关业务逻辑；调用 strlen、memset、memcpy、core_log、core_log1，使用字符串 "TLS"，并访问全局量 DAT_000559d4，按多分支选择处理路径。
// 名称：adapter_network_setopt
// 地址：0x378ec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 adapter_network_setopt(undefined4 *param_1,uint param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  void *pvVar5;
  char *pcVar6;
  char *pcVar7;
  uint local_24;
  char *pcStack_20;

  if ((param_1 == (undefined4 *)0x0) || (param_3 == (char *)0x0)) {
    return 0xfffff0ff;
  }
  if (6 < param_2) {
    return 0xfffff0fe;
  }
  puVar3 = param_1;
  local_24 = param_2;
  pcStack_20 = param_3;
  uVar2 = (*(code *)DAT_000559d4[5])(*param_1);
  switch(local_24) {
  case 0:
    param_1[1] = *(undefined4 *)param_3;
    break;
  case 1:
    sVar4 = strlen(param_3);
    pvVar5 = (void *)(*(code *)*DAT_000559d4)(sVar4 + 1,"TLS");
    param_1[3] = pvVar5;
    if (pvVar5 != (void *)0x0) {
      sVar4 = strlen(param_3);
      memset(pvVar5,0,sVar4 + 1);
      sVar4 = strlen(param_3);
      param_1 = (undefined4 *)param_1[3];
      goto LAB_0003797e;
    }
    pcVar6 = "malloc failed\r\n";
    goto LAB_000379be;
  case 2:
    sVar4 = strlen(param_3);
    param_1 = param_1 + 4;
LAB_0003797e:
    memcpy(param_1,param_3,sVar4);
    break;
  case 3:
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)param_3;
    break;
  case 4:
    param_1[9] = *(undefined4 *)param_3;
    break;
  case 5:
    puVar3 = (undefined4 *)(*(code *)*DAT_000559d4)(0x28,"TLS");
    param_1[2] = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar3 = 0;
      puVar3[1] = uVar1;
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = uVar1;
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[8] = 0;
      puVar3[9] = uVar1;
      puVar3 = (undefined4 *)param_1[2];
      pcVar6 = param_3;
      do {
        pcVar7 = pcVar6 + 4;
        *puVar3 = *(undefined4 *)pcVar6;
        puVar3 = puVar3 + 1;
        pcVar6 = pcVar7;
      } while (pcVar7 != param_3 + 0x28);
      return uVar2;
    }
    pcVar6 = "g_origin_portfile->core_sysdep_malloc failed\r\n";
    goto LAB_000379be;
  case 6:
    sVar4 = strlen(*(char **)param_3);
    pvVar5 = (void *)(*(code *)*DAT_000559d4)(sVar4 + 1,"TLS");
    param_1[10] = pvVar5;
    if (pvVar5 == (void *)0x0) {
      pcVar6 = "g_origin_portfile->core_sysdep_malloc failed\r\n";
    }
    else {
      sVar4 = strlen(*(char **)param_3);
      memset(pvVar5,0,sVar4 + 1);
      pcVar6 = *(char **)param_3;
      sVar4 = strlen(pcVar6);
      memcpy((void *)param_1[10],pcVar6,sVar4);
      sVar4 = strlen(*(char **)(param_3 + 4));
      pvVar5 = (void *)(*(code *)*DAT_000559d4)(sVar4 + 1,"TLS");
      param_1[0xb] = pvVar5;
      if (pvVar5 != (void *)0x0) {
        sVar4 = strlen(*(char **)(param_3 + 4));
        memset(pvVar5,0,sVar4 + 1);
        param_3 = *(char **)(param_3 + 4);
        sVar4 = strlen(param_3);
        param_1 = (undefined4 *)param_1[0xb];
        goto LAB_0003797e;
      }
      (*(code *)DAT_000559d4[1])(param_1[10]);
      pcVar6 = "g_origin_portfile->core_sysdep_malloc failed\r\n";
    }
LAB_000379be:
    core_log(DAT_000559d4,0xfffff000,pcVar6);
    uVar2 = 0xfffff0fd;
    break;
  default:
    core_log1(DAT_000559d4,0xfffff000,"adapter_network_setopt unkown option %d\r\n",&local_24,puVar3
             );
  }
  return uVar2;
}
