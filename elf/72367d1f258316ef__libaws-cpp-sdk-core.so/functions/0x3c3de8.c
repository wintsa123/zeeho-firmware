// 功能：将 shared_ptr<AWSBearerTokenProviderBase> 区间以移动（必要时拷贝）方式构造到未初始化内存并返回末尾指针。
// 名称：__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
// 地址：0x3c3de8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003c3e0c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*
   std::__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >
   >(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >&) */

shared_ptr *
std::
__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  undefined4 uVar1;
  shared_ptr *psVar2;

  __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>>
                    (param_2);
  psVar2 = __uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
                     (uVar1,uVar1,param_3,param_4);
  return psVar2;
}
