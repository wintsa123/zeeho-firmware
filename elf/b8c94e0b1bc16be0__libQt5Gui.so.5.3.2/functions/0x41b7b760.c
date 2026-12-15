// 功能：QPaintEngineEx：绘制 TiledPixmap。
// 名称：drawTiledPixmap
// 地址：0x41b7b760
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawTiledPixmap(QRectF const&, QPixmap const&, QPointF const&) */

void __thiscall
QPaintEngineEx::drawTiledPixmap
          (QPaintEngineEx *this,QRectF *param_1,QPixmap *param_2,QPointF *param_3)

{
  QBrush aQStack_8c [4];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float *local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  QColor aQStack_44 [44];

  QPen::color();
  QBrush::QBrush(aQStack_8c,aQStack_44,param_2);
  QTransform::fromTranslate
            ((QTransform *)aQStack_44,*(float *)param_1 - *(float *)param_3,
             *(float *)(param_1 + 4) - *(float *)(param_3 + 4));
  QBrush::setTransform(aQStack_8c,(QTransform *)aQStack_44);
  local_88 = *(float *)param_1;
  local_68 = 0;
  local_64 = &local_88;
  local_60 = 4;
  uStack_5c = 0x11;
  local_84 = *(float *)(param_1 + 4);
  local_80 = local_88 + *(float *)(param_1 + 8);
  local_74 = local_84 + *(float *)(param_1 + 0xc);
  local_7c = local_84;
  local_78 = local_80;
  local_70 = local_88;
  local_6c = local_74;
  (**(code **)(*(int *)this + 0x60))(this,(QVectorPath *)&local_68,aQStack_8c);
  QVectorPath::~QVectorPath((QVectorPath *)&local_68);
  QBrush::~QBrush(aQStack_8c);
  return;
}
