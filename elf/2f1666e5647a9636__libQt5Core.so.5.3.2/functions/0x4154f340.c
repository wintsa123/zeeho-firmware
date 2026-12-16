// 功能：QBuffer：设置 数据。
// 名称：setData
// 地址：0x4154f340
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::setData(QByteArray const&) */

void __thiscall QBuffer::setData(QBuffer *this,QByteArray *param_1)

{
  int iVar1;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if (iVar1 == 0) {
    QByteArray::operator=(*(QByteArray **)(iVar2 + 0x80),param_1);
  }
  else {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '1';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qbuffer.cpp";
    local_18 = "void QBuffer::setData(const QByteArray&)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QBuffer::setData: Buffer is open");
  }
  return;
}
