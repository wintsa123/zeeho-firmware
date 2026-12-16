// 功能：实现 os_memdup：处理相关业务逻辑；调用 malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：os_memdup
// 地址：0x1ad18
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void * os_memdup(void *param_1,size_t param_2)

{
  void *__dest;

  __dest = malloc(param_2);
  if ((__dest != (void *)0x0) && (param_1 != (void *)0x0)) {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}
