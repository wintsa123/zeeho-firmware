// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055970、FUN_0008b6e8。
// 名称：FUN_000955b4
// 地址：0x955b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000955b4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00055970();
  FUN_0008b6e8(uVar1,0,param_1);
  return;
}
