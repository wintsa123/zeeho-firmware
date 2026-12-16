// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、FUN_00011d1c、FUN_00012c9c、QByteArray::QByteArray、QImageIOHandler::setFormat，使用字符串 "gif"，根据条件分支处理，返回处理结果。
// 名称：FUN_00012d14
// 地址：0x12d14
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012d14(QByteArray *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  QImageIOHandler::device();
  iVar1 = FUN_00011d1c();
  if ((iVar1 == 0) && (iVar1 = FUN_00012c9c(param_1), iVar1 == 0)) {
    return 0;
  }
  QByteArray::QByteArray((QByteArray *)&uStack_14,"gif",-1);
  QImageIOHandler::setFormat(param_1);
  FUN_00012e32((QByteArray *)&uStack_14);
  return 1;
}
