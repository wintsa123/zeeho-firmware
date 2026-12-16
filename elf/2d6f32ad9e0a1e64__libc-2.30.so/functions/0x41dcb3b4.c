// 功能：实现 bzero：处理相关业务逻辑；操作全局量 LAB_41e2f8d4。
// 名称：bzero
// 地址：0x41dcb3b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void bzero(void *__s,size_t __n)

{
  (*(code *)&LAB_41e2f8d4)(__s,0,__n);
  return;
}
