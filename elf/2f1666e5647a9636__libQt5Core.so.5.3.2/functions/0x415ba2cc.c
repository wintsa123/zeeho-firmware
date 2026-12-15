// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QSystemSemaphore::QSystemSemaphore、FUN_414d7bdc，操作全局量 DAT_4178355c，读写参数对象字段，返回处理结果。
// 名称：FUN_415ba2cc
// 地址：0x415ba2cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_415ba2cc(QObjectPrivate *param_1,undefined *param_2)

{
  QObjectPrivate *pQVar1;
  undefined *local_14;

  pQVar1 = param_1;
  local_14 = param_2;
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined **)param_1 = &DAT_4178355c;
  *(undefined1 **)(param_1 + 0x48) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x4c) = QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 **)(param_1 + 0x54) = QArrayData::shared_null;
  local_14 = QArrayData::shared_null;
  QSystemSemaphore::QSystemSemaphore((QSystemSemaphore *)(param_1 + 0x58),&local_14,0,0,pQVar1);
  FUN_414d7bdc(&local_14);
  param_1[0x5c] = (QObjectPrivate)0x0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return param_1;
}
