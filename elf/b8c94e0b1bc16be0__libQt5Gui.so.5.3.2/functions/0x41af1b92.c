// 功能：实现 cacheKey：处理相关业务逻辑；调用 QImage::cacheKey，根据条件分支处理，返回处理结果。
// 名称：cacheKey
// 地址：0x41af1b92
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::cacheKey() const */

undefined8 __thiscall QImage::cacheKey(QImage *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0xc);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT44(*(uint *)(iVar1 + 0x28) | *(int *)(iVar1 + 0x2c) >> 0x1f,*(int *)(iVar1 + 0x2c));
}
