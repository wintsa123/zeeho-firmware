// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7bfe、FUN_415d7da2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d7dbe
// 地址：0x415d7dbe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7dbe(int param_1)

{
  int iVar1;

  iVar1 = FUN_415d7bfe();
  if (iVar1 == 10) {
    if (*(int *)(param_1 + 0x4c) == -1) {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    }
    else {
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
    }
  }
  else if (iVar1 == 0) {
    FUN_415d7da2(param_1,0xd);
  }
  else {
    iVar1 = 10;
  }
  return iVar1;
}
