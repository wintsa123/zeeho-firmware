// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41585642
// 地址：0x41585642
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585642(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2)

{
  int iVar1;

  iVar1 = QPersistentModelIndex::operator==(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  QPersistentModelIndex::operator==(param_1 + 4,param_2 + 4);
  return;
}
