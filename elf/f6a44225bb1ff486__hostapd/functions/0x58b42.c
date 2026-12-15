// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_00070664、FUN_000337a0、FUN_00058b2c，使用字符串 "EAP-TLS: Failed to initialize SSL."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058b42
// 地址：0x58b42
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00058b42(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000342d6(0x44);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x34) = 0;
    iVar2 = FUN_00070664(param_1,iVar1,1,0xd);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar1 + 0x3c) = 0xd;
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0xe0);
    }
    else {
      FUN_000337a0(3,"EAP-TLS: Failed to initialize SSL.");
      FUN_00058b2c(param_1,iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
