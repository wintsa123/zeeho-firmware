// 功能：DisplayControlPrivate::videoSourceFromDisplayToQt()：显示端视频源枚举到 Qt 显示模式的转换，大于 8 的值映射为 9。
// 名称：videoSourceFromDisplayToQt
// 地址：0x3a726
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::videoSourceFromDisplayToQt(unsigned int) const */

uint __thiscall
DisplayControlPrivate::videoSourceFromDisplayToQt(DisplayControlPrivate *this,uint param_1)

{
  if (8 < param_1) {
    param_1 = 9;
  }
  return param_1;
}
