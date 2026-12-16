// 功能：platformtheme：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17d558
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::qt_metacast(char const*) */

platformtheme * __thiscall platformtheme::qt_metacast(platformtheme *this,char *param_1)

{
  platformtheme *ppVar1;
  int iVar2;

  ppVar1 = (platformtheme *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"platformtheme");
    if (iVar2 != 0) {
      ppVar1 = (platformtheme *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"BaseTheme");
        if (iVar2 != 0) {
          ppVar1 = (platformtheme *)QWidget::qt_metacast((char *)this);
          return ppVar1;
        }
        ppVar1 = this;
      }
      return ppVar1;
    }
    ppVar1 = this;
  }
  return ppVar1;
}
