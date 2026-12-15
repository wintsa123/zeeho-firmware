// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QSizeF、FUN_414f557e，使用字符串 "QSizeF("，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x4150bfec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSizeF const&) */

int * operator<<(int *param_1,int *param_2,float *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_414f55f2(param_2,"QSizeF(",0,iVar3,param_4);
  QTextStream::operator<<((QTextStream *)*puVar1,*param_3);
  uVar2 = FUN_414f557e(puVar1);
  puVar1 = (undefined4 *)FUN_414f55f2(uVar2,", ");
  QTextStream::operator<<((QTextStream *)*puVar1,param_3[1]);
  puVar1 = (undefined4 *)FUN_414f557e(puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,')');
  FUN_414f557e(puVar1);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
