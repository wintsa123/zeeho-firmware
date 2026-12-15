// 功能：实现 uchardet_handle_data：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：uchardet_handle_data
// 地址：0x16c5e
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

bool uchardet_handle_data(int *param_1,undefined4 param_2,int param_3)

{
  int local_c;

  local_c = 0;
  if (param_3 != 0) {
    local_c = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
  }
  return local_c != 0;
}
