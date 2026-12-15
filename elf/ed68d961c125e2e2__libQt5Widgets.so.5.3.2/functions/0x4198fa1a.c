// 功能：实现 draw：处理相关业务逻辑；调用 QGraphicsOpacityEffect::draw、QGraphicsEffect::drawSource、QGraphicsEffect::sourceIsPixmap、QGraphicsEffect::sourcePixmap、QPixmap::isNull，根据条件分支处理，返回处理结果。
// 名称：draw
// 地址：0x4198fa1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::draw(QPainter*) */

void __thiscall QGraphicsOpacityEffect::draw(QGraphicsOpacityEffect *this,QPainter *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 extraout_s0;
  float fVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QPainter aQStack_a4 [4];
  uint local_a0;
  uint local_9c;
  QPixmap aQStack_98 [24];
  QTransform aQStack_80 [44];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;

  iVar6 = *(int *)(this + 4);
  bVar1 = *(byte *)(iVar6 + 0x60);
  uVar5 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 6) == 2) {
      QGraphicsEffect::drawSource((QGraphicsEffect *)this,param_1);
    }
    else {
      local_a0 = uVar5;
      local_9c = uVar5;
      iVar2 = QGraphicsEffect::sourceIsPixmap((QGraphicsEffect *)this);
      QGraphicsEffect::sourcePixmap(aQStack_98,this,iVar2,&local_a0,uVar5);
      iVar3 = QPixmap::isNull();
      if (iVar3 == 0) {
        QPainter::save();
        QPainter::setOpacity(*(float *)(iVar6 + 0x58));
        if ((*(byte *)(iVar6 + 0x60) & 4) != 0) {
          QPainter::QPainter(aQStack_a4,(QPaintDevice *)aQStack_98);
          uVar4 = QPainter::renderHints();
          QPainter::setRenderHints(aQStack_a4,uVar4,1);
          QPainter::setCompositionMode(aQStack_a4,6);
          if (iVar2 == 0) {
            uVar4 = QPainter::worldTransform();
            FUN_4188a994(aQStack_80,uVar4);
            fVar8 = (float)VectorSignedToFloat(-local_9c,(byte)(in_fpscr >> 0x16) & 3);
            fVar7 = (float)VectorSignedToFloat(-local_a0,(byte)(in_fpscr >> 0x16) & 3);
            QTransform::fromTranslate(fVar7,fVar8);
            QTransform::operator*=(aQStack_80,(QTransform *)&local_54);
            QPainter::setWorldTransform((QTransform *)aQStack_a4,SUB41(aQStack_80,0));
            QGraphicsEffect::sourceBoundingRect(this,1);
            local_54 = extraout_s0;
            local_50 = extraout_s1;
            local_4c = extraout_s2;
            local_48 = extraout_s3;
            QPainter::fillRect((QRectF *)aQStack_a4,(QBrush *)&local_54);
          }
          else {
            local_54 = VectorSignedToFloat(-local_a0,(byte)(in_fpscr >> 0x16) & 3);
            local_50 = VectorSignedToFloat(-local_9c,(byte)(in_fpscr >> 0x16) & 3);
            QPainter::translate((QPointF *)aQStack_a4);
            QPixmap::rect();
            QPainter::fillRect((QRect *)aQStack_a4,(QBrush *)&local_54);
          }
          QPainter::~QPainter(aQStack_a4);
        }
        if (iVar2 == 0) {
          QTransform::QTransform((QTransform *)&local_54);
          QPainter::setWorldTransform((QTransform *)param_1,SUB41((QTransform *)&local_54,0));
        }
        local_54 = VectorSignedToFloat(local_a0,(byte)(in_fpscr >> 0x16) & 3);
        local_50 = VectorSignedToFloat(local_9c,(byte)(in_fpscr >> 0x16) & 3);
        QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)&local_54);
        QPainter::restore();
      }
      QPixmap::~QPixmap(aQStack_98);
    }
  }
  return;
}
