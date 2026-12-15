// 功能：实现 strokePath：处理相关业务逻辑；调用 QStrokerOps::strokePath、QPainterPath::isEmpty、QTransform::QTransform、FUN_41ba071c、QPainterPath::elementCount，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：strokePath
// 地址：0x41ba1a04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStrokerOps::strokePath(QPainterPath const&, void*, QTransform const&) */

void __thiscall
QStrokerOps::strokePath(QStrokerOps *this,QPainterPath *param_1,void *param_2,QTransform *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_94;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;

  iVar3 = QPainterPath::isEmpty(param_1);
  if (iVar3 == 0) {
    QTransform::QTransform((QTransform *)&local_64);
    FUN_41ba071c(this + 0x24,(QTransform *)&local_64);
    (**(code **)(*(int *)this + 8))(this,param_2);
    iVar3 = QPainterPath::elementCount(param_1);
    iVar4 = QTransform::isIdentity(param_3);
    if (iVar4 == 0) {
      for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
        QPainterPath::elementAt((int)&local_70);
        local_64 = local_70;
        local_60 = local_6c;
        uVar5 = QTransform::map(param_3,(QPointF *)&local_64);
        local_8c = uVar5;
        if (local_68 == 1) {
          FUN_41b7cae0(this);
        }
        else if (local_68 == 2) {
          iVar4 = iVar4 + 2;
          QPainterPath::elementAt((int)&local_64);
          local_94 = local_64;
          local_90 = local_60;
          uVar6 = QTransform::map(param_3,(QPointF *)&local_94);
          local_7c = uVar6;
          QPainterPath::elementAt((int)&local_64);
          local_94 = local_64;
          local_90 = local_60;
          uVar7 = QTransform::map(param_3,(QPointF *)&local_94);
          local_84 = uVar7;
          FUN_41b7ca6e((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20),(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),
                       this);
        }
        else if (local_68 == 0) {
          FUN_41b7cab2(this);
        }
      }
    }
    else {
      for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
        QPainterPath::elementAt((int)&local_7c);
        uVar2 = local_7c._4_4_;
        uVar1 = (undefined4)local_7c;
        if (local_74 == 1) {
          FUN_41b7cae0((undefined4)local_7c,local_7c._4_4_,this);
        }
        else if (local_74 == 2) {
          iVar4 = iVar4 + 2;
          QPainterPath::elementAt((int)&local_70);
          QPainterPath::elementAt((int)&local_64);
          FUN_41b7ca6e(uVar1,uVar2,local_70,local_6c,local_64,local_60,this);
        }
        else if (local_74 == 0) {
          FUN_41b7cab2((undefined4)local_7c,local_7c._4_4_,this);
        }
      }
    }
    (**(code **)(*(int *)this + 0xc))(this);
  }
  return;
}
