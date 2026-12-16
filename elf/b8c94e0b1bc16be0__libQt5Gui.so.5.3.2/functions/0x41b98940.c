// 功能：QPen：判断是否为 Cosmetic。
// 名称：isCosmetic
// 地址：0x41b98940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::isCosmetic() const */

bool __thiscall QPen::isCosmetic(QPen *this)

{
  if ((int)((uint)*(byte *)(*(int *)this + 0x24) << 0x1f) < 0) {
    return true;
  }
  return *(float *)(*(int *)this + 4) == 0.0;
}
