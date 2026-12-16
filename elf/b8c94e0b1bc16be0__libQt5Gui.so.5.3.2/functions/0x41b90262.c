// 功能：实现 computeControlPointRect：处理相关业务逻辑；调用 QPainterPath::computeControlPointRect，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：computeControlPointRect
// 地址：0x41b90262
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::computeControlPointRect() const */

void __thiscall QPainterPath::computeControlPointRect(QPainterPath *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  iVar3 = *(int *)this;
  iVar1 = *(int *)(iVar3 + 4);
  *(byte *)(iVar3 + 0x30) = *(byte *)(iVar3 + 0x30) & 0xfb;
  pfVar4 = (float *)(*(int *)(iVar1 + 0xc) + iVar1);
  fVar6 = *pfVar4;
  fVar8 = pfVar4[1];
  fVar7 = fVar6;
  fVar9 = fVar8;
  for (iVar2 = 1; iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
    fVar5 = pfVar4[3];
    if (fVar6 < fVar5) {
      fVar6 = fVar5;
    }
    else if (fVar5 < fVar7) {
      fVar7 = fVar5;
    }
    fVar5 = pfVar4[4];
    if (fVar8 < fVar5) {
      fVar8 = fVar5;
    }
    else if (fVar5 < fVar9) {
      fVar9 = fVar5;
    }
    pfVar4 = pfVar4 + 3;
  }
  *(float *)(iVar3 + 0x20) = fVar7;
  *(float *)(iVar3 + 0x24) = fVar9;
  *(float *)(iVar3 + 0x28) = fVar6 - fVar7;
  *(float *)(iVar3 + 0x2c) = fVar8 - fVar9;
  return;
}
