// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_414e5288、FUN_414d7bbc，使用字符串 "CP936"，读写参数对象字段，返回处理结果。
// 名称：FUN_415bea28
// 地址：0x415bea28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415bea28(undefined4 *param_1)

{
  QByteArray aQStack_24 [4];
  QByteArray aQStack_20 [4];
  QByteArray aQStack_1c [8];

  *param_1 = QListData::shared_null;
  QByteArray::QByteArray(aQStack_24,"CP936",-1);
  FUN_414e5288(param_1,aQStack_24);
  QByteArray::QByteArray(aQStack_20,"MS936",-1);
  FUN_414e5288(param_1,aQStack_20);
  QByteArray::QByteArray(aQStack_1c,"windows-936",-1);
  FUN_414e5288(param_1,aQStack_1c);
  FUN_414d7bbc(aQStack_1c);
  FUN_414d7bbc(aQStack_20);
  FUN_414d7bbc(aQStack_24);
  return param_1;
}
