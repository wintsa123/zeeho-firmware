// 功能：调用 SUB84 并返回其结果。
// 名称：CUBICThrottle
// 地址：0x37af08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::CUBICThrottle(double) const */

undefined4 Aws::Client::RetryTokenBucket::CUBICThrottle(double param_1)

{
  undefined4 local_10;

  local_10 = SUB84(param_1 * 0.7,0);
  return local_10;
}
