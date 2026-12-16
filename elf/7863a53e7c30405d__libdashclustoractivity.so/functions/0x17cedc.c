// 功能：DrawToolMenu：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17cedc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawToolMenu::qt_metacast(char const*) */

DrawToolMenu * __thiscall DrawToolMenu::qt_metacast(DrawToolMenu *this,char *param_1)

{
  DrawToolMenu *pDVar1;
  int iVar2;

  pDVar1 = (DrawToolMenu *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"DrawToolMenu");
    if (iVar2 != 0) {
      pDVar1 = (DrawToolMenu *)QGraphicsObject::qt_metacast((char *)this);
      return pDVar1;
    }
    pDVar1 = this;
  }
  return pDVar1;
}
