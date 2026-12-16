// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QReadWriteLock::QReadWriteLock，读写参数对象字段。
// 名称：FUN_415b7870
// 地址：0x415b7870
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415b7870(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = QMapDataBase::shared_null;
  QReadWriteLock::QReadWriteLock
            ((QReadWriteLock *)(param_1 + 1),0,param_3,QMapDataBase::shared_null,param_4);
  param_1[2] = QListData::shared_null;
  param_1[3] = 0;
  param_1[4] = QHashData::shared_null;
  return param_1;
}
