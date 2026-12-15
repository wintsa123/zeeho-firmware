// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049d58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049f00
// 地址：0x49f00
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00049f00(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = 1 << (param_2 & 0xff);
  iVar2 = *(int *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x7c) == 0) {
    iVar2 = param_1;
  }
  if ((*(uint *)(iVar2 + 0x60) & uVar1) == 0) {
    *(uint *)(iVar2 + 0x60) = uVar1 | *(uint *)(iVar2 + 0x60);
    if (param_2 == 1) {
      FUN_00049d58(iVar2);
      return;
    }
  }
  return;
}
