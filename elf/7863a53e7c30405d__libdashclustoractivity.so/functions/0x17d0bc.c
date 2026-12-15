// 功能：ClipQGraphicsTextItem：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17d0bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ClipQGraphicsTextItem::qt_metacast(char const*) */

ClipQGraphicsTextItem * __thiscall
ClipQGraphicsTextItem::qt_metacast(ClipQGraphicsTextItem *this,char *param_1)

{
  ClipQGraphicsTextItem *pCVar1;
  int iVar2;

  pCVar1 = (ClipQGraphicsTextItem *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ClipQGraphicsTextItem");
    if (iVar2 != 0) {
      pCVar1 = (ClipQGraphicsTextItem *)::QGraphicsTextItem::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
