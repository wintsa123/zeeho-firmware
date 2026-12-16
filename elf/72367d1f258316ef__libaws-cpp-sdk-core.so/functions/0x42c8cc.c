// 功能：连接安装到通道槽：保存槽脚部指针到连接 +0x14 并调用 aws_channel_acquire_hold 增加通道引用
// 名称：FUN_0042c8cc
// 地址：0x42c8cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0042c8cc(int param_1,int param_2)

{
  *(int *)(*(int *)(param_1 + 0xc) + 0x14) = param_2;
  aws_channel_acquire_hold(*(undefined4 *)(param_2 + 4));
  return;
}
