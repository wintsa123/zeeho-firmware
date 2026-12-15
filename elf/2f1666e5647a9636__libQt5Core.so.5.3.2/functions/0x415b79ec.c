// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、QArrayData::deallocate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415b79ec
// 地址：0x415b79ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b79ec(int param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 8),1,4);
  }
  return;
}
