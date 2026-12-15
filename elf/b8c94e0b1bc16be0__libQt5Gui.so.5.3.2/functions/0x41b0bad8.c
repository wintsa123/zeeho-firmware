// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::fromUtf8_helper、FUN_41ad6ade、FUN_41ad6b0a、QFont::toString，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41b0bad8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QFont const&) */

int * operator<<(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QTextStream *pQVar5;
  undefined4 *puStack_1c;

  pQVar5 = (QTextStream *)*param_2;
  puStack_1c = param_2;
  QString::fromUtf8_helper((char *)&puStack_1c,0x41bcc168);
  QTextStream::operator<<(pQVar5,(QString *)&puStack_1c);
  FUN_41ad6ade((QString *)&puStack_1c);
  puVar1 = (undefined4 *)FUN_41ad6b0a(param_2);
  QFont::toString();
  pQVar5 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar1,'\"');
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,(QString *)&puStack_1c);
  QTextStream::operator<<(pQVar5,'\"');
  puVar1 = (undefined4 *)FUN_41ad6b0a(puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,')');
  piVar2 = (int *)FUN_41ad6b0a(puVar1);
  iVar4 = *piVar2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  FUN_41ad6ade((QString *)&puStack_1c);
  return param_1;
}
