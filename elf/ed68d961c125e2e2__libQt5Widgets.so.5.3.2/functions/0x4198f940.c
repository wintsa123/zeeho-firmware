// 功能：实现 draw：处理相关业务逻辑；调用 QGraphicsDropShadowEffect::draw、QPixmapDropShadowFilter::blurRadius、QPixmapDropShadowFilter::offset、QGraphicsEffect::drawSource、QGraphicsEffect::sourcePixmap，根据条件分支处理，返回处理结果。
// 名称：draw
// 地址：0x4198f940
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::draw(QPainter*) */

void __thiscall QGraphicsDropShadowEffect::draw(QGraphicsDropShadowEffect *this,QPainter *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  QPixmap aQStack_90 [24];
  undefined1 auStack_78 [44];
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;

  iVar4 = *(int *)(this + 4);
  fVar6 = (float)QPixmapDropShadowFilter::blurRadius(*(QPixmapDropShadowFilter **)(iVar4 + 0x58));
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 == 0.0) << 0x1e;
  uVar5 = uVar1 | (uint)(0.0 <= fVar6) << 0x1d;
  if ((!(bool)((byte)(uVar5 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) &&
     (local_4c = QPixmapDropShadowFilter::offset(*(QPixmapDropShadowFilter **)(iVar4 + 0x58)),
     (((uint)local_4c | (uint)((ulonglong)local_4c >> 0x20)) & 0x7fffffff) == 0)) {
    QGraphicsEffect::drawSource((QGraphicsEffect *)this,param_1);
    return;
  }
  local_a0 = 0;
  local_9c = 0;
  QGraphicsEffect::sourcePixmap(aQStack_90,this,0,&local_a0,2);
  iVar2 = QPixmap::isNull();
  if (iVar2 == 0) {
    uVar3 = QPainter::worldTransform();
    FUN_4188a994(auStack_78,uVar3);
    QTransform::QTransform((QTransform *)&local_4c);
    QPainter::setWorldTransform((QTransform *)param_1,SUB41((QTransform *)&local_4c,0));
    local_98 = VectorSignedToFloat(local_a0,(byte)(uVar5 >> 0x16) & 3);
    local_4c._0_4_ = 0;
    local_4c._4_4_ = 0;
    local_44 = 0;
    local_40 = 0;
    local_94 = VectorSignedToFloat(local_9c,(byte)(uVar5 >> 0x16) & 3);
    (**(code **)(**(int **)(iVar4 + 0x58) + 0x34))
              (*(int **)(iVar4 + 0x58),param_1,&local_98,aQStack_90,(QTransform *)&local_4c);
    QPainter::setWorldTransform((QTransform *)param_1,SUB41(auStack_78,0));
  }
  QPixmap::~QPixmap(aQStack_90);
  return;
}
