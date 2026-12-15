// 功能：实现 constData：处理相关业务逻辑；调用 QVariant::constData，根据条件分支处理，返回处理结果。
// 名称：constData
// 地址：0x415b301c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::constData() const */

QVariant * __thiscall QVariant::constData(QVariant *this)

{
  if ((int)((uint)(byte)this[0xb] << 0x19) < 0) {
    this = (QVariant *)**(undefined4 **)this;
  }
  return this;
}
