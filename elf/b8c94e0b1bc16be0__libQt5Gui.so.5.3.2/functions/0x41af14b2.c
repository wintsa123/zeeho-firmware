// 功能：实现 dotsPerMeterY：处理相关业务逻辑；调用 QImage::dotsPerMeterY、FUN_41ad8038，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dotsPerMeterY
// 地址：0x41af14b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::dotsPerMeterY() const */

void __thiscall QImage::dotsPerMeterY(QImage *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return;
  }
  FUN_41ad8038(*(undefined4 *)(*(int *)(this + 0xc) + 0x34));
  return;
}
