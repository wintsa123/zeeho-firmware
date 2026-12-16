// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractTableModel::QAbstractTableModel、FUN_4194f774，操作全局量 PTR_LAB_419968a4_1_41a33514，读写参数对象字段。
// 名称：FUN_4194cee0
// 地址：0x4194cee0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTableModel *
FUN_4194cee0(QAbstractTableModel *param_1,int param_2,int param_3,QObject *param_4)

{
  QAbstractTableModel *pQVar1;
  int local_24;
  int iStack_20;

  pQVar1 = param_1;
  local_24 = param_2;
  iStack_20 = param_3;
  QAbstractTableModel::QAbstractTableModel(param_1,param_4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined ***)param_1 = &PTR_LAB_419968a4_1_41a33514;
  local_24 = 0;
  FUN_4194f774(param_1 + 0xc,param_3 * param_2,&local_24,&PTR_LAB_419968a4_1_41a33514,pQVar1);
  local_24 = 0;
  FUN_4194f774(param_1 + 0x10,param_2,&local_24);
  local_24 = 0;
  FUN_4194f774(param_1 + 0x14,param_3,&local_24);
  *(undefined4 **)(param_1 + 0x18) = &QListData::shared_null;
  return param_1;
}
