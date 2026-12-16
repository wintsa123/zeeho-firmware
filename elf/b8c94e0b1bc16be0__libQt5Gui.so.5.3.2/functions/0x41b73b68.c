// 功能：实现 reset：清理、释放相关资源或注销对象；调用 QMatrix::reset，读写参数对象字段，返回处理结果。
// 名称：reset
// 地址：0x41b73b68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::reset() */

void __thiscall QMatrix::reset(QMatrix *this)

{
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}
