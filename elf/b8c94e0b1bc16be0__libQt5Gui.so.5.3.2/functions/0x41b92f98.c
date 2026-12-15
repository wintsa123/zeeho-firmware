// 功能：QPainterPathStroker：创建 Stroke。
// 名称：createStroke
// 地址：0x41b92f98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::createStroke(QPainterPath const&) const */

QPainterPath * QPainterPathStroker::createStroke(QPainterPath *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  QPainterPath *in_r2;
  QStrokerOps *this;
  QPainterPath aQStack_bc [4];
  int local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  QTransform aQStack_6c [16];
  int local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int local_30;
  undefined4 local_2c;

  this = (QStrokerOps *)*in_r1;
  QPainterPath::QPainterPath(aQStack_bc);
  iVar1 = QPainterPath::isEmpty(in_r2);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(this + 0x58) + 4) == 0) {
      QTransform::QTransform(aQStack_6c);
      QStrokerOps::strokePath(this,in_r2,aQStack_bc,aQStack_6c);
    }
    else {
      QDashStroker::QDashStroker((QDashStroker *)aQStack_6c,(QStroker *)this);
      if (*(int *)(this + 0x58) != local_30) {
        FUN_41b7c9a4((QTransform *)&local_98,this + 0x58);
        iVar1 = local_30;
        local_30 = local_98;
        local_98 = iVar1;
        FUN_41b7ca10((QTransform *)&local_98);
      }
      local_2c = *(undefined4 *)(this + 0x5c);
      local_b8 = *(int *)(this + 0x10);
      uStack_b4 = *(undefined4 *)(this + 0x14);
      uStack_b0 = *(undefined4 *)(this + 0x18);
      uStack_ac = *(undefined4 *)(this + 0x1c);
      local_a8 = local_b8;
      uStack_a4 = uStack_b4;
      uStack_a0 = uStack_b0;
      uStack_9c = uStack_ac;
      local_98 = local_b8;
      uStack_94 = uStack_b4;
      uStack_90 = uStack_b0;
      uStack_8c = uStack_ac;
      local_5c = local_b8;
      uStack_58 = uStack_b4;
      uStack_54 = uStack_b0;
      uStack_50 = uStack_ac;
      QTransform::QTransform((QTransform *)&local_98);
      QStrokerOps::strokePath((QStrokerOps *)aQStack_6c,in_r2,aQStack_bc,(QTransform *)&local_98);
      QDashStroker::~QDashStroker((QDashStroker *)aQStack_6c);
    }
    QPainterPath::setFillRule(aQStack_bc,1);
    in_r2 = aQStack_bc;
  }
  else {
  }
  QPainterPath::QPainterPath(param_1,in_r2);
  QPainterPath::~QPainterPath(aQStack_bc);
  return param_1;
}
