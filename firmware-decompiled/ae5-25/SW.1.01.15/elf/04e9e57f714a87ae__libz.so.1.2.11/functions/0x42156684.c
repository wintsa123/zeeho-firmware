// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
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
