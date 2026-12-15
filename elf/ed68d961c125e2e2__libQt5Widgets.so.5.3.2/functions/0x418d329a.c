// 功能：实现 notchSize：检查条件或比较数据并返回判断结果；调用 QDial::notchSize、VectorSignedToFloat、__aeabi_idiv，根据条件分支处理，返回处理结果。
// 名称：notchSize
// 地址：0x418d329a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::notchSize() const */

int __thiscall QDial::notchSize(QDial *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  double dVar7;

  iVar2 = *(int *)(this + 0x14);
  iVar4 = *(int *)(this + 4);
  iVar3 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iVar2 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  iVar5 = *(int *)(iVar4 + 0x108);
  if (iVar3 < iVar2) {
    iVar2 = iVar3;
  }
  if ((*(byte *)(iVar4 + 0x138) & 2) == 0) {
    iVar3 = 5;
  }
  else {
    iVar3 = 6;
  }
  fVar6 = (float)VectorSignedToFloat(iVar3 * ((iVar2 + 1) / 2),(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)((fVar6 * 3.1415927) / 6.0);
  if (*(int *)(iVar4 + 0x100) + iVar5 < *(int *)(iVar4 + 0x104)) {
    uVar1 = __aeabi_idiv(iVar5 * iVar2,*(int *)(iVar4 + 0x104) - *(int *)(iVar4 + 0x100));
    dVar7 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = (int)(longlong)(dVar7 + 0.5);
  }
  iVar3 = *(int *)(iVar4 + 0x118);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  iVar2 = __aeabi_idiv(iVar3 * iVar2,iVar5);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  fVar6 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(longlong)(*(float *)(iVar4 + 0x134) / fVar6 + 0.5);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  return iVar3 * iVar2;
}
