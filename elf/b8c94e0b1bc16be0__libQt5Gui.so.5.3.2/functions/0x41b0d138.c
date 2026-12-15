// 功能：实现 recalcAdvances：处理相关业务逻辑；调用 QFontEngineMulti::recalcAdvances、FUN_41b0f8b8、FUN_41b0f908，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：recalcAdvances
// 地址：0x41b0d138
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMulti::recalcAdvances(QGlyphLayout*, QFlags<QFontEngine::ShaperFlag>) const */

void __thiscall
QFontEngineMulti::recalcAdvances(QFontEngineMulti *this,int param_1,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_40 [28];

  if (0 < *(int *)(param_1 + 0x14)) {
    iVar6 = 0;
    iVar5 = 0;
    uVar7 = (uint)*(byte *)(*(int *)(param_1 + 4) + 3);
    do {
      iVar2 = *(int *)(param_1 + 4);
      uVar3 = *(uint *)(iVar2 + iVar6 * 4);
      if (uVar7 != uVar3 >> 0x18) {
        for (iVar4 = iVar5; iVar4 < iVar6; iVar4 = iVar4 + 1) {
          *(uint *)(iVar2 + iVar4 * 4) = *(uint *)(iVar2 + iVar4 * 4) & 0xffffff;
        }
        FUN_41b0f8b8(auStack_40,param_1,iVar5,iVar6 - iVar5);
        piVar1 = (int *)FUN_41b0f908(this,uVar7);
        (**(code **)(*piVar1 + 0x30))(piVar1,auStack_40,param_3);
        for (; iVar5 < iVar6; iVar5 = iVar5 + 1) {
          *(uint *)(*(int *)(param_1 + 4) + iVar5 * 4) =
               *(uint *)(*(int *)(param_1 + 4) + iVar5 * 4) | uVar7 << 0x18;
        }
        iVar5 = iVar6;
        uVar7 = uVar3 >> 0x18;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x14));
    for (iVar2 = iVar5; iVar2 < iVar6; iVar2 = iVar2 + 1) {
      *(uint *)(*(int *)(param_1 + 4) + iVar2 * 4) =
           *(uint *)(*(int *)(param_1 + 4) + iVar2 * 4) & 0xffffff;
    }
    FUN_41b0f8b8(auStack_40,param_1,iVar5,iVar6 - iVar5);
    piVar1 = (int *)FUN_41b0f908(this,uVar7);
    (**(code **)(*piVar1 + 0x30))(piVar1,auStack_40,param_3);
    for (; iVar5 < iVar6; iVar5 = iVar5 + 1) {
      *(uint *)(*(int *)(param_1 + 4) + iVar5 * 4) =
           *(uint *)(*(int *)(param_1 + 4) + iVar5 * 4) | uVar7 << 0x18;
    }
  }
  return;
}
