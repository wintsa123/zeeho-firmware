// 功能：实现 supportedImageFormats：处理相关业务逻辑；调用 QImageWriter::supportedImageFormats、QByteArray::QByteArray、FUN_41afab24、FUN_41adc2cc、FUN_41af9c5c，使用字符串 "bmp"，根据条件分支处理，包含循环遍历。
// 名称：supportedImageFormats
// 地址：0x41afa2ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::supportedImageFormats() */

QImageWriter * __thiscall QImageWriter::supportedImageFormats(QImageWriter *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  Node *local_24;
  int local_20;
  Node *local_1c [2];

  local_24 = (Node *)&QHashData::shared_null;
  QByteArray::QByteArray((QByteArray *)local_1c,"bmp",-1);
  FUN_41afab24(&local_24,(QByteArray *)local_1c);
  FUN_41adc2cc((QByteArray *)local_1c);
  QByteArray::QByteArray((QByteArray *)local_1c,"xbm",-1);
  FUN_41afab24(&local_24,(QByteArray *)local_1c);
  FUN_41adc2cc((QByteArray *)local_1c);
  QByteArray::QByteArray((QByteArray *)local_1c,"xpm",-1);
  FUN_41afab24(&local_24,(QByteArray *)local_1c);
  FUN_41adc2cc((QByteArray *)local_1c);
  QByteArray::QByteArray((QByteArray *)local_1c,"png",-1);
  FUN_41afab24(&local_24,(QByteArray *)local_1c);
  FUN_41adc2cc((QByteArray *)local_1c);
  uVar1 = FUN_41af9c5c();
  FUN_41af9f8c(uVar1,2,&local_24);
  *(undefined4 **)this = &QListData::shared_null;
  FUN_41af9604((QByteArray *)local_1c,&local_24);
  while( true ) {
    if (local_1c[0] == local_24) break;
    FUN_41ae4190(this,local_1c[0] + 8);
    local_1c[0] = (Node *)QHashData::nextNode(local_1c[0]);
  }
  FUN_41af970c(this);
  iVar2 = *(int *)this;
  iVar3 = *(int *)(iVar2 + 8);
  FUN_41af970c(this);
  local_1c[0] = (Node *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 0xc) * 4);
  local_20 = iVar2 + 0x10 + iVar3 * 4;
  FUN_41afa240(&local_20,(QByteArray *)local_1c);
  FUN_41af95d4(&local_24);
  return this;
}
