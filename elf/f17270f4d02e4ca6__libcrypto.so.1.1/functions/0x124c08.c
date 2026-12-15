// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00124c08
// 地址：0x124c08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_00124c08(size_t *param_1,int *param_2)

{
  size_t sVar1;

  if (param_2 == (int *)0x0) {
    return *param_1;
  }
  memcpy((void *)*param_2,(void *)param_1[2],*param_1);
  sVar1 = *param_1;
  *param_2 = *param_2 + sVar1;
  return sVar1;
}
