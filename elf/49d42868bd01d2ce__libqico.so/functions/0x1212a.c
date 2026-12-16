// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、QtIcoHandler::canRead、QMessageLogger::warning、FUN_00011fb2、QByteArray::QByteArray，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001212a
// 地址：0x1212a
// 组件：libqico.so
// 反编译器：Ghidra 12.2

int FUN_0001212a(QByteArray *param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = QImageIOHandler::device();
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x336;
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/plugins/imageformats/ico/qicohandler.cpp"
    ;
    local_18 = "virtual bool QtIcoHandler::canRead() const";
    local_14 = "default";
    QMessageLogger::warning((char *)&local_24,"QtIcoHandler::canRead() called with no device");
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00011fb2();
    if (iVar1 != 0) {
      QByteArray::QByteArray((QByteArray *)&local_24,"ico",-1);
      QImageIOHandler::setFormat(param_1);
      FUN_00012f12((QByteArray *)&local_24);
    }
  }
  return iVar1;
}
