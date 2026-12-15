// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::QPainterPath、QPainterPath::elementCount、QPainterPath::elementAt、FUN_41ae3560、FUN_41b9394c，操作全局量 LAB_41b948c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b94858
// 地址：0x41b94858
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

QPainterPath * FUN_41b94858(float param_1,QPainterPath *param_2,QPainterPath *param_3)

{
  longlong lVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  QBezier *this;
  int extraout_r2;
  int extraout_r3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float local_178;
  float local_174;
  undefined4 local_170;
  float local_16c;
  undefined4 local_168;
  float local_164;
  undefined4 local_160;
  float local_15c;
  undefined4 local_158;
  float local_154;
  undefined1 auStack_150 [8];
  int local_148;
  undefined4 local_144;
  float local_140;
  undefined4 local_138;
  float local_134;
  undefined4 local_12c;
  float local_128;
  undefined4 local_120;
  float local_11c;
  float local_114 [4];
  float local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_a4 [2];
  undefined8 local_9c;
  undefined8 local_94;
  undefined4 local_8c;
  uint uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_64;
  undefined4 local_60;

  iVar5 = 1;
  QPainterPath::QPainterPath(param_2);
  do {
    iVar2 = QPainterPath::elementCount(param_3);
    if (iVar2 <= iVar5) {
      QPainterPath::elementCount(param_3);
      QPainterPath::elementAt((int)&local_84);
      local_c4 = local_84;
      local_c0 = local_80;
      QPainterPath::elementAt((int)&local_64);
      local_a4[0] = local_64;
      local_a4[1] = (float)local_60;
      iVar5 = FUN_41ae3560(&local_c4,local_a4);
      if (iVar5 != 0) {
        QPainterPath::elementAt((int)&local_84);
        local_c4 = local_84;
        local_c0 = local_80;
        QPainterPath::elementAt((int)&local_64);
        local_a4[0] = local_64;
        local_a4[1] = (float)local_60;
        FUN_41b9394c(param_1,&local_c4,local_a4,param_2);
      }
      return param_2;
    }
    QPainterPath::elementAt((int)auStack_150);
    if (local_148 == 1) {
      QPainterPath::elementAt((int)&local_84);
      local_c4 = local_84;
      local_c0 = local_80;
      QPainterPath::elementAt((int)&local_64);
      local_a4[0] = local_64;
      local_a4[1] = (float)local_60;
      FUN_41b9394c(param_1,&local_c4,local_a4,param_2);
    }
    else {
      this = (QBezier *)&local_104;
      QPainterPath::elementAt((int)&local_144);
      local_170 = local_144;
      local_16c = local_140;
      QPainterPath::elementAt((int)&local_138);
      local_168 = local_138;
      local_164 = local_134;
      QPainterPath::elementAt((int)&local_12c);
      iVar5 = iVar5 + 2;
      local_160 = local_12c;
      local_15c = local_128;
      QPainterPath::elementAt((int)&local_120);
      local_158 = local_120;
      local_154 = local_11c;
      QBezier::fromPoints(this,(QPointF *)&local_170,(QPointF *)&local_168,(QPointF *)&local_160,
                          (QPointF *)&local_158);
      iVar2 = extraout_r2;
      if (param_1 < local_16c) {
        iVar2 = 1;
      }
      if (param_1 >= local_16c) {
        iVar2 = 0;
      }
      iVar3 = extraout_r1;
      if (param_1 < local_164) {
        iVar3 = 1;
      }
      if (param_1 >= local_164) {
        iVar3 = 0;
      }
      iVar4 = extraout_r3;
      if (param_1 < local_15c) {
        iVar4 = 1;
      }
      if (param_1 >= local_15c) {
        iVar4 = 0;
      }
      iVar2 = iVar4 + iVar2 + iVar3 + (uint)(param_1 < local_154);
      if (iVar2 != 4) {
        if (iVar2 != 0) {
          QTransform::QTransform((QTransform *)&local_64);
          local_e4 = local_104;
          local_e0 = uStack_100;
          uStack_dc = uStack_fc;
          uStack_d8 = uStack_f8;
          local_d4 = local_f4;
          uStack_d0 = uStack_f0;
          local_cc = fStack_ec;
          local_c8 = fStack_e8;
          QBezier::mapBy((QTransform *)&local_c4);
          local_174 = 1.0;
          local_178 = 0.0;
          iVar2 = QBezier::stationaryYPoints((QBezier *)&local_c4,&local_178,&local_174);
          local_9c._4_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_114[0] = 0.0;
          local_9c._0_4_ = 0;
          lVar1 = (ulonglong)local_9c._4_4_ << 0x20;
          local_94._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_94._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uVar9 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
          local_8c = 0;
          uStack_88 = local_9c._4_4_;
          local_a4[0] = local_e4;
          local_a4[1] = (float)local_e0;
          if (iVar2 < 1) {
            iVar3 = 0;
          }
          else {
            local_114[1] = local_178;
            local_9c = FUN_41b56cfe(&local_e4);
            uVar9 = CONCAT44(local_94._4_4_,(undefined4)local_94);
            iVar3 = 1;
            lVar1 = local_9c;
            if (iVar2 != 1) {
              iVar3 = 2;
              local_114[2] = local_174;
              uVar9 = FUN_41b56cfe(&local_e4);
              local_94 = uVar9;
              lVar1 = local_9c;
            }
          }
          iVar3 = iVar3 + 1;
          pfVar6 = local_a4;
          pfVar7 = local_114;
          local_114[iVar3] = 1.0;
          local_9c = lVar1;
          local_94 = uVar9;
          pfVar6[iVar3 * 2] = local_cc;
          local_a4[iVar3 * 2 + 1] = local_c8;
          fVar10 = 0.0;
          do {
            fVar11 = pfVar6[3];
            fVar8 = fVar10;
            if (param_1 < pfVar6[1] != param_1 < fVar11) {
              fVar8 = (float)QBezier::tForY((QBezier *)&local_c4,*pfVar7,pfVar7[1],param_1);
              if (param_1 < fVar11) {
                QBezier::getSubRange(fVar10,fVar8);
                FUN_41b939d2(param_2,&local_84);
              }
            }
            pfVar6 = pfVar6 + 2;
            pfVar7 = pfVar7 + 1;
            fVar10 = fVar8;
          } while (local_a4 + iVar3 * 2 != pfVar6);
          if (param_1 < fVar11) goto LAB_41b948c0;
          this = (QBezier *)&local_84;
          QBezier::getSubRange(fVar8,1.0);
        }
        FUN_41b939d2(param_2,this);
      }
    }
LAB_41b948c0:
    iVar5 = iVar5 + 1;
  } while( true );
}
