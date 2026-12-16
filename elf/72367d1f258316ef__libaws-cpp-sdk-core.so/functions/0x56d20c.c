// 功能：初始化线程对象：清零前 8 字节，保存分配器指针，把线程状态置为 1（已初始化未启动）并返回 0。
// 名称：aws_thread_init
// 地址：0x56d20c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_thread_init(undefined8 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  *(undefined8 *)((int)param_1 + 4) = 0;
  *(undefined4 *)param_1 = param_2;
  *(undefined4 *)((int)param_1 + 4) = 1;
  return 0;
}
