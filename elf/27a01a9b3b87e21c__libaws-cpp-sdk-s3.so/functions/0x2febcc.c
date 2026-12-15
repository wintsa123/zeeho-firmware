// 功能：实现 __relocate_a_1<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthS…：处理相关业务逻辑；调用 std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >、std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>、__addressof<std::sh…
// 名称：__relocate_a_1<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
// 地址：0x2febcc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::__relocate_a_1<std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*, std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&) */

shared_ptr *
std::
__relocate_a_1<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  shared_ptr *local_1c;
  shared_ptr *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 8) {
    psVar1 = __addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>(local_14);
    psVar2 = __addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>(local_1c);
    __relocate_object_a<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              (psVar1,psVar2,param_4);
    local_14 = local_14 + 8;
  }
  return local_14;
}
