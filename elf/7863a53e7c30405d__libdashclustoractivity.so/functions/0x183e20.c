// 功能：VolumeSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x183e20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::qt_metacast(char const*) */

VolumeSet * __thiscall VolumeSet::qt_metacast(VolumeSet *this,char *param_1)

{
  VolumeSet *pVVar1;
  int iVar2;

  pVVar1 = (VolumeSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"VolumeSet");
    if (iVar2 != 0) {
      pVVar1 = (VolumeSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pVVar1 = (VolumeSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pVVar1 = (VolumeSet *)QWidget::qt_metacast((char *)this);
              return pVVar1;
            }
            pVVar1 = this;
          }
          return pVVar1;
        }
        pVVar1 = this;
      }
      return pVVar1;
    }
    pVVar1 = this;
  }
  return pVVar1;
}
