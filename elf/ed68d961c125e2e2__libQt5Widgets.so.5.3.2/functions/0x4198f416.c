// 功能：QGraphicsOpacityEffect：设置 不透明度。
// 名称：setOpacity
// 地址：0x4198f416
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::setOpacity(float) */

void __thiscall QGraphicsOpacityEffect::setOpacity(QGraphicsOpacityEffect *this,float param_1)

{
  bool bVar1;
  int iVar2;
  int extraout_r2;
  byte bVar3;
  float extraout_s13;
  float extraout_s14;
  float fVar4;
  void *apvStack_210 [128];

  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  else if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  iVar2 = FUN_4198ec0c(*(undefined4 *)(*(int *)(this + 4) + 0x58),param_1);
  if (iVar2 != 0) {
    return;
  }
  bVar3 = *(byte *)(extraout_r2 + 0x60);
  fVar4 = extraout_s14;
  if (param_1 < 0.0) {
    fVar4 = -param_1;
  }
  *(float *)(extraout_r2 + 0x58) = param_1;
  if (param_1 >= 0.0) {
    fVar4 = param_1;
  }
  bVar1 = fVar4 <= 1e-05;
  *(byte *)(extraout_r2 + 0x60) = bVar3 & 0xfe | bVar1;
  if (1e-05 < fVar4) {
    fVar4 = param_1 - extraout_s13;
    if (fVar4 < 0.0) {
      fVar4 = -fVar4;
    }
    bVar3 = bVar3 & 0xfc | bVar1 | (fVar4 <= 1e-05) << 1;
  }
  else {
    bVar3 = bVar3 & 0xfc | bVar1;
  }
  *(byte *)(extraout_r2 + 0x60) = bVar3;
  QGraphicsEffect::update((QGraphicsEffect *)this);
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,apvStack_210 + 0x80);
  return;
}
