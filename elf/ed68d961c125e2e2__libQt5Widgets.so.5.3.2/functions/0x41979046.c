// 功能：实现 mapToScene：处理相关业务逻辑；调用 QGraphicsView::mapToScene、FUN_4197cb30、FUN_418a7ee4、FUN_4189ae40，操作全局量 LAB_419790ea，根据条件分支处理，包含循环遍历。
// 名称：mapToScene
// 地址：0x41979046
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mapToScene(QPolygon const&) const */

QPolygon * QGraphicsView::mapToScene(QPolygon *param_1)

{
  QPoint *pQVar1;
  uint uVar2;
  QGraphicsView *in_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int local_30;
  int local_2c;
  QPoint *local_28;
  QPoint *local_24;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  FUN_4197cb30(&local_30);
  local_28 = (QPoint *)(local_30 + *(int *)(local_30 + 0xc));
  local_24 = (QPoint *)(local_30 + *(int *)(local_30 + 0xc) + *(int *)(local_30 + 4) * 8);
  do {
    pQVar1 = local_28;
    local_2c = 1;
    iVar3 = 1;
    if (local_28 == local_24) {
      FUN_418a7ee4(&local_30);
      return param_1;
    }
    do {
      local_2c = iVar3;
      uVar8 = mapToScene(in_r1,pQVar1);
      puVar6 = *(uint **)param_1;
      uVar2 = puVar6[1] + 1;
      uVar4 = puVar6[2] & 0x7fffffff;
      if (*puVar6 < 2) {
        if (uVar4 < uVar2) {
          uVar7 = 8;
          goto LAB_419790ea;
        }
      }
      else {
        if (uVar4 < uVar2) {
          uVar7 = 8;
        }
        else {
          uVar7 = 0;
        }
LAB_419790ea:
        if (uVar4 < uVar2) {
          uVar4 = uVar2;
        }
        FUN_4189ae40(param_1,puVar6[1],uVar4,uVar7,uVar8);
      }
      iVar5 = *(int *)param_1;
      iVar3 = *(int *)(iVar5 + 4);
      *(undefined8 *)(*(int *)(iVar5 + 0xc) + iVar3 * 8 + iVar5) = uVar8;
      *(int *)(iVar5 + 4) = iVar3 + 1;
      iVar3 = local_2c + -1;
    } while (local_2c + -1 != 0);
    local_28 = local_28 + 8;
  } while( true );
}
