// 功能：实现 default_error_condition：输出日志或调试信息；调用 std::error_category::default_error_condition、system_category、_V2::system_category、_V2::generic_category，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：default_error_condition
// 地址：0x41c9ada0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::error_category::default_error_condition(int) const */

int std::error_category::default_error_condition(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  undefined4 in_r2;

  iVar1 = system_category();
  if (in_r1 == iVar1) {
    uVar2 = _V2::system_category();
    *(undefined4 *)param_1 = in_r2;
    *(undefined4 *)(param_1 + 4) = uVar2;
    return param_1;
  }
  uVar2 = _V2::generic_category();
  *(undefined4 *)param_1 = in_r2;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return param_1;
}
