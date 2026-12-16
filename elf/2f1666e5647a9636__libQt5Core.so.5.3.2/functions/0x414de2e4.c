// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::QObjectPrivate、QThread::idealThreadCount，操作全局量 PTR_LAB_414de7f8_1_41782bc0、PTR_FUN_414de7d0_1_41782ba8，读写参数对象字段，返回处理结果。
// 名称：FUN_414de2e4
// 地址：0x414de2e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_414de2e4(QObjectPrivate *param_1)

{
  int iVar1;

  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined ***)(param_1 + 0x40) = &PTR_LAB_414de7f8_1_41782bc0;
  *(undefined ***)param_1 = &PTR_FUN_414de7d0_1_41782ba8;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 **)(param_1 + 0x44) = QListData::shared_null;
  iVar1 = QThread::idealThreadCount();
  *(int *)(param_1 + 0x4c) = iVar1 << 1;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return param_1;
}
