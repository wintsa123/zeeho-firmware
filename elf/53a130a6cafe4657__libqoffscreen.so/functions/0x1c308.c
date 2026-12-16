// 功能：QFontEngineFT：初始化 FromFontEngine。
// 名称：initFromFontEngine
// 地址：0x1c308
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::initFromFontEngine(QFontEngineFT const*) */

int __thiscall QFontEngineFT::initFromFontEngine(QFontEngineFT *this,QFontEngineFT *param_1)

{
  int iVar1;
  undefined1 auStack_28 [20];

  (**(code **)(*(int *)param_1 + 0x14))(auStack_28);
  iVar1 = init(this,auStack_28,param_1[0x94],*(undefined4 *)(param_1 + 0xac),
               *(undefined4 *)(param_1 + 0x88));
  FUN_0001ae20(auStack_28);
  if (iVar1 != 0) {
    FUN_0001e8d0(*(int *)(this + 0x88) + 0x824);
    *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
    this[0x94] = param_1[0x94];
    this[0x95] = param_1[0x95];
    this[0x96] = param_1[0x96];
    this[0x97] = param_1[0x97];
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
    this[0xa0] = param_1[0xa0];
    this[0xa2] = param_1[0xa2];
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  }
  return iVar1;
}
