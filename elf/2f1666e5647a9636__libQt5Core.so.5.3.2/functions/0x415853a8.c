// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QString::fromUtf8_helper、FUN_414d7bdc、FUN_414e29cc、FUN_414fc978，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x415853a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QItemSelectionRange const&) */

int * operator<<(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QTextStream *pQVar4;
  int *local_30;
  int *piStack_2c;
  int local_28;
  undefined4 uStack_24;

  pQVar4 = (QTextStream *)*param_2;
  pQVar4[0x14] = (QTextStream)0x0;
  local_30 = param_1;
  piStack_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  QString::fromUtf8_helper((char *)&uStack_24,0x41685df4);
  QTextStream::operator<<(pQVar4,(QString *)&uStack_24);
  FUN_414d7bdc((QString *)&uStack_24);
  if (((QTextStream *)*param_2)[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<((QTextStream *)*param_2,' ');
  }
  local_30 = (int *)*param_2;
  local_30[3] = local_30[3] + 1;
  operator<<(&piStack_2c,&local_30,param_3);
  piVar1 = (int *)FUN_414e29cc(&piStack_2c,0x2c);
  local_28 = *piVar1;
  *(int *)(local_28 + 0xc) = *(int *)(local_28 + 0xc) + 1;
  operator<<((QString *)&uStack_24,&local_28,param_3 + 4);
  FUN_414e29cc((QString *)&uStack_24,0x29);
  FUN_414fc978((QString *)&uStack_24);
  FUN_414fc978(&local_28);
  FUN_414fc978(&piStack_2c);
  FUN_414fc978(&local_30);
  pQVar4 = (QTextStream *)*param_2;
  pQVar4[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(pQVar4,' ');
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
