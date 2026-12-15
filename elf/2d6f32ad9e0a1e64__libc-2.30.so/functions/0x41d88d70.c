// 功能：实现 __aeabi_memclr：处理相关业务逻辑；操作全局量 LAB_41e2f8d4。
// 名称：__aeabi_memclr
// 地址：0x41d88d70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __aeabi_memclr(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_41e2f8d4)(param_1,0,param_2);
  return;
}
