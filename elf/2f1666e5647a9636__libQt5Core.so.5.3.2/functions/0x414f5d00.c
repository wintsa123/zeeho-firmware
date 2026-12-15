// 功能：实现 sectionType：处理相关业务逻辑；调用 QDateTimeParser::sectionType、sectionNode，返回处理结果。
// 名称：sectionType
// 地址：0x414f5d00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionType(int) const */

undefined4 __thiscall QDateTimeParser::sectionType(QDateTimeParser *this,int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)sectionNode(this,param_1);
  return *puVar1;
}
