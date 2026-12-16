// 功能：通过分配钩子申请 0x28 字节 cJSON 节点并把整块内存清零，供解析器构造新节点
// 名称：FUN_0031a250
// 地址：0x31a250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_0031a250(undefined4 *param_1)

{
  void *__s;

  __s = (void *)(*(code *)*param_1)(0x28);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28);
  }
  return __s;
}
