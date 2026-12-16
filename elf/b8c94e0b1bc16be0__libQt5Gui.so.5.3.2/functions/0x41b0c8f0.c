// 功能：实现 getUnscaledGlyph：查询、读取或获取所需数据；调用 QFontEngine::getUnscaledGlyph，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0x38 处的函数指针间接调用。
// 名称：getUnscaledGlyph
// 地址：0x41b0c8f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::getUnscaledGlyph(unsigned int, QPainterPath*, glyph_metrics_t*) */

void __thiscall
QFontEngine::getUnscaledGlyph
          (QFontEngine *this,uint param_1,QPainterPath *param_2,glyph_metrics_t *param_3)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  uint local_24 [4];

  local_24[0] = param_1;
  (**(code **)(*(int *)this + 0x70))(&local_40,this,param_1);
  *(undefined4 *)param_3 = local_40;
  *(undefined4 *)(param_3 + 4) = uStack_3c;
  *(undefined4 *)(param_3 + 8) = uStack_38;
  *(undefined4 *)(param_3 + 0xc) = uStack_34;
  iVar1 = *(int *)this;
  local_24[1] = 0;
  local_24[2] = 0;
  *(undefined4 *)(param_3 + 0x10) = local_30;
  *(undefined4 *)(param_3 + 0x14) = uStack_2c;
  (**(code **)(iVar1 + 0x38))(this,local_24,local_24 + 1,1,param_2,0);
  return;
}
