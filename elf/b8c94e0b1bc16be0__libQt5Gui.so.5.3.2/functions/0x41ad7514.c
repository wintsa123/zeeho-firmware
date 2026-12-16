// 功能：实现 rect：处理相关业务逻辑；调用 QAccessibleObject::rect，读写参数对象字段，返回处理结果。
// 名称：rect
// 地址：0x41ad7514
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleObject::rect() const */

void __thiscall QAccessibleObject::rect(QAccessibleObject *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  return;
}
