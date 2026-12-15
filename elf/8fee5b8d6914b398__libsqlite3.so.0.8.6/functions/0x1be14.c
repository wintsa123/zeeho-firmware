// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001be14
// 地址：0x1be14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001be14(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t __n;
  size_t sVar2;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    sVar2 = *(size_t *)(param_1 + 0x3c);
    __n = param_3;
    if ((int)sVar2 <= (int)param_3) {
      __n = sVar2;
    }
    iVar1 = memcmp(*(void **)(param_1 + 0x40),param_2,__n);
    if (iVar1 == 0) {
      iVar1 = sVar2 - param_3;
    }
  }
  return iVar1;
}
