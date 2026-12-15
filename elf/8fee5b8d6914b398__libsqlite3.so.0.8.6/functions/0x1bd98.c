// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001bd98
// 地址：0x1bd98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001bd98(int *param_1,int *param_2)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  size_t sVar3;

  sVar3 = *(size_t *)(*param_1 + 0x10);
  sVar2 = *(size_t *)(*param_2 + 0x10);
  __n = sVar3;
  if ((int)sVar2 <= (int)sVar3) {
    __n = sVar2;
  }
  iVar1 = memcmp(*(void **)(*param_1 + 0xc),*(void **)(*param_2 + 0xc),__n);
  if (iVar1 == 0) {
    iVar1 = sVar3 - sVar2;
  }
  return iVar1;
}
