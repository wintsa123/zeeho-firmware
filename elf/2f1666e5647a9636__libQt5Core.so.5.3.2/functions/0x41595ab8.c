// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::fromUtf8_helper、FUN_414d7bdc、FUN_414f557e、QUuid::toString，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41595ab8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QUuid const&) */

int * operator<<(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  QTextStream *pQVar4;
  int *piStack_1c;

  pQVar4 = (QTextStream *)*param_2;
  pQVar4[0x14] = (QTextStream)0x0;
  piStack_1c = param_2;
  QString::fromUtf8_helper((char *)&piStack_1c,0x416880d8);
  QTextStream::operator<<(pQVar4,(QString *)&piStack_1c);
  FUN_414d7bdc((QString *)&piStack_1c);
  puVar1 = (undefined4 *)FUN_414f557e(param_2);
  QUuid::toString();
  pQVar4 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar1,'\"');
  pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)&piStack_1c);
  QTextStream::operator<<(pQVar4,'\"');
  puVar1 = (undefined4 *)FUN_414f557e(puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,')');
  FUN_414f557e(puVar1);
  FUN_414d7bdc((QString *)&piStack_1c);
  pQVar4 = (QTextStream *)*param_2;
  pQVar4[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar4,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
