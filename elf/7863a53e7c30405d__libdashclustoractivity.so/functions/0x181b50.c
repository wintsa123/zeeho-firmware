// 功能：HistoryBookDelegate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x181b50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* HistoryBookDelegate::qt_metacast(char const*) */

HistoryBookDelegate * __thiscall
HistoryBookDelegate::qt_metacast(HistoryBookDelegate *this,char *param_1)

{
  HistoryBookDelegate *pHVar1;
  int iVar2;

  pHVar1 = (HistoryBookDelegate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"HistoryBookDelegate");
    if (iVar2 != 0) {
      pHVar1 = (HistoryBookDelegate *)QStyledItemDelegate::qt_metacast((char *)this);
      return pHVar1;
    }
    pHVar1 = this;
  }
  return pHVar1;
}
