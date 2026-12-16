// 功能：QRawFont：设置 PixelSize。
// 名称：setPixelSize
// 地址：0x41b4ff36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::setPixelSize(float) */

void __thiscall QRawFont::setPixelSize(QRawFont *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  if (**(int **)this != 0) {
    fVar7 = *(float *)(**(int **)this + 0x1c);
    fVar8 = fVar7 - param_1;
    if (fVar8 < 0.0) {
      fVar8 = -fVar8;
    }
    if (fVar7 < 0.0) {
      fVar7 = -fVar7;
    }
    if (param_1 < 0.0) {
      fVar6 = -param_1;
    }
    else {
      fVar6 = param_1;
    }
    if (fVar7 < fVar6) {
      fVar6 = fVar7;
    }
    if (fVar6 < fVar8 * 100000.0) {
      FUN_41b5022c();
      puVar5 = *(undefined4 **)this;
      piVar4 = (int *)*puVar5;
      uVar1 = (**(code **)(*piVar4 + 0xb4))(param_1,piVar4);
      piVar3 = *(int **)this;
      *puVar5 = uVar1;
      if (*piVar3 != 0) {
        FUN_41aefe48(*piVar3 + 8);
      }
      iVar2 = FUN_41ad7834(piVar4 + 2);
      if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x41b4ffdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar4 + 4))(piVar4);
        return;
      }
    }
  }
  return;
}
