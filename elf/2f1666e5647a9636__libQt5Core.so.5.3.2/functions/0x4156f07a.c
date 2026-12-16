// 功能：实现 hasShrunk：检查条件或比较数据并返回判断结果；调用 QHashData::hasShrunk、rehash，根据条件分支处理，返回处理结果。
// 名称：hasShrunk
// 地址：0x4156f07a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::hasShrunk() */

void __thiscall QHashData::hasShrunk(QHashData *this)

{
  int iVar1;
  int iVar2;

  if (*(int *)(this + 0xc) <= *(int *)(this + 0x18) >> 3) {
    iVar1 = (int)*(short *)(this + 0x14);
    if (iVar1 < *(short *)(this + 0x16)) {
      iVar2 = *(short *)(this + 0x16) + -2;
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
      rehash(this,iVar1);
    }
  }
  return;
}
