// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
// 地址：0x3b0316
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >::emplace_back<std::shared_ptr<Aws::Client::AWSAuthSigner>
   const&>(std::shared_ptr<Aws::Client::AWSAuthSigner> const&) */

void __thiscall
std::
vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::emplace_back<std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
          (vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
           *this,shared_ptr *param_1)

{
  shared_ptr *psVar1;
  undefined4 uVar2;
  shared_ptr *psVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    psVar1 = forward<std::shared_ptr<Aws::Client::AWSAuthSigner>const&>((type *)param_1);
    _M_realloc_insert<std::shared_ptr<Aws::Client::AWSAuthSigner>const&>(this,uVar2,psVar1);
  }
  else {
    psVar3 = *(shared_ptr **)(this + 4);
    psVar1 = forward<std::shared_ptr<Aws::Client::AWSAuthSigner>const&>((type *)param_1);
    allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>::
    construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthSigner>const&>
              ((allocator *)this,psVar3,psVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 8;
  }
  return;
}
