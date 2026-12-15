// 功能：实现 thread_new：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_00017094。
// 名称：thread_new
// 地址：0x19076
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void thread_new(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)&LAB_00017094)(param_1,0,param_2,param_3);
  return;
}
