// 功能：实现 boundingRect：处理相关业务逻辑；调用 QTextLayout::boundingRect、FUN_41b22946、FUN_41b2279e、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：boundingRect
// 地址：0x41b1eef8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::boundingRect() const */

float __thiscall QTextLayout::boundingRect(QTextLayout *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float local_38;

  iVar4 = **(int **)this;
  if (*(int *)(iVar4 + 4) == 0) {
    local_38 = 0.0;
  }
  else {
    iVar6 = 0;
    iVar4 = iVar4 + *(int *)(iVar4 + 0xc);
    iVar9 = 0;
    iVar8 = *(int *)(iVar4 + 0xc);
    iVar7 = *(int *)(iVar4 + 0x10);
    iVar4 = 0;
    while (iVar9 < *(int *)(**(int **)this + 4)) {
      iVar1 = FUN_41b22946(*(int **)this,iVar9);
      iVar2 = *(int *)(iVar1 + 0xc);
      if (iVar2 <= iVar8) {
        iVar8 = iVar2;
      }
      if (*(int *)(iVar1 + 0x10) <= iVar7) {
        iVar7 = *(int *)(iVar1 + 0x10);
      }
      iVar3 = *(int *)(iVar1 + 0x14);
      iVar5 = *(int *)(iVar1 + 0x18);
      if ((iVar3 < 0x1fffffc0) && (iVar5 < iVar3)) {
        iVar5 = iVar3;
      }
      iVar9 = iVar9 + 1;
      if (iVar6 < iVar5 + iVar2) {
        iVar6 = iVar5 + iVar2;
      }
      iVar2 = FUN_41b2279e(iVar1);
      iVar1 = (iVar2 + 0x3fU & 0xffffffc0) + *(int *)(iVar1 + 0x10);
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
    }
    local_38 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
    local_38 = local_38 * 0.015625;
    VectorSignedToFloat(iVar6 - iVar8,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(iVar4 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
  }
  return local_38;
}
