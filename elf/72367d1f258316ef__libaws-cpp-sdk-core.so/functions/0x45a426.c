// 功能：增加 future 实现对象的引用计数
// 名称：aws_future_impl_acquire
// 地址：0x45a426
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_future_impl_acquire(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 4);
  }
  return param_1;
}
