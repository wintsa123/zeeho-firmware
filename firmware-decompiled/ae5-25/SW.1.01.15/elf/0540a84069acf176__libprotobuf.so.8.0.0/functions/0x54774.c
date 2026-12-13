// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00054774
// 地址：0x54774
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00054774(undefined4 *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  if ((void *)param_1[6] != param_4) {
    operator_delete((void *)param_1[6]);
  }
  if ((undefined4 *)*param_1 != param_1 + 2) {
    operator_delete((undefined4 *)*param_1);
  }
  return param_1;
}
