// 功能：实现 node_iterator_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：node_iterator_next
// 地址：0x16e86
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void node_iterator_next(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x3c) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = **(undefined4 **)(param_1 + 0x3c);
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  return;
}
