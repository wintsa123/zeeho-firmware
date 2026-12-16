// 功能：ComVolumeView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x41eac570
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::qt_metacast(char const*) */

ComVolumeView * __thiscall ComVolumeView::qt_metacast(ComVolumeView *this,char *param_1)

{
  ComVolumeView *pCVar1;
  int iVar2;

  pCVar1 = (ComVolumeView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ComVolumeView");
    if (iVar2 != 0) {
      pCVar1 = (ComVolumeView *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
