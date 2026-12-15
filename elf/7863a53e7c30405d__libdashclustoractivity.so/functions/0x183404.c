// 功能：AmbientLight：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x183404
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::qt_metacast(char const*) */

AmbientLight * __thiscall AmbientLight::qt_metacast(AmbientLight *this,char *param_1)

{
  AmbientLight *pAVar1;
  int iVar2;

  pAVar1 = (AmbientLight *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"AmbientLight");
    if (iVar2 != 0) {
      pAVar1 = (AmbientLight *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pAVar1 = (AmbientLight *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pAVar1 = (AmbientLight *)QWidget::qt_metacast((char *)this);
              return pAVar1;
            }
            pAVar1 = this;
          }
          return pAVar1;
        }
        pAVar1 = this;
      }
      return pAVar1;
    }
    pAVar1 = this;
  }
  return pAVar1;
}
