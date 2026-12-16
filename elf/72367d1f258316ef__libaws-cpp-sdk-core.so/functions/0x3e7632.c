// 功能：调用 ThreadTask 的成员函数指针（返回 void，目标对象类型由参数给出），落实 std::_Bind 的线程任务执行。
// 名称：__invoke_impl<void,void(Aws::Utils::Threading::ThreadTask::*&)(),Aws::Utils::Threading::ThreadTask*&>
// 地址：0x3e7632
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, void (Aws::Utils::Threading::ThreadTask::*&)(),
   Aws::Utils::Threading::ThreadTask*&>(std::__invoke_memfun_deref, void
   (Aws::Utils::Threading::ThreadTask::*&)(), Aws::Utils::Threading::ThreadTask*&) */

void std::
     __invoke_impl<void,void(Aws::Utils::Threading::ThreadTask::*&)(),Aws::Utils::Threading::ThreadTask*&>
               (undefined4 param_1,int *param_2,type *param_3)

{
  ThreadTask **ppTVar1;
  code *pcVar2;

  ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*&>(param_3);
  if ((param_2[1] & 1U) == 0) {
    pcVar2 = (code *)*param_2;
  }
  else {
    pcVar2 = *(code **)(*(int *)(*ppTVar1 + (param_2[1] >> 1)) + *param_2);
  }
  (*pcVar2)(*ppTVar1 + (param_2[1] >> 1));
  return;
}
