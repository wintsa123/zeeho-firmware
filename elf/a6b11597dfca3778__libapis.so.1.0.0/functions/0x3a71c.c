// 功能：DisplayControlPrivate::videoSourceFromQtToDisplay()：Qt 显示模式到显示端视频源枚举的转换，大于 8 的值映射为 9（无效）。
// 名称：videoSourceFromQtToDisplay
// 地址：0x3a71c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::videoSourceFromQtToDisplay(DisplayControl::DisplayMode) const */

uint __thiscall DisplayControlPrivate::videoSourceFromQtToDisplay(undefined4 param_1,uint param_2)

{
  if (8 < param_2) {
    param_2 = 9;
  }
  return param_2;
}
