// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001ce6e8
// 地址：0x1ce6e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_001ce6e8(int param_1,char *param_2)

{
  size_t __size;
  size_t sVar1;

  __size = strlen(param_2);
  if ((*(int *)(param_1 + 0xc) == 0) ||
     (sVar1 = fwrite(param_2,__size,1,*(FILE **)(param_1 + 0x20)), sVar1 == 0)) {
    return 0;
  }
  return __size;
}
