// 功能：读取 QGraphicsOpacityEffect 的不透明度。
// 名称：opacity
// 地址：0x4198f40e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::opacity() const */

undefined4 __thiscall QGraphicsOpacityEffect::opacity(QGraphicsOpacityEffect *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x58);
}
