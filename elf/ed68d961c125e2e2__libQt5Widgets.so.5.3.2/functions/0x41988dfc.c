// 功能：析构 QColormap 对象。
// 名称：~QColormap
// 地址：0x41988dfc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColormap::~QColormap() */

QColormap * __thiscall QColormap::~QColormap(QColormap *this)

{
  int iVar1;

  iVar1 = FUN_4186e09c(*(undefined4 *)this);
  if ((iVar1 == 0) && (*(void **)this != (void *)0x0)) {
    operator_delete(*(void **)this);
  }
  return this;
}
