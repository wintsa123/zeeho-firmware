// 功能：构造 _Sp_counted_ptr 对象。
// 名称：_Sp_counted_ptr
// 地址：0x5145c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<OALInputSource*,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr(OALInputSource*) */

_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr
          (_Sp_counted_ptr<OALInputSource*,(__gnu_cxx::_Lock_policy)2> *this,OALInputSource *param_1
          )

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_000742d4;
  *(OALInputSource **)(this + 0xc) = param_1;
  return this;
}
