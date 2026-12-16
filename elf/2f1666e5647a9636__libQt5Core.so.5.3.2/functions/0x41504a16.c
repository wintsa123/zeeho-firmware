// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QPoint、FUN_414f557e、FUN_414e29cc，使用字符串 "QPoint("，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41504a16
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPoint const&) */

int * operator<<(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_414f55f2(param_2,"QPoint(",0,iVar3,param_4);
  QTextStream::operator<<((QTextStream *)*puVar1,*param_3);
  uVar2 = FUN_414f557e(puVar1);
  puVar1 = (undefined4 *)FUN_414e29cc(uVar2,0x2c);
  QTextStream::operator<<((QTextStream *)*puVar1,param_3[1]);
  uVar2 = FUN_414f557e(puVar1);
  FUN_414e29cc(uVar2,0x29);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
