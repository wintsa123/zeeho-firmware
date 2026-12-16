// 功能：清理优先队列：释放容器数组列表，并在 backpointers 非空结构时释放其数组
// 名称：aws_priority_queue_clean_up
// 地址：0x579f38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_priority_queue_clean_up(int param_1)

{
  char cVar1;

  FUN_00578d9a(param_1 + 4);
  cVar1 = FUN_00578906(param_1 + 0x18,0x14);
  if (cVar1 != '\x01') {
    FUN_00578d9a(param_1 + 0x18);
  }
  return;
}
