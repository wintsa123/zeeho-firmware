// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f557e、FUN_414f54e2、QUrl、FUN_414d7bdc，使用字符串 "QUrl("，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41565098
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QUrl const&) */

int * operator<<(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  QTextStream *pQVar4;
  int *piStack_24;
  undefined4 uStack_20;

  piStack_24 = param_2;
  uStack_20 = param_3;
  puVar1 = (undefined4 *)FUN_414f557e(param_2);
  pQVar4 = (QTextStream *)*puVar1;
  FUN_414f54e2((QString *)&piStack_24,"QUrl(",0xffffffff);
  QTextStream::operator<<(pQVar4,(QString *)&piStack_24);
  FUN_414d7bdc((QString *)&piStack_24);
  puVar1 = (undefined4 *)FUN_414f557e(puVar1);
  QUrl::toDisplayString((QString *)&piStack_24,param_3,0);
  pQVar4 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar1,'\"');
  pQVar4 = (QTextStream *)QTextStream::operator<<(pQVar4,(QString *)&piStack_24);
  QTextStream::operator<<(pQVar4,'\"');
  puVar1 = (undefined4 *)FUN_414f557e(puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,')');
  FUN_414f557e(puVar1);
  FUN_414d7bdc((QString *)&piStack_24);
  pQVar4 = (QTextStream *)*param_2;
  pQVar4[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar4,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
