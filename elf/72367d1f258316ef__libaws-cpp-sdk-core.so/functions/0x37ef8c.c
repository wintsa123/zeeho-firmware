// 功能：DefaultRetryStrategy 的 ShouldRetry 实现：判断请求错误与已有重试次数是否满足可重试条件，并执行对应策略的配额/退避检查。
// 名称：ShouldRetry
// 地址：0x37ef8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryStrategy::ShouldRetry(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&, long) const */

undefined4 __thiscall
Aws::Client::DefaultRetryStrategy::ShouldRetry
          (DefaultRetryStrategy *this,AWSError *param_1,long param_2)

{
  undefined4 uVar1;

  if (param_2 < *(int *)(this + 8)) {
    uVar1 = AWSError<Aws::Client::CoreErrors>::ShouldRetry
                      ((AWSError<Aws::Client::CoreErrors> *)param_1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
