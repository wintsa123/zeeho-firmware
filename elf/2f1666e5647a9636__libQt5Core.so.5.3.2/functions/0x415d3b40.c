// 功能：QXmlStreamWriter：写入 DTD。
// 名称：writeDTD
// 地址：0x415d3b40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeDTD(QString const&) */

void __thiscall QXmlStreamWriter::writeDTD(QXmlStreamWriter *this,QString *param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  FUN_415d39e2(iVar1,1);
  if ((int)((uint)*(byte *)(iVar1 + 0x34) << 0x19) < 0) {
    FUN_415d8270(iVar1,&DAT_4168a094);
  }
  FUN_415d2bc0(iVar1,param_1);
  if ((int)((uint)*(byte *)(iVar1 + 0x34) << 0x19) < 0) {
    FUN_415d8270(iVar1,&DAT_4168a094);
    return;
  }
  return;
}
