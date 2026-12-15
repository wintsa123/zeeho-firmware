// 功能：SetupFilterArea：更新 Coordinate。
// 名称：updateCoordinate
// 地址：0x91574
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::updateCoordinate(QPoint const&) */

void __thiscall SetupFilterArea::updateCoordinate(SetupFilterArea *this,QPoint *param_1)

{
  double dVar1;
  double dVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  double dVar5;

  dVar5 = (double)VectorSignedToFloat((*(int *)(this + 0x48) - *(int *)(this + 0x40)) + 1,
                                      (byte)(in_fpscr >> 0x16) & 3);
  iVar3 = __aeabi_idiv(*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70));
  dVar1 = (double)std::log10<int>(iVar3);
  dVar2 = (double)std::log10<int>(*(int *)(this + 0x70));
  fVar4 = (float)VectorSignedToFloat(*(int *)param_1 - *(int *)(this + 0x40),
                                     (byte)(in_fpscr >> 0x16) & 3);
  fVar4 = powf(10.0,fVar4 / (float)(dVar5 / dVar1) + (float)dVar2);
  iVar3 = __aeabi_idiv((*(int *)(this + 0x44) - *(int *)(param_1 + 4)) *
                       (*(int *)(this + 0x74) - *(int *)(this + 0x78)),
                       (*(int *)(this + 0x4c) - *(int *)(this + 0x44)) + 1);
  updateCoordinateDisplay(this,iVar3,(int)fVar4);
  return;
}
