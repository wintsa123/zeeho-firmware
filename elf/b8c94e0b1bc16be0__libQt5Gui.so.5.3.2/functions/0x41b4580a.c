// 功能：实现 supportedDocumentFormats：处理相关业务逻辑；调用 QTextDocumentWriter::supportedDocumentFormats、QByteArray::QByteArray、FUN_41ae4190、FUN_41adc2cc、FUN_41af970c，使用字符串 "plaintext"，根据条件分支处理，包含循环遍历。
// 名称：supportedDocumentFormats
// 地址：0x41b4580a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::supportedDocumentFormats() */

void QTextDocumentWriter::supportedDocumentFormats(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int local_28;
  int local_24 [2];

  *in_r0 = (int)&QListData::shared_null;
  QByteArray::QByteArray((QByteArray *)local_24,"plaintext",-1);
  FUN_41ae4190();
  FUN_41adc2cc((QByteArray *)local_24);
  QByteArray::QByteArray((QByteArray *)local_24,"HTML",-1);
  FUN_41ae4190();
  FUN_41adc2cc((QByteArray *)local_24);
  FUN_41af970c();
  iVar1 = *in_r0 + 0x10 + *(int *)(*in_r0 + 8) * 4;
  FUN_41af970c();
  iVar2 = *in_r0 + 0x10 + *(int *)(*in_r0 + 0xc) * 4;
  if (iVar2 != iVar1) {
    local_28 = iVar1;
    local_24[0] = iVar2;
    FUN_41af9a18(&local_28,(QByteArray *)local_24,(0x1f - LZCOUNT(iVar2 - iVar1 >> 2)) * 2,0);
    local_24[0] = iVar1;
    if (iVar2 - iVar1 < 0x41) {
      local_28 = iVar2;
      FUN_41af982c((QByteArray *)local_24,&local_28,0);
    }
    else {
      iVar1 = iVar1 + 0x40;
      local_28 = iVar1;
      FUN_41af982c((QByteArray *)local_24,&local_28,0);
      for (; iVar2 != iVar1; iVar1 = iVar1 + 4) {
        local_24[0] = iVar1;
        FUN_41b45626((QByteArray *)local_24);
      }
    }
  }
  return;
}
