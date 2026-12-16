// 功能：RetryTokenBucket::UpdateRate 在递归互斥锁保护下先 Refill 令牌桶，再把传入发送速率与内部速率上下限常量取 std::max 后写回桶的速率字段，用于平滑调整客户端请求发送速率。
// 名称：UpdateRate
// 地址：0x37ab58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::UpdateRate(double, Aws::Utils::DateTime const&) */

void Aws::Client::RetryTokenBucket::UpdateRate(double param_1,DateTime *param_2)

{
  double *pdVar1;
  DateTime *in_r1;
  undefined4 uVar2;
  double local_20;
  DateTime *local_18;
  RetryTokenBucket *local_14;
  lock_guard<std::recursive_mutex> alStack_c [4];

  local_20 = param_1;
  local_18 = in_r1;
  local_14 = (RetryTokenBucket *)param_2;
  std::lock_guard<std::recursive_mutex>::lock_guard(alStack_c,(recursive_mutex *)(param_2 + 0x58));
  Refill(local_14,local_18);
  pdVar1 = std::max<double>(&local_20,(double *)&DAT_005867e8);
  uVar2 = *(undefined4 *)((int)pdVar1 + 4);
  *(undefined4 *)local_14 = *(undefined4 *)pdVar1;
  *(undefined4 *)(local_14 + 4) = uVar2;
  pdVar1 = std::max<double>(&local_20,(double *)&DAT_005867f0);
  uVar2 = *(undefined4 *)((int)pdVar1 + 4);
  *(undefined4 *)(local_14 + 8) = *(undefined4 *)pdVar1;
  *(undefined4 *)(local_14 + 0xc) = uVar2;
  pdVar1 = std::min<double>((double *)(local_14 + 0x10),(double *)(local_14 + 8));
  uVar2 = *(undefined4 *)((int)pdVar1 + 4);
  *(undefined4 *)(local_14 + 0x10) = *(undefined4 *)pdVar1;
  *(undefined4 *)(local_14 + 0x14) = uVar2;
  std::lock_guard<std::recursive_mutex>::~lock_guard(alStack_c);
  return;
}
