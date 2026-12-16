// 功能：实现 emSquareSize：检查条件或比较数据并返回判断结果；调用 QFontEngineFT::emSquareSize，根据条件分支处理，返回处理结果。
// 名称：emSquareSize
// 地址：0x1afa2
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::emSquareSize() const */

int __thiscall QFontEngineFT::emSquareSize(QFontEngineFT *this)

{
  ushort uVar1;
  int iVar2;

  iVar2 = **(int **)(this + 0x88);
  if (*(int *)(iVar2 + 8) << 0x1f < 0) {
    uVar1 = *(ushort *)(iVar2 + 0x44);
  }
  else {
    uVar1 = *(ushort *)(*(int *)(iVar2 + 0x58) + 0xe);
  }
  return (uint)uVar1 << 6;
}
