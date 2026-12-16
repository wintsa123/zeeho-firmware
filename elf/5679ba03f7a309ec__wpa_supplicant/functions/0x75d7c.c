// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b12d4、FUN_000252fa、FUN_000204c8，使用字符串 "WPS: No KWA in decrypted attribute"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075d7c
// 地址：0x75d7c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075d7c(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_30 [36];

  if (param_3 == 0) {
    pcVar1 = "WPS: No KWA in decrypted attribute";
  }
  else {
    iVar2 = *(int *)(param_2 + 4) + -0xc;
    if (*(int *)(param_2 + 8) + iVar2 == param_3 + -4) {
      iVar2 = FUN_000b12d4(param_1 + 0xe4,0x20,*(int *)(param_2 + 8),iVar2,auStack_30);
      if ((-1 < iVar2) && (iVar2 = FUN_000252fa(auStack_30,param_3,8), iVar2 == 0)) {
        return 0;
      }
      pcVar1 = "WPS: Invalid KWA";
    }
    else {
      pcVar1 = "WPS: KWA not in the end of the decrypted attribute";
    }
  }
  FUN_000204c8(2,pcVar1);
  return 0xffffffff;
}
