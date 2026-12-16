// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c66b0、FUN_000c663c、FUN_00020f7a，根据条件分支处理，返回处理结果。
// 名称：FUN_000c6746
// 地址：0xc6746
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c6746(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar2;
  ushort in_stack_00000000;
  int in_stack_00000004;

  in_stack_00000004 = in_stack_00000004 + 4;
  uVar2 = (uint)in_stack_00000000;
  iVar1 = FUN_000c66b0();
  if (iVar1 != 0) {
    FUN_000c663c(iVar1,0x7f,extraout_r2,extraout_r3,uVar2,in_stack_00000004);
    FUN_00020f7a(iVar1,2);
  }
  return iVar1;
}
