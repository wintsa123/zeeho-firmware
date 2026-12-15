// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QTextFormat、QTextFormat::FormatType、QTextFormat::type，使用字符串 "QTextFormat(QTextFormat::FormatType("，并访问全局量 DAT_41bc6d0f，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b232ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QTextFormat const&) */

int * operator<<(int *param_1,int *param_2,QTextFormat *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  uVar1 = FUN_41ad6b32(param_2,"QTextFormat(QTextFormat::FormatType(",0,iVar3,param_4);
  uVar2 = QTextFormat::type(param_3);
  uVar1 = FUN_41ad6b1e(uVar1,uVar2);
  FUN_41ad6b32(uVar1,&DAT_41bc6d0f);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
