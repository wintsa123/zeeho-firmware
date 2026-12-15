// 功能：增加服务器连接参数的引用计数
// 名称：FUN_004567dc
// 地址：0x4567dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004567dc(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 0x19c);
  }
  return param_1;
}
