// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：entry
// 地址：0x54770
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 * processEntry entry(undefined4 *param_1)

{
  void *in_r3;

  if ((void *)param_1[6] != in_r3) {
    operator_delete((void *)param_1[6]);
  }
  if ((undefined4 *)*param_1 != param_1 + 2) {
    operator_delete((undefined4 *)*param_1);
  }
  return param_1;
}
