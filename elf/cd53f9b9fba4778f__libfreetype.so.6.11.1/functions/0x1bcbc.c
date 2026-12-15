// 功能：实现 ft_mem_strdup：处理相关业务逻辑；调用 strlen、ft_mem_qalloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ft_mem_strdup
// 地址：0x1bcbc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void * ft_mem_strdup(undefined4 param_1,char *param_2,int *param_3)

{
  void *__dest;
  size_t sVar1;
  int aiStack_1c [3];

  sVar1 = 0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    sVar1 = sVar1 + 1;
  }
  __dest = (void *)ft_mem_qalloc(param_1,sVar1,aiStack_1c);
  if (param_2 == (char *)0x0 || aiStack_1c[0] != 0) {
    *param_3 = aiStack_1c[0];
    return __dest;
  }
  memcpy(__dest,param_2,sVar1);
  *param_3 = aiStack_1c[0];
  return __dest;
}
