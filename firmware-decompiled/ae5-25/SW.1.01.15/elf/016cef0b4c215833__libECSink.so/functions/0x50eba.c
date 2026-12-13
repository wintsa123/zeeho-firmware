// 功能：构造 __shared_count 对象。
// 名称：__shared_count<RunningStatusChangeECReport*>
// 地址：0x50eba
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RunningStatusChangeECReport*>(RunningStatusChangeECReport*)
    */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<RunningStatusChangeECReport*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,RunningStatusChangeECReport *param_1)

{
  _Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2> *this_00;

  *(undefined4 *)this = 0;
  this_00 = operator_new(0x10);
  _Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr
            (this_00,param_1);
  *(_Sp_counted_ptr<RunningStatusChangeECReport*,(__gnu_cxx::_Lock_policy)2> **)this = this_00;
  return this;
}
