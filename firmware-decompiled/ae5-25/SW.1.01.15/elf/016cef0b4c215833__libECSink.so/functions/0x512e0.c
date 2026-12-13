// 功能：构造 _Sp_counted_ptr 对象。
// 名称：_Sp_counted_ptr
// 地址：0x512e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<RunningStatusChangeECReport*,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr(RunningStatusChangeECReport*) */

_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr
          (_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2> *this,
          RunningStatusChangeECReport *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_0007430c;
  *(RunningStatusChangeECReport **)(this + 0xc) = param_1;
  return this;
}
