// 功能：实现 inflateBackEnd：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：inflateBackEnd
// 地址：0x42156684
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateBackEnd(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) || (*(code **)(param_1 + 0x24) == (code *)0x0)) {
    return 0xfffffffe;
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return 0;
}
