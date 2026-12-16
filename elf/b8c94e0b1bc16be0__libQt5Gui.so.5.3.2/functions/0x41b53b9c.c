// 功能：QFontEngineQPA：判断是否为 Valid。
// 名称：isValid
// 地址：0x41b53b9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::isValid() const */

undefined4 __thiscall QFontEngineQPA::isValid(QFontEngineQPA *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((((*(int *)(this + 0x88) != 0) && (uVar1 = 0, *(int *)(this + 0x8c) != 0)) &&
      (uVar1 = 0, *(int *)(this + 0x94) != 0)) &&
     (((uVar1 = 0, *(int *)(this + 0x9c) != 0 && (uVar1 = 0, *(int *)(this + 0xa4) != 0)) &&
      (uVar1 = 0, *(int *)(this + 0xa8) != 0)))) {
    uVar1 = 1;
  }
  return uVar1;
}
