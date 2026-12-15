// 功能：__relocate_a 的逐元素实现：对 std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> 执行 __relocate_object_a（移动构造到目标并销毁源）并返回目标末指针。
// 名称：__relocate_a_1<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
// 地址：0x3d7676
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*
   std::__relocate_a_1<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >
   >(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,
   std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >&) */

shared_ptr *
std::
__relocate_a_1<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  shared_ptr *local_1c;
  shared_ptr *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 8) {
    psVar1 = __addressof<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>(local_14);
    psVar2 = __addressof<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>(local_1c);
    __relocate_object_a<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
              (psVar1,psVar2,param_4);
    local_14 = local_14 + 8;
  }
  return local_14;
}
