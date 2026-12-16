// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004c42e
// 地址：0x4c42e
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0004c42e(size_t *param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    memcpy((void *)*param_2,(void *)param_1[2],*param_1);
    *param_2 = *param_1 + *param_2;
  }
  return *param_1;
}
