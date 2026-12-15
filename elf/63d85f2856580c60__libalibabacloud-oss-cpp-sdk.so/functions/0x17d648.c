// 功能：构造 function 对象。
// 名称：function
// 地址：0x17d648
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void (unsigned int, long long, long long, void*)>::function(std::function<void
   (unsigned int, long long, long long, void*)> const&) */

function<void(unsigned_int,long_long,long_long,void*)> * __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::function
          (function<void(unsigned_int,long_long,long_long,void*)> *this,function *param_1)

{
  bool bVar1;

  _Function_base::_Function_base((_Function_base *)this);
  bVar1 = std::function::operator_cast_to_bool(param_1);
  if (bVar1) {
    (**(code **)(param_1 + 8))(this,param_1,2);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  return this;
}
