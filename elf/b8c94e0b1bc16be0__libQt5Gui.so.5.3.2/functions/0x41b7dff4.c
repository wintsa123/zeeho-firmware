// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffc9fdd、0x1111。
// 名称：FUN_41b7dff4
// 地址：0x41b7dff4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7dff4(int param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffc9fdd | 0x1111;
  return;
}
