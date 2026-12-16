// 功能：构造 QFontEngineMulti 对象。
// 名称：QFontEngineMulti
// 地址：0x41b0f1b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QFontEngineMulti::QFontEngineMulti(int) */

QFontEngineMulti * __thiscall QFontEngineMulti::QFontEngineMulti(QFontEngineMulti *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  QFontEngine::QFontEngine((QFontEngine *)this,1);
  *(undefined **)this = &DAT_41bf1efc;
  uVar4 = 0;
  if (param_1 < 0) {
    param_1 = _sinf;
  }
  uVar2 = ::QVariant::toSize & 0x7fffffff;
  *(undefined4 **)(this + 0x88) = &QArrayData::shared_null;
  if ((int)uVar2 < param_1) {
    uVar4 = 8;
    uVar2 = param_1;
  }
  else if (((-1 < (int)::QVariant::toSize) && (param_1 < (int)_sinf)) && (param_1 < (int)uVar2 >> 1)
          ) {
    uVar4 = 8;
    uVar2 = param_1;
  }
  FUN_41b0fdd4(this + 0x88,param_1,uVar2,uVar4);
  iVar3 = *(int *)(this + 0x88);
  if (*(int *)(iVar3 + 4) != 0) {
    iVar1 = *(int *)(iVar3 + 0xc);
    puVar5 = (undefined4 *)(iVar1 + *(int *)(iVar3 + 4) * 4 + iVar3);
    while ((undefined4 *)(iVar3 + iVar1) != puVar5) {
      puVar5 = puVar5 + -1;
      *puVar5 = 0;
    }
  }
  *(undefined4 *)(this + 0x4c) = 0;
  return this;
}
