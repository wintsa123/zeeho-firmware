// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad9c76、QTransform::map、FUN_41b56f48、FUN_41ad9e1c、QPainterPath::QPainterPath，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ba62c8
// 地址：0x41ba62c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba62c8(undefined4 param_1,QTransform *param_2,QPolygonF *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined8 local_2c;

  iVar3 = *(int *)param_3;
  if (*(int *)(iVar3 + 4) == 0) {
    FUN_41ad9c76(param_1,param_3);
  }
  else if (*(int *)(iVar3 + 4) == 1) {
    local_34 = &QArrayData::shared_null;
    local_2c = QTransform::map(param_2,(QPointF *)(*(int *)(iVar3 + 0xc) + iVar3));
    FUN_41b56f48(&local_34,(QPainterPath *)&local_2c);
    FUN_41ad9c76(param_1,&local_34);
    FUN_41ad9e1c(&local_34);
  }
  else {
    QPainterPath::QPainterPath((QPainterPath *)&local_3c);
    QPainterPath::addPolygon((QPainterPath *)&local_3c,param_3);
    QTransform::map((QPainterPath *)&local_2c);
    uVar1 = (undefined4 *)local_2c;
    local_2c._0_4_ = local_3c;
    local_3c = (undefined4 *)uVar1;
    QPainterPath::~QPainterPath((QPainterPath *)&local_2c);
    local_38 = &QArrayData::shared_null;
    for (iVar3 = 0; iVar2 = QPainterPath::elementCount((QPainterPath *)&local_3c), iVar3 < iVar2;
        iVar3 = iVar3 + 1) {
      QPainterPath::elementAt((int)&local_2c);
      local_34 = (undefined4 *)local_2c;
      local_30 = local_2c._4_4_;
      FUN_41b56f48(&local_38,&local_34);
    }
    FUN_41ad9c76(param_1,&local_38);
    FUN_41ad9e1c(&local_38);
    QPainterPath::~QPainterPath((QPainterPath *)&local_3c);
  }
  return param_1;
}
