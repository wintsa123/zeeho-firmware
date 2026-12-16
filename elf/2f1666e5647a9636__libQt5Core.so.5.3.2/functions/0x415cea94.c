// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDateTime::QDateTime，操作全局量 DAT_4178817c、PTR_FUN_415cf0be_1_4178645c，读写参数对象字段，返回处理结果。
// 名称：FUN_415cea94
// 地址：0x415cea94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cea94(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_4178817c;
  param_1[1] = param_2;
  QDateTime::QDateTime((QDateTime *)(param_1 + 2));
  *param_1 = &PTR_FUN_415cf0be_1_4178645c;
  param_1[3] = QListData::shared_null;
  param_1[4] = QListData::shared_null;
  param_1[5] = QHashData::shared_null;
  *(undefined1 *)(param_1 + 6) = 0;
  return param_1;
}
