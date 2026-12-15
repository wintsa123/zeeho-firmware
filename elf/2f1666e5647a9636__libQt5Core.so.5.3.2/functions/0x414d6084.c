// 功能：实现 endValue：处理相关业务逻辑；调用 QVariantAnimation::endValue、keyValueAt，返回处理结果。
// 名称：endValue
// 地址：0x414d6084
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::endValue() const */

QVariantAnimation * __thiscall QVariantAnimation::endValue(QVariantAnimation *this)

{
  keyValueAt(this,1.0);
  return this;
}
