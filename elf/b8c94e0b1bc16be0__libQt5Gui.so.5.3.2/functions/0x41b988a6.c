// 功能：读取 QPen 的宽度。
// 名称：width
// 地址：0x41b988a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::width() const */

int __thiscall QPen::width(QPen *this)

{
  uint uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;

  fVar3 = *(float *)(*(int *)this + 4);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar3 < 0.0) << 0x1f;
  if (SUB41(uVar1 >> 0x1f,0) == NAN(fVar3)) {
    return (int)(fVar3 + 0.5);
  }
  fVar2 = (float)VectorSignedToFloat((int)(fVar3 - 1.0),(byte)(uVar1 >> 0x16) & 3);
  return (int)((fVar3 - fVar2) + 0.5) + (int)(fVar3 - 1.0);
}
