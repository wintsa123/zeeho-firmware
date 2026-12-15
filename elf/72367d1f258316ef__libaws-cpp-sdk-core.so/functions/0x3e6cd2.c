// 功能：_Invoker：调用所包装的可调用对象。
// 名称：_M_invoke<0u>
// 地址：0x3e6cd2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::thread::_Invoker<std::tuple<std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> >
   >::_M_invoke<0u>(std::_Index_tuple<0u>) */

void std::thread::
     _Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>
     ::_M_invoke<0u>(tuple *param_1)

{
  type *ptVar1;
  type *ptVar2;

  ptVar1 = move<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>&>
                     (param_1);
  ptVar2 = get<0u,std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
                     ((tuple *)ptVar1);
  __invoke<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
            ((_Bind *)ptVar2);
  return;
}
