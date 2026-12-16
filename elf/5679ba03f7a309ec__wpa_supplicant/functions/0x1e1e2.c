// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、malloc、FUN_0001faa0、FUN_00020ae4、free，使用字符串 "hash="，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_0001e1e2
// 地址：0x1e1e2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001e1e2(undefined4 param_1,undefined4 *param_2,undefined *param_3)

{
  char *pcVar1;
  char *__ptr;
  char *pcVar2;
  char *pcVar3;
  size_t __size;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  if (param_3 == (undefined *)0x0) {
    pcVar1 = "";
    param_3 = &DAT_00157976;
  }
  else {
    pcVar1 = " hash=";
  }
  if (param_2[0x11] == 2) {
    pcVar2 = " tod=2";
    pcVar3 = "";
  }
  else {
    pcVar2 = "";
    if (param_2[0x11] == 1) {
      pcVar3 = " tod=1";
    }
    else {
      pcVar3 = "";
    }
  }
  FUN_00020a34(param_1,3,"CTRL-EVENT-EAP-PEER-CERT depth=%d subject=\'%s\'%s%s%s%s",*param_2,
               param_2[1],pcVar1,param_3,pcVar2,pcVar3);
  iVar5 = param_2[2];
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 4);
    __size = iVar6 * 2 + 1;
    __ptr = malloc(__size);
    if (__ptr != (char *)0x0) {
      FUN_0001faa0(__ptr,__size,*(undefined4 *)(iVar5 + 8),iVar6);
      pcVar1 = __ptr;
      FUN_00020ae4(param_1,3,"CTRL-EVENT-EAP-PEER-CERT depth=%d subject=\'%s\' cert=%s",*param_2,
                   param_2[1],__ptr);
      free(__ptr);
    }
  }
  puVar4 = param_2 + 5;
  for (iVar5 = 0; iVar5 < (int)param_2[0xf]; iVar5 = iVar5 + 1) {
    FUN_00020a34(param_1,3,"CTRL-EVENT-EAP-PEER-ALT depth=%d %s",*param_2,*puVar4,pcVar1,param_3,
                 pcVar2,pcVar3);
    puVar4 = puVar4 + 1;
  }
  return;
}
