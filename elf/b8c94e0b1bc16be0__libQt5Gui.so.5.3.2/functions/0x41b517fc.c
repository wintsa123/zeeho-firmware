// 功能：QDistanceField：设置 Glyph。
// 名称：setGlyph
// 地址：0x41b517fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::setGlyph(QFontEngine*, unsigned int, bool) */

void __thiscall
QDistanceField::setGlyph(QDistanceField *this,QFontEngine *param_1,uint param_2,bool param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint local_44 [2];
  QPainterPath aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;

  local_38 = 0;
  uStack_34 = 0;
  local_44[0] = param_2;
  QPainterPath::QPainterPath(aQStack_3c);
  (**(code **)(*(int *)param_1 + 0x38))(param_1,local_44,&local_38,1,aQStack_3c,0);
  uVar2 = QPainterPath::boundingRect(aQStack_3c);
  QPainterPath::translate(aQStack_3c,-(float)uVar2,-(float)((ulonglong)uVar2 >> 0x20));
  QPainterPath::setFillRule(aQStack_3c,1);
  uVar1 = QDistanceFieldData::create(aQStack_3c,param_3);
  FUN_41b51b18(this,uVar1);
  FUN_41b53452(this);
  *(uint *)(*(int *)this + 4) = local_44[0];
  QPainterPath::~QPainterPath(aQStack_3c);
  return;
}
