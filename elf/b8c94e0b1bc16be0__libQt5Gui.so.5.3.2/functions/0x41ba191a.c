// 功能：实现 strokePolygon：处理相关业务逻辑；调用 QStrokerOps::strokePolygon、QTransform::QTransform、FUN_41ba071c、QTransform::isIdentity、QTransform::map，操作全局量 LAB_41ba199e，根据条件分支处理，包含循环遍历。
// 名称：strokePolygon
// 地址：0x41ba191a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStrokerOps::strokePolygon(QPointF const*, int, bool, void*, QTransform const&) */

void __thiscall
QStrokerOps::strokePolygon
          (QStrokerOps *this,QPointF *param_1,int param_2,bool param_3,void *param_4,
          QTransform *param_5)

{
  QPointF *pQVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_54;

  if (param_2 == 0) {
    return;
  }
  QTransform::QTransform((QTransform *)&local_54);
  FUN_41ba071c(this + 0x24,(QTransform *)&local_54);
  (**(code **)(*(int *)this + 8))(this,param_4);
  iVar2 = QTransform::isIdentity(param_5);
  if (iVar2 == 0) {
    uVar3 = QTransform::map(param_5,param_1);
    FUN_41b7cab2(this);
    for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
      uVar4 = QTransform::map(param_5,param_1 + iVar2 * 8);
      local_54 = uVar4;
      FUN_41b7cae0(this);
    }
    if (!param_3) goto LAB_41ba199e;
  }
  else {
    iVar2 = 1;
    FUN_41b7cab2(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),this);
    pQVar1 = param_1;
    while( true ) {
      if (param_2 <= iVar2) break;
      iVar2 = iVar2 + 1;
      FUN_41b7cae0(*(undefined4 *)(pQVar1 + 8),*(undefined4 *)(pQVar1 + 0xc),this);
      pQVar1 = pQVar1 + 8;
    }
    if (!param_3) goto LAB_41ba199e;
    uVar3 = *(undefined8 *)param_1;
  }
  FUN_41b7cae0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),this);
LAB_41ba199e:
  (**(code **)(*(int *)this + 0xc))(this);
  return;
}
