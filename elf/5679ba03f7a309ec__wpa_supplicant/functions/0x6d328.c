// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5846、FUN_000208a8、key，使用字符串 "Extended Session Key Generating Function"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_0006d328
// 地址：0x6d328
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d328(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000c5846(param_1,0x28,"Extended Session Key Generating Function",&DAT_00157976,0,
                       param_2,0x40,param_4);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000208a8(2,"EAP-FAST: Derived key (EMSK)",param_2,0x40);
    uVar2 = 0;
  }
  return uVar2;
}
