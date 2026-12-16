// 功能：实现 equivalent：处理相关业务逻辑；调用 std::_V2::error_category::equivalent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：equivalent
// 地址：0x41cbae74
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_V2::error_category::equivalent(int, std::error_condition const&) const */

bool __thiscall
std::_V2::error_category::equivalent(error_category *this,int param_1,error_condition *param_2)

{
  bool bVar1;
  int local_10;
  int local_c;

  (**(code **)(*(int *)this + 0x14))(&local_10,this,param_1);
  if (local_c == *(int *)(param_2 + 4)) {
    bVar1 = local_10 == *(int *)param_2;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
