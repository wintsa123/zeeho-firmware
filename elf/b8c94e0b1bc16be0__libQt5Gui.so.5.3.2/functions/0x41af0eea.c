// 功能：实现 format：转换、编码或序列化数据；调用 QImage::format，根据条件分支处理，返回处理结果。
// 名称：format
// 地址：0x41af0eea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::format() const */

undefined4 __thiscall QImage::format(QImage *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0xc) + 0x20);
  }
  return uVar1;
}
