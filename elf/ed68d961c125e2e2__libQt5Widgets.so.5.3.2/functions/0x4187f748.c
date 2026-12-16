// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_4187f7ea、QSizePolicy、FUN_4187f7d6，使用字符串 "QSizePolicy(horizontalPolicy ="，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x4187f748
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSizePolicy const&) */

int * operator<<(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_4187f7ea(param_2,"QSizePolicy(horizontalPolicy = ",0,iVar3,param_4);
  QTextStream::operator<<((QTextStream *)*puVar1,*(byte *)(param_3 + 2) & 0xf);
  uVar2 = FUN_4187f7d6(puVar1);
  puVar1 = (undefined4 *)FUN_4187f7ea(uVar2,", verticalPolicy = ");
  QTextStream::operator<<((QTextStream *)*puVar1,(uint)(*(byte *)(param_3 + 2) >> 4));
  puVar1 = (undefined4 *)FUN_4187f7d6(puVar1);
  QTextStream::operator<<((QTextStream *)*puVar1,')');
  FUN_4187f7d6(puVar1);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
