// 功能：实现 __relocate_a<std::thread*,std::thread*,std::allocator<std::thread>>：处理相关业务逻辑；调用 std::__relocate_a<std::thread*, std::thread*, std::allocator<std::thread> >、std::__relocate_a<std::thread*,std::thread*,std::allocator<std::thread>>、__niter_base<std::thread*…
// 名称：__relocate_a<std::thread*,std::thread*,std::allocator<std::thread>>
// 地址：0x2199bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread* std::__relocate_a<std::thread*, std::thread*, std::allocator<std::thread>
   >(std::thread*, std::thread*, std::thread*, std::allocator<std::thread>&) */

thread * std::__relocate_a<std::thread*,std::thread*,std::allocator<std::thread>>
                   (thread *param_1,thread *param_2,thread *param_3,allocator *param_4)

{
  thread *ptVar1;
  thread *ptVar2;
  thread *ptVar3;

  ptVar1 = __niter_base<std::thread*>(param_1);
  ptVar2 = __niter_base<std::thread*>(param_2);
  ptVar3 = __niter_base<std::thread*>(param_3);
  ptVar1 = __relocate_a_1<std::thread*,std::thread*,std::allocator<std::thread>>
                     (ptVar1,ptVar2,ptVar3,param_4);
  return ptVar1;
}
