// 功能：实现 absoluteSignalCount：执行同步、等待或加解锁操作；调用 QMetaObjectPrivate::absoluteSignalCount，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：absoluteSignalCount
// 地址：0x4159d22a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectPrivate::absoluteSignalCount(QMetaObject const*) */

int QMetaObjectPrivate::absoluteSignalCount(QMetaObject *param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x34);
  while (param_1 = *(QMetaObject **)param_1, param_1 != (QMetaObject *)0x0) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_1 + 8) + 0x34);
  }
  return iVar1;
}
