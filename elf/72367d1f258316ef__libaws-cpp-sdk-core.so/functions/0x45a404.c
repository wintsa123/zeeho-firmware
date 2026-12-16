// 功能：释放 future 实现对象的引用计数
// 名称：aws_future_impl_release
// 地址：0x45a404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_impl_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 4);
  }
  return 0;
}
