// 功能：实现 valueForTime：处理相关业务逻辑；调用 QTimeLine::valueForTime、VectorSignedToFloat、QEasingCurve::valueForProgress，根据条件分支处理，返回处理结果。
// 名称：valueForTime
// 地址：0x41514380
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::valueForTime(int) const */

void __thiscall QTimeLine::valueForTime(QTimeLine *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;

  uVar1 = param_1 & ~(param_1 >> 0x1f);
  uVar2 = *(uint *)(*(int *)(this + 4) + 0x58);
  if ((int)uVar2 <= (int)uVar1) {
    uVar1 = uVar2;
  }
  fVar3 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  QEasingCurve::valueForProgress((QEasingCurve *)(*(int *)(this + 4) + 0x50),fVar3 / fVar4);
  return;
}
