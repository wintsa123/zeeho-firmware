// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023c74、FUN_00023c6c、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00049534
// 地址：0x49534
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

size_t FUN_00049534(void *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint __n;

  iVar1 = FUN_00023c74(param_4 + 0xb04);
  __n = iVar1 - *(int *)(param_4 + 0xb00);
  if ((uint)(param_3 * param_2) <= __n) {
    __n = param_3 * param_2;
  }
  if (__n == 0) {
    return 0;
  }
  iVar1 = FUN_00023c6c(param_4 + 0xb04);
  memcpy(param_1,(void *)(iVar1 + *(int *)(param_4 + 0xb00)),__n);
  *(uint *)(param_4 + 0xb00) = *(int *)(param_4 + 0xb00) + __n;
  return __n;
}
