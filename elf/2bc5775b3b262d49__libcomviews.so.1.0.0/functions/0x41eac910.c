// 功能：IconGrid：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eac910
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::qt_metacast(char const*) */

IconGrid * __thiscall IconGrid::qt_metacast(IconGrid *this,char *param_1)

{
  IconGrid *pIVar1;
  int iVar2;

  pIVar1 = (IconGrid *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"IconGrid");
    if (iVar2 != 0) {
      pIVar1 = (IconGrid *)QWidget::qt_metacast((char *)this);
      return pIVar1;
    }
    pIVar1 = this;
  }
  return pIVar1;
}
