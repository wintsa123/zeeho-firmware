// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QRegExp、QRegExp::patternSyntax、FUN_414f557e，使用字符串 "QRegExp(patternSyntax="，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41506836
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QRegExp const&) */

int * operator<<(int *param_1,int *param_2,QRegExp *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QTextStream *pQVar3;
  int iVar4;
  int iVar5;
  int *piStack_1c;

  iVar4 = *param_2;
  *(undefined1 *)(iVar4 + 0x14) = 0;
  piStack_1c = param_2;
  puVar1 = (undefined4 *)FUN_414f55f2(param_2,"QRegExp(patternSyntax=",0,iVar4,param_1);
  iVar4 = QRegExp::patternSyntax(param_3);
  QTextStream::operator<<((QTextStream *)*puVar1,iVar4);
  uVar2 = FUN_414f557e(puVar1);
  puVar1 = (undefined4 *)FUN_414f55f2(uVar2,", pattern=\'");
  QRegExp::pattern();
  pQVar3 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar1,'\"');
  pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(QString *)&piStack_1c);
  QTextStream::operator<<(pQVar3,'\"');
  uVar2 = FUN_414f557e(puVar1);
  FUN_414f55f2(uVar2,"\')");
  FUN_414d7bdc((QString *)&piStack_1c);
  pQVar3 = (QTextStream *)*param_2;
  pQVar3[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar3,' ');
  iVar5 = *param_2;
  iVar4 = *(int *)(iVar5 + 0xc);
  *param_1 = iVar5;
  *(int *)(iVar5 + 0xc) = iVar4 + 1;
  return param_1;
}
