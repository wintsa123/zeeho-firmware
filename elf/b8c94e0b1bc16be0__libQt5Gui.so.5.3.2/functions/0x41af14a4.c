// 功能：实现 dotsPerMeterX：处理相关业务逻辑；调用 QImage::dotsPerMeterX、FUN_41ad8038，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dotsPerMeterX
// 地址：0x41af14a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::dotsPerMeterX() const */

void __thiscall QImage::dotsPerMeterX(QImage *this)

{
  if (*(int *)(this + 0xc) == 0) {
    return;
  }
  FUN_41ad8038(*(undefined4 *)(*(int *)(this + 0xc) + 0x30));
  return;
}
