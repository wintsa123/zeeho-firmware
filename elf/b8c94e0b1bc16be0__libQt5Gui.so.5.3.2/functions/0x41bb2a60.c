// 功能：返回表达式 *(undefined4 *)(this + (uint)(param_2 == 2) * 0x14 + 0x18) 的值。
// 名称：rowCount
// 地址：0x41bb2a60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::rowCount(Qt::Orientation) const */

undefined4 __thiscall QGridLayoutEngine::rowCount(QGridLayoutEngine *this,int param_2)

{
  return *(undefined4 *)(this + (uint)(param_2 == 2) * 0x14 + 0x18);
}
