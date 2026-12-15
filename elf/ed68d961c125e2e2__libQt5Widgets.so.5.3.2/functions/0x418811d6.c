// 功能：QWidgetPrivate：设置 Opaque。
// 名称：setOpaque
// 地址：0x418811d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setOpaque(bool) */

void __thiscall QWidgetPrivate::setOpaque(QWidgetPrivate *this,bool param_1)

{
  if (-((int)((uint)(byte)this[0xfe] << 0x1e) >> 0x1f) == (uint)param_1) {
    return;
  }
  this[0xfe] = (QWidgetPrivate)((byte)this[0xfe] & 0xfd | param_1 << 1);
  updateIsTranslucent();
  return;
}
