// 功能：QFontEngineFT：加载 Flags。
// 名称：loadFlags
// 地址：0x1bc5c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::loadFlags(QFontEngineFT::QGlyphSet*, QFontEngine::GlyphFormat, int, bool&, int&)
   const */

uint __thiscall
QFontEngineFT::loadFlags
          (QFontEngineFT *this,int param_1,int param_3,int param_4,undefined1 *param_5,
          undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = *(uint *)(this + 0x8c);
  iVar3 = *(int *)(this + 0x90);
  if (iVar3 == 1) {
    uVar2 = 0x10000;
  }
  else {
    uVar2 = 0;
  }
  if (param_3 == 1) {
    uVar2 = 0x20000;
  }
  else if (param_3 == 3) {
    if (*(int *)(this + 0x98) - 1U < 2) {
      if (iVar3 == 3) {
        uVar2 = 0x30000;
      }
      *param_5 = 1;
    }
    else if (*(int *)(this + 0x98) - 3U < 2) {
      if (iVar3 == 3) {
        uVar2 = 0x40000;
      }
      *param_6 = 3;
    }
  }
  if ((param_1 != 0) && (*(char *)(param_1 + 0x10) != '\0')) {
    uVar1 = 8;
  }
  if (((iVar3 == 0) || (param_4 << 0x1e < 0)) ||
     ((param_1 != 0 && (*(char *)(param_1 + 0x10) != '\0')))) {
    uVar1 = uVar1 | 2;
  }
  else {
    uVar1 = uVar1 | uVar2;
  }
  return uVar1;
}
