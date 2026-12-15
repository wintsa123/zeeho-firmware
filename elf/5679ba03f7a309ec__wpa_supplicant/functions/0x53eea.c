// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c38be、FUN_00053eb0、FUN_00020f40，根据条件分支处理，返回处理结果。
// 名称：FUN_00053eea
// 地址：0x53eea
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053eea(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000c38be(param_1,param_2,0x506f9a09,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_00053eb0(iVar1,param_3);
    FUN_00020f40(iVar1);
  }
  return uVar2;
}
