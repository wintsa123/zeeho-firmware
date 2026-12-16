// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d6180，根据条件分支处理，返回处理结果。
// 名称：FUN_000dbd74
// 地址：0xdbd74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000dbd74(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000d6180();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x80);
  }
  return uVar2;
}
