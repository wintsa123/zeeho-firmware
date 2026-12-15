// 功能：实现 lastRightBearing：处理相关业务逻辑；调用 QFontEngine::lastRightBearing，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：lastRightBearing
// 地址：0x41b0e452
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::lastRightBearing(QGlyphLayout const&, bool) */

uint __thiscall QFontEngine::lastRightBearing(QFontEngine *this,QGlyphLayout *param_1,bool param_2)

{
  uint uVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_18;

  if (((*(int *)(param_1 + 0x14) < 1) ||
      ((**(code **)(*(int *)this + 0x70))
                 (&local_28,this,
                  *(undefined4 *)
                   (*(int *)(param_1 + 4) + (*(int *)(param_1 + 0x14) + 0x3fffffff) * 4)),
      local_28 == 6400000)) || (local_24 == 6400000)) {
    return 0;
  }
  uVar1 = (local_18 - local_28) - local_20;
  if (param_2) {
    return uVar1 + 0x20 & 0xffffffc0;
  }
  return uVar1;
}
