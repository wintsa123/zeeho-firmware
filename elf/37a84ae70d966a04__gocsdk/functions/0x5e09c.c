// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076828，读写参数对象字段，返回处理结果。
// 名称：FUN_0005e09c
// 地址：0x5e09c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e09c(int param_1)

{
  int iVar1;

  iVar1 = FUN_00076828(*(undefined4 *)(param_1 + 0x30));
  return *(undefined4 *)(iVar1 + 4);
}
