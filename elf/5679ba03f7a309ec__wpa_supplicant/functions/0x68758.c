// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208a8、FUN_000ac774、FUN_00020f5e、FUN_000204c8，使用字符串 "EAP-TTLS: Encrypting Phase 2 data"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00068758
// 地址：0x68758
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00068758(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_000208a8(2,"EAP-TTLS: Encrypting Phase 2 data",*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 4));
    iVar1 = FUN_000ac774(param_1,param_2,0x15,*(undefined4 *)(param_2 + 0x34),param_4,param_3,
                         param_5);
    if (iVar1 == 0) {
      FUN_00020f5e(param_3);
      uVar2 = 0;
    }
    else {
      FUN_000204c8(3,"EAP-TTLS: Failed to encrypt a Phase 2 frame");
      FUN_00020f5e(param_3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
