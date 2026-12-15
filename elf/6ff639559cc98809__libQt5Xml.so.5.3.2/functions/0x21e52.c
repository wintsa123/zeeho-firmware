// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QTextCodec::codecForName、FUN_00021e38，返回处理结果。
// 名称：FUN_00021e52
// 地址：0x21e52
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00021e52(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  QByteArray::QByteArray((QByteArray *)&uStack_14,param_1,-1);
  uVar1 = QTextCodec::codecForName((QByteArray *)&uStack_14);
  FUN_00021e38((QByteArray *)&uStack_14);
  return uVar1;
}
