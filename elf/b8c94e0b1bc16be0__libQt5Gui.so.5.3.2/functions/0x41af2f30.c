// 功能：实现 bits：处理相关业务逻辑；调用 QImage::bits、detach，根据条件分支处理，返回处理结果。
// 名称：bits
// 地址：0x41af2f30
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::bits() */

undefined4 __thiscall QImage::bits(QImage *this)

{
  if (*(int *)(this + 0xc) != 0) {
    detach(this);
    if (*(int *)(this + 0xc) != 0) {
      return *(undefined4 *)(*(int *)(this + 0xc) + 0x1c);
    }
  }
  return 0;
}
