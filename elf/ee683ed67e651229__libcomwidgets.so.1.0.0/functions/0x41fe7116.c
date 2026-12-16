// 功能：构造 QRectF 对象。
// 名称：QRectF
// 地址：0x41fe7116
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QRectF::QRectF(QRect const&) */

void __thiscall QRectF::QRectF(QRectF *this,QRect *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 uVar5;

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  uVar5 = VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = *(int *)param_1;
  *(undefined4 *)this = uVar5;
  uVar5 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 4) = uVar5;
  iVar2 = *(int *)(param_1 + 0xc);
  uVar5 = VectorSignedToFloat((iVar1 - iVar4) + 1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 8) = uVar5;
  uVar5 = VectorSignedToFloat((iVar2 - iVar3) + 1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 0xc) = uVar5;
  return;
}
