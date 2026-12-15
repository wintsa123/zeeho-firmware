// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e538c、FUN_000e55d0、FUN_000dbe7c、FUN_000e6f10，使用字符串 "FakeStack"，并访问全局量 DAT_0015ae68，根据条件分支处理。
// 名称：FUN_0003c4a0
// 地址：0x3c4a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0003c4a0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_1 < 0x10) {
    param_1 = 0x10;
  }
  if (0x17 < param_1) {
    param_1 = 0x18;
  }
  uVar3 = (0xb << (param_1 & 0xff)) + 0x1000 + (1 << (param_1 - 5 & 0xff));
  if (DAT_0015ae68 == '\0') {
    iVar1 = FUN_000e538c(uVar3,"FakeStack");
  }
  else {
    iVar1 = FUN_000e55d0(uVar3,"FakeStack");
  }
  *(uint *)(iVar1 + 0x2c) = param_1;
  if (DAT_00189984 == 0) {
    return iVar1;
  }
  uVar2 = FUN_000dbe7c();
  FUN_000e6f10("T%d: FakeStack created: %p -- %p stack_size_log: %zd; mmapped %zdK, noreserve=%d \n"
               ,uVar2,iVar1,iVar1 + uVar3,param_1,uVar3 >> 10,DAT_0015ae68);
  return iVar1;
}
