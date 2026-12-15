// 功能：实现 EC_Strdup：处理相关业务逻辑；调用 calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EC_Strdup
// 地址：0x170904
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * EC_Strdup(void *param_1,size_t param_2)

{
  void *__dest;

  __dest = (void *)0x0;
  if ((param_2 != 0) && (__dest = calloc(param_2 + 1,1), __dest != (void *)0x0)) {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}
