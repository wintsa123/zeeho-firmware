// 功能：实现 lexically_proximate：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::lexically_proximate、lexically_relative，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lexically_proximate
// 地址：0x41d27048
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::lexically_proximate(std::filesystem::__cxx11::path const&) const
    */

path * __thiscall std::filesystem::__cxx11::path::lexically_proximate(path *this,path *param_1)

{
  lexically_relative(this);
  if (*(int *)(this + 4) == 0) {
    operator=(this,param_1);
    return this;
  }
  return this;
}
