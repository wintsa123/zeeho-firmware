// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3c985c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
   >::_Tuple_impl(std::_Tuple_impl<0u, std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> >&&) */

_Tuple_impl<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
* __thiscall
std::
_Tuple_impl<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
::_Tuple_impl(_Tuple_impl<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
              *this,_Tuple_impl *param_1)

{
  type *ptVar1;
  _Bind *p_Var2;

  ptVar1 = (type *)_M_head(param_1);
  p_Var2 = forward<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
                     (ptVar1);
  _Head_base<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,false>
  ::
  _Head_base<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
            ((_Head_base<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,false>
              *)this,p_Var2);
  return this;
}
