// 功能：StandardRetryStrategy 的 ShouldRetry 实现：判断请求错误与已有重试次数是否满足可重试条件，并执行对应策略的配额/退避检查。
// 名称：ShouldRetry
// 地址：0x380a42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::ShouldRetry(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&, long) const */

undefined4 __thiscall
Aws::Client::StandardRetryStrategy::ShouldRetry
          (StandardRetryStrategy *this,AWSError *param_1,long param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;

  cVar1 = AWSError<Aws::Client::CoreErrors>::ShouldRetry
                    ((AWSError<Aws::Client::CoreErrors> *)param_1);
  if (cVar1 == '\x01') {
    if (param_2 + 1 < *(int *)(this + 0xc)) {
      piVar2 = (int *)std::
                      __shared_ptr_access<Aws::Client::RetryQuotaContainer,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Client::RetryQuotaContainer,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 4));
      uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,param_1);
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
