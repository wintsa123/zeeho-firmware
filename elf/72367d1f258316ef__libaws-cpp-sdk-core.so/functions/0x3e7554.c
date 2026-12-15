// 功能：执行 std::_Bind 绑定的 ThreadTask 成员函数指针调用：从绑定元组取出 ThreadTask* 参数，再调用 ThreadTask::操作()。
// 名称：__call<void,,0u>
// 地址：0x3e7554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::__call<void, ,
   0u>(std::tuple<>&&, std::_Index_tuple<0u>) */

void std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::
     __call<void,,0u>(_func_void *param_1)

{
  type *ptVar1;
  ThreadTask **ppTVar2;
  ThreadTask *apTStack_14 [2];

  ptVar1 = get<0u,Aws::Utils::Threading::ThreadTask*>((tuple *)(param_1 + 8));
  ppTVar2 = _Mu<Aws::Utils::Threading::ThreadTask*,false,false>::operator()
                      (apTStack_14,(tuple *)ptVar1);
  __invoke<void(Aws::Utils::Threading::ThreadTask::*&)(),Aws::Utils::Threading::ThreadTask*&>
            (param_1,ppTVar2);
  return;
}
