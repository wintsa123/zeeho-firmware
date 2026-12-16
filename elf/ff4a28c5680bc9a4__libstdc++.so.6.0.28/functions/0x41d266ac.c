// 功能：实现 replace_filename：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::replace_filename、remove_filename，返回处理结果。
// 名称：replace_filename
// 地址：0x41d266ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::replace_filename(std::filesystem::__cxx11::path const&) */

path * __thiscall std::filesystem::__cxx11::path::replace_filename(path *this,path *param_1)

{
  remove_filename();
  operator/=(this,param_1);
  return this;
}
