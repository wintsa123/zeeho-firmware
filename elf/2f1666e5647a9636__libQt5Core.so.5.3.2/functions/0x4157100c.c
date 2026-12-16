// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_41571836，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4157100c
// 地址：0x4157100c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4157100c(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  if ((*(byte *)(iVar3 + 0x62) & 3) == 0) {
    iVar1 = thunk_FUN_41571836(iVar3);
    if (iVar1 == 0) {
      bVar2 = 2;
    }
    else {
      bVar2 = 1;
    }
    *(byte *)(iVar3 + 0x62) = *(byte *)(iVar3 + 0x62) & 0xfc | bVar2;
  }
  return (*(byte *)(iVar3 + 0x62) & 3) == 1;
}
