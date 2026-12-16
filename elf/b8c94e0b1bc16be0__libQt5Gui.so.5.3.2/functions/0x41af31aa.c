// 功能：实现 invertPixels：处理相关业务逻辑；调用 QImage::invertPixels、detach、depth，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：invertPixels
// 地址：0x41af31aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::invertPixels(QImage::InvertMode) */

void __thiscall QImage::invertPixels(QImage *this,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  byte *pbVar8;

  if ((*(int *)(this + 0xc) != 0) && (detach(this), *(int *)(this + 0xc) != 0)) {
    iVar1 = depth(this);
    iVar7 = *(int *)(this + 0xc);
    if (iVar1 == 0x20) {
      puVar6 = *(uint **)(iVar7 + 0x1c);
      if (param_2 == 1) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = 0xffffff;
      }
      puVar2 = (uint *)(*(int *)(iVar7 + 0x10) + (int)puVar6);
      for (; puVar6 < puVar2; puVar6 = puVar6 + 1) {
        *puVar6 = *puVar6 ^ uVar5;
      }
    }
    else {
      iVar3 = *(int *)(iVar7 + 4) * *(int *)(iVar7 + 0xc);
      pbVar8 = *(byte **)(iVar7 + 0x1c);
      iVar1 = iVar3 + 7;
      if (iVar1 < 0) {
        iVar1 = iVar3 + 0xe;
      }
      iVar1 = iVar1 >> 3;
      iVar7 = *(int *)(iVar7 + 0x24) - iVar1;
      iVar3 = 0;
      if (-1 < iVar1) {
        iVar7 = iVar7 + iVar1;
      }
      for (; iVar3 < *(int *)(*(int *)(this + 0xc) + 8); iVar3 = iVar3 + 1) {
        for (pbVar4 = pbVar8; (int)pbVar4 - (int)pbVar8 < iVar1; pbVar4 = pbVar4 + 1) {
          *pbVar4 = ~*pbVar4;
        }
        pbVar8 = pbVar8 + iVar7;
      }
    }
  }
  return;
}
