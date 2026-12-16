// 功能：QTemporaryFile：设置 FileTemplate。
// 名称：setFileTemplate
// 地址：0x41560414
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::setFileTemplate(QString const&) */

void QTemporaryFile::setFileTemplate(QString *param_1)

{
  QString *in_r1;
  int iVar1;
  undefined1 auStack_20 [20];

  iVar1 = *(int *)(param_1 + 4);
  QString::operator=((QString *)(iVar1 + 0xbc),in_r1);
  iVar1 = *(int *)(iVar1 + 0x80);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 8) != '\0') {
    iVar1 = *(int *)(iVar1 + 4);
    FUN_41573570(auStack_20);
    FUN_41560ab4(iVar1 + 0x10,auStack_20);
    FUN_4154ead6(auStack_20);
  }
  return;
}
