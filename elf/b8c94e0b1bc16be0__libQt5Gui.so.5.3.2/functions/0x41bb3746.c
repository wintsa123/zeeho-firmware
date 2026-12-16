// 功能：QGridLayoutEngine：设置 RowSpacing。
// 名称：setRowSpacing
// 地址：0x41bb3746
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::setRowSpacing(int, float, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::setRowSpacing(float param_2,QGridLayoutEngine *this,int param_1,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  QGridLayoutEngine *pQVar7;

  uVar1 = (uint)(param_4 == 2);
  iVar4 = uVar1 * 0x14 + 0x20;
  pQVar7 = this + iVar4;
  iVar4 = *(int *)(this + iVar4);
  if (*(int *)(iVar4 + 4) <= param_1) {
    uVar2 = param_1 + 1;
    uVar5 = 0;
    uVar3 = *(uint *)(iVar4 + 8) & 0x7fffffff;
    if ((int)uVar3 < (int)uVar2) {
      uVar5 = 8;
      uVar3 = uVar2;
    }
    else if (((-1 < *(char *)(iVar4 + 0xb)) && ((int)uVar2 < *(int *)(iVar4 + 4))) &&
            ((int)uVar2 < (int)uVar3 >> 1)) {
      uVar5 = 8;
      uVar3 = uVar2;
    }
    FUN_41bb543c(pQVar7,uVar2,uVar3,uVar5);
  }
  if (param_2 < 0.0) {
    FUN_41bb55ca(pQVar7);
    pfVar6 = (float *)(param_1 * 8 + *(int *)(*(int *)(this + uVar1 * 0x14 + 0x20) + 0xc) +
                      *(int *)(this + uVar1 * 0x14 + 0x20));
    *pfVar6 = 0.0;
  }
  else {
    FUN_41bb55ca(pQVar7);
    pfVar6 = (float *)(param_1 * 8 + *(int *)(*(int *)(this + uVar1 * 0x14 + 0x20) + 0xc) +
                      *(int *)(this + uVar1 * 0x14 + 0x20));
    *pfVar6 = param_2;
  }
  pfVar6[1] = (float)(uint)(param_2 >= 0.0);
  invalidate(this);
  return;
}
