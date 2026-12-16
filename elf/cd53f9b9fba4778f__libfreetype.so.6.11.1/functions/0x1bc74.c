// 功能：实现 ft_mem_dup：处理相关业务逻辑；调用 ft_mem_qalloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ft_mem_dup
// 地址：0x1bc74
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void * ft_mem_dup(undefined4 param_1,void *param_2,size_t param_3,int *param_4)

{
  void *__dest;
  int local_1c;

  __dest = (void *)ft_mem_qalloc(param_1,param_3,&local_1c);
  if (param_2 == (void *)0x0 || local_1c != 0) {
    *param_4 = local_1c;
    return __dest;
  }
  memcpy(__dest,param_2,param_3);
  *param_4 = local_1c;
  return __dest;
}
