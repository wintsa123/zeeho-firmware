// 功能：构造 _Bind 对象。
// 名称：_Bind<Aws::Utils::Threading::ThreadTask*>
// 地址：0x3c125c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::_Bind<Aws::Utils::Threading::ThreadTask*>(void
   (Aws::Utils::Threading::ThreadTask::*&&)(), Aws::Utils::Threading::ThreadTask*&&) */

_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> * __thiscall
std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::
_Bind<Aws::Utils::Threading::ThreadTask*>
          (_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
           *this,_func_void *param_1,ThreadTask **param_2)

{
  type *ptVar1;
  ThreadTask **ppTVar2;
  undefined4 uVar3;

  ptVar1 = move<void(Aws::Utils::Threading::ThreadTask::*&)()>(param_1);
  uVar3 = *(undefined4 *)(ptVar1 + 4);
  *(undefined4 *)this = *(undefined4 *)ptVar1;
  *(undefined4 *)(this + 4) = uVar3;
  ppTVar2 = forward<Aws::Utils::Threading::ThreadTask*>((type *)param_2);
  tuple<Aws::Utils::Threading::ThreadTask*>::tuple<Aws::Utils::Threading::ThreadTask*,true>
            ((tuple<Aws::Utils::Threading::ThreadTask*> *)(this + 8),ppTVar2);
  return this;
}
