// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、FUN_41b8ed76、QPainterPath::elementCount、QPainterPath::QPainterPath、QPainterPath::translate，操作全局量 LAB_41ba5712、LAB_41ba5768，根据条件分支处理，包含循环遍历。
// 名称：map
// 地址：0x41ba5454
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(QPainterPath const&) const */

QPainterPath * QTransform::map(QPainterPath *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QTransform *in_r1;
  uint *puVar6;
  QPainterPath *in_r2;
  float *pfVar7;
  bool bVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  int local_5c;
  undefined4 local_58;
  int local_50;
  undefined4 local_4c;
  int local_48;

  uVar1 = FUN_41b8ed76();
  if ((uVar1 == 0) || (iVar2 = QPainterPath::elementCount(in_r2), iVar2 == 0)) {
    QPainterPath::QPainterPath(param_1,in_r2);
  }
  else if ((int)uVar1 < 0x10) {
    QPainterPath::QPainterPath((QPainterPath *)&local_50,in_r2);
    if (uVar1 == 1) {
      QPainterPath::translate
                ((QPainterPath *)&local_50,*(float *)(in_r1 + 0x10),*(float *)(in_r1 + 0x14));
    }
    else {
      QPainterPath::detach((QPainterPath *)&local_50);
      for (iVar2 = 0; iVar4 = QPainterPath::elementCount(in_r2), iVar3 = local_50, iVar2 < iVar4;
          iVar2 = iVar2 + 1) {
        puVar6 = *(uint **)(local_50 + 4);
        if (1 < *puVar6) {
          if ((puVar6[2] & 0x7fffffff) == 0) {
            uVar5 = QArrayData::allocate(0xc,4,0,2);
            *(undefined4 *)(iVar3 + 4) = uVar5;
          }
          else {
            FUN_41b747f4(local_50 + 4,puVar6[1],puVar6[2] & 0x7fffffff,0);
          }
        }
        iVar3 = *(int *)(iVar3 + 4);
        pfVar7 = (float *)(iVar3 + iVar2 * 0xc + *(int *)(iVar3 + 0xc));
        fVar12 = *pfVar7;
        fVar11 = pfVar7[1];
        if (uVar1 == 4) {
LAB_41ba5712:
          fVar10 = *(float *)(in_r1 + 0xc);
          *pfVar7 = fVar11 * *(float *)(in_r1 + 8) + fVar12 * *(float *)in_r1 +
                    *(float *)(in_r1 + 0x10);
          fVar12 = fVar11 * fVar10 + fVar12 * *(float *)(in_r1 + 4) + *(float *)(in_r1 + 0x14);
LAB_41ba5768:
          pfVar7[1] = fVar12;
        }
        else if (uVar1 < 5) {
          if (uVar1 == 2) {
            fVar10 = *(float *)(in_r1 + 0xc);
            *pfVar7 = *(float *)(in_r1 + 0x10) + fVar12 * *(float *)in_r1;
            fVar12 = *(float *)(in_r1 + 0x14) + fVar11 * fVar10;
            goto LAB_41ba5768;
          }
        }
        else if (uVar1 == 8) goto LAB_41ba5712;
      }
    }
    QPainterPath::QPainterPath(param_1,(QPainterPath *)&local_50);
    QPainterPath::~QPainterPath((QPainterPath *)&local_50);
  }
  else {
    bVar8 = true;
    QPainterPath::QPainterPath(param_1);
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    for (iVar2 = 0; iVar3 = QPainterPath::elementCount(in_r2), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      QPainterPath::elementAt((int)&local_50);
      if (local_48 == 1) {
        QPainterPath::elementAt((int)&local_50);
        local_5c = local_50;
        local_58 = local_4c;
        iVar3 = FUN_41ba3260(param_1);
        if (iVar3 != 0) {
          bVar8 = false;
        }
LAB_41ba5556:
        QPainterPath::elementAt((int)&local_50);
        local_9c = local_50;
        local_98 = local_4c;
      }
      else {
        if (local_48 == 2) {
          QPainterPath::elementAt((int)&local_5c);
          iVar2 = iVar2 + 2;
          local_7c = local_5c;
          iVar3 = 0;
          local_78 = local_58;
          QPainterPath::elementAt((int)&local_68);
          local_84 = local_68;
          local_80 = local_64;
          QPainterPath::elementAt((int)&local_74);
          local_8c = local_74;
          local_88 = local_70;
          qt_scaleForTransform(in_r1,&local_a4);
          if (local_a4 == 0.0) {
            fVar12 = 0.25;
          }
          else {
            fVar12 = 0.25 / local_a4;
          }
          QBezier::fromPoints((QBezier *)&local_50,(QPointF *)&local_9c,(QPointF *)&local_7c,
                              (QPointF *)&local_84,(QPointF *)&local_8c);
          QBezier::toPolygon(fVar12);
          bVar9 = bVar8;
          while (iVar3 < *(int *)(local_a0 + 4) + -1) {
            iVar3 = iVar3 + 1;
            iVar4 = FUN_41ba3260(param_1);
            if (iVar4 != 0) {
              bVar9 = false;
            }
          }
          FUN_41ad9e1c(&local_a0);
          if (!bVar9) {
            bVar8 = false;
          }
          goto LAB_41ba5556;
        }
        if (local_48 == 0) {
          if ((0 < iVar2) && (iVar3 = FUN_41ae3560(&local_94,&local_9c), iVar3 != 0)) {
            FUN_41ba3260(param_1);
          }
          bVar8 = true;
          QPainterPath::elementAt((int)&local_50);
          local_94 = local_50;
          local_90 = local_4c;
          QPainterPath::elementAt((int)&local_50);
          local_9c = local_50;
          local_98 = local_4c;
        }
      }
    }
    iVar2 = QPainterPath::elementCount(in_r2);
    if ((0 < iVar2) && (iVar2 = FUN_41ae3560(&local_94,&local_9c), iVar2 != 0)) {
      FUN_41ba3260(param_1);
    }
    uVar5 = QPainterPath::fillRule(in_r2);
    QPainterPath::setFillRule(param_1,uVar5);
  }
  return param_1;
}
