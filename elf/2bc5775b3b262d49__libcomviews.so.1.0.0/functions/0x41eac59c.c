// 功能：ComVolumeWidget：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eac59c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeWidget::qt_metacast(char const*) */

ComVolumeWidget * __thiscall ComVolumeWidget::qt_metacast(ComVolumeWidget *this,char *param_1)

{
  ComVolumeWidget *pCVar1;
  int iVar2;

  pCVar1 = (ComVolumeWidget *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComVolumeWidget");
    if (iVar2 != 0) {
      pCVar1 = (ComVolumeWidget *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
