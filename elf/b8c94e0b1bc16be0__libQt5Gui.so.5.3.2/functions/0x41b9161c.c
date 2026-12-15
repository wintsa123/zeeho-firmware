// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::length、QPainterPath::elementCount、QPainterPath::elementAt、QLineF::length、QBezier::fromPoints，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9161c
// 地址：0x41b9161c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBezier * FUN_41b9161c(float param_1,QBezier *param_2,QPainterPath *param_3,undefined4 *param_4,
                      float *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  longlong lVar9;
  float fVar10;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;

  *param_4 = 0;
  if (param_1 <= 1.0) {
    fVar4 = (float)QPainterPath::length(param_3);
    lVar9 = (ulonglong)(uint)param_1 << 0x20;
    iVar2 = QPainterPath::elementCount(param_3);
    iVar2 = iVar2 + -1;
    for (iVar3 = 0; iVar3 <= iVar2; iVar3 = iVar3 + 1) {
      QPainterPath::elementAt((int)&local_90);
      fVar8 = local_8c;
      fVar6 = local_90;
      fVar10 = (float)((ulonglong)lVar9 >> 0x20);
      if (local_88 == 1) {
        QPainterPath::elementAt((int)&local_6c);
        local_58 = fVar6;
        local_60 = local_6c;
        local_54 = fVar8;
        local_5c = local_68;
        fVar5 = (float)QLineF::length();
        fVar7 = (float)lVar9 + fVar5;
        lVar9 = CONCAT44(fVar10,fVar7);
        if ((iVar2 == iVar3) || (fVar10 <= fVar7 / fVar4)) {
          *param_5 = fVar5;
          QPainterPath::elementAt((int)&local_6c);
          local_98 = local_6c;
          local_94 = local_68;
          fVar4 = fVar6 - local_6c;
          local_84 = fVar6;
          local_80 = fVar8;
          fVar8 = fVar8 - local_68;
          local_78 = (fVar4 + fVar4) / 3.0 + local_6c;
          local_74 = (fVar8 + fVar8) / 3.0 + local_68;
          local_6c = fVar4 / 3.0 + local_6c;
          local_68 = fVar8 / 3.0 + local_68;
          QBezier::fromPoints(param_2,(QPointF *)&local_98,(QPointF *)&local_6c,(QPointF *)&local_78
                              ,(QPointF *)&local_84);
          return param_2;
        }
      }
      else if (local_88 == 2) {
        QPainterPath::elementAt((int)&local_6c);
        local_a0 = fVar6;
        local_98 = local_6c;
        iVar3 = iVar3 + 2;
        local_9c = fVar8;
        local_94 = local_68;
        QPainterPath::elementAt((int)&local_78);
        local_a8 = local_78;
        local_a4 = local_74;
        QPainterPath::elementAt((int)&local_84);
        local_b0 = local_84;
        local_ac = local_80;
        QBezier::fromPoints((QBezier *)&local_60,(QPointF *)&local_98,(QPointF *)&local_a0,
                            (QPointF *)&local_a8,(QPointF *)&local_b0);
        fVar6 = (float)QBezier::length(0.01);
        fVar8 = (float)lVar9 + fVar6;
        lVar9 = CONCAT44(fVar10,fVar8);
        if ((iVar2 == iVar3) || (fVar10 <= fVar8 / fVar4)) {
          *param_5 = fVar6;
          *(float *)param_2 = local_60;
          *(float *)(param_2 + 4) = local_5c;
          *(float *)(param_2 + 8) = local_58;
          *(float *)(param_2 + 0xc) = local_54;
          *(undefined4 *)(param_2 + 0x10) = local_50;
          *(undefined4 *)(param_2 + 0x14) = uStack_4c;
          *(undefined4 *)(param_2 + 0x18) = uStack_48;
          *(undefined4 *)(param_2 + 0x1c) = uStack_44;
          return param_2;
        }
      }
      *param_4 = (int)lVar9;
    }
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  return param_2;
}
