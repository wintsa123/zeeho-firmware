// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemModelPrivate::removePersistentIndexData、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4157da72
// 地址：0x4157da72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157da72(void *param_1)

{
  if (*(int *)((int)param_1 + 0x14) != 0) {
    QAbstractItemModelPrivate::removePersistentIndexData
              (*(QPersistentModelIndexData **)(*(int *)((int)param_1 + 0x14) + 4));
  }
  operator_delete(param_1);
  return;
}
