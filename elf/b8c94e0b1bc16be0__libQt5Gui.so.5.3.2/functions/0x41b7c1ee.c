// 功能：实现 stroke：处理相关业务逻辑；调用 QPaintEngineEx::stroke、operator_new、malloc、QPen::joinStyle、QStroker::joinModeForJoin，操作全局量 LAB_41b7c862、LAB_41b7c7e8，根据条件分支处理，包含循环遍历。
// 名称：stroke
// 地址：0x41b7c1ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::stroke(QVectorPath const&, QPen const&) */

void __thiscall QPaintEngineEx::stroke(QPaintEngineEx *this,QVectorPath *param_1,QPen *param_2)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  QPointF *pQVar8;
  int iVar9;
  QBrush *this_00;
  QTransform *this_01;
  QStrokerOps *this_02;
  int iVar10;
  QPointF *pQVar11;
  QPointF *pQVar12;
  float fVar13;
  float extraout_s0;
  undefined4 uVar14;
  undefined4 extraout_s1;
  undefined4 uVar18;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int extraout_s2;
  uint extraout_s3;
  uint local_134;
  int local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  uint local_d4;
  float local_bc;
  undefined4 local_b8;
  int local_b4;
  uint local_b0;
  float local_90 [11];
  float local_64;
  undefined4 uStack_60;
  int local_5c;
  uint local_58;

  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  iVar9 = *(int *)(this + 0x10);
  if (*(int *)(iVar9 + 0xfc) == 0) {
    iVar10 = *(int *)(param_1 + 8) + 4;
    piVar1 = operator_new(0x18);
    *piVar1 = iVar10;
    if (iVar10 == 0) {
      piVar1[2] = 0;
    }
    else {
      pvVar2 = malloc(iVar10 * 4);
      piVar1[2] = (int)pvVar2;
    }
    piVar1[3] = iVar10;
    piVar1[1] = 0;
    if (iVar10 == 0) {
      piVar1[5] = 0;
    }
    else {
      pvVar2 = malloc(iVar10 * 4);
      piVar1[5] = (int)pvVar2;
    }
    piVar1[4] = 0;
    *(int **)(iVar9 + 0xfc) = piVar1;
    *(undefined4 *)(iVar9 + 0x84) = 0x41b7c1c3;
    *(undefined4 *)(iVar9 + 0x88) = 0x41b7c197;
    *(undefined4 *)(iVar9 + 0x8c) = 0x41b7c11f;
  }
  if (*(int *)(iVar9 + 0x104) == *(int *)param_2) {
    if (*(int *)(iVar9 + 0x100) == 0) {
      return;
    }
  }
  else {
    QPen::operator=((QPen *)(iVar9 + 0x104),param_2);
    QPen::joinStyle(param_2);
    uVar3 = QStroker::joinModeForJoin();
    *(undefined4 *)(iVar9 + 0x9c) = uVar3;
    QPen::capStyle(param_2);
    uVar3 = QStroker::joinModeForCap();
    *(undefined4 *)(iVar9 + 0x98) = uVar3;
    uVar3 = QPen::miterLimit(param_2);
    *(undefined4 *)(iVar9 + 0x94) = uVar3;
    fVar13 = (float)QPen::widthF(param_2);
    if (fVar13 == 0.0) {
      fVar13 = 1.0;
    }
    *(float *)(iVar9 + 0x90) = fVar13;
    iVar10 = QPen::style(param_2);
    if (iVar10 == 1) {
      iVar10 = iVar9 + 0x58;
    }
    else {
      if (iVar10 == 0) {
        *(undefined4 *)(iVar9 + 0x100) = 0;
        return;
      }
      QPen::dashPattern();
      if (local_90[0] != *(float *)(iVar9 + 0xec)) {
        FUN_41b7c9a4(&local_64,local_90);
        fVar13 = *(float *)(iVar9 + 0xec);
        *(float *)(iVar9 + 0xec) = local_64;
        local_64 = fVar13;
        FUN_41b7ca10(&local_64);
      }
      FUN_41b7ca10(local_90);
      uVar3 = QPen::dashOffset(param_2);
      iVar10 = iVar9 + 0xb0;
      *(undefined4 *)(iVar9 + 0xf0) = uVar3;
    }
    *(int *)(iVar9 + 0x100) = iVar10;
  }
  this_01 = (QTransform *)&local_64;
  iVar10 = QPen::style(param_2);
  if (1 < iVar10) {
    if (*(int *)(this + 4) == 0) goto LAB_41b7c862;
    iVar10 = FUN_41b7c988(param_2,*(undefined4 *)(*(int *)(this + 4) + 0x34));
    if (iVar10 == 0) {
      QTransform::inverted((bool *)this_01);
      FUN_41afc2d0((QRectF *)local_90,iVar9 + 0x108);
      QTransform::mapRect(this_01,(QRectF *)local_90);
      iVar10 = *(int *)(iVar9 + 0x100);
      fVar13 = extraout_s0;
      uVar3 = extraout_s1;
      iVar4 = extraout_s2;
      uVar7 = extraout_s3;
      local_bc = extraout_s0;
      local_b8 = extraout_s1;
      local_b4 = extraout_s2;
      local_b0 = extraout_s3;
    }
    else {
      iVar10 = *(int *)(iVar9 + 0x100);
      FUN_41afc2d0(this_01,iVar9 + 0x108);
      fVar13 = local_64;
      uVar3 = uStack_60;
      iVar4 = local_5c;
      uVar7 = local_58;
    }
    *(float *)(iVar10 + 0x10) = fVar13;
    *(undefined4 *)(iVar10 + 0x14) = uVar3;
    *(int *)(iVar10 + 0x18) = iVar4;
    *(uint *)(iVar10 + 0x1c) = uVar7;
  }
  piVar1 = *(int **)param_1;
  pQVar11 = *(QPointF **)(param_1 + 4);
  uVar3 = *(undefined4 *)(iVar9 + 0x98);
  pQVar8 = pQVar11 + *(int *)(param_1 + 8) * 8;
  iVar10 = *(int *)(iVar9 + 0xfc);
  local_134 = 0x2002;
  *(undefined4 *)(iVar10 + 0x10) = 0;
  *(undefined4 *)(iVar10 + 4) = 0;
  if (*(int *)(param_1 + 8) < 3) {
    local_134 = 0x2000;
  }
  iVar10 = QStroker::capForJoinMode(uVar3);
  if ((iVar10 == 0x20) ||
     (iVar10 = QStroker::joinForJoinMode(*(undefined4 *)(iVar9 + 0x9c)), iVar10 == 0x80)) {
    local_134 = local_134 | 4;
  }
  if (*(int *)(this + 4) == 0) {
LAB_41b7c862:
    FUN_41b7c988(param_2,uRam00000038);
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(0xff,0x41b7c86c);
    (*pcVar6)();
  }
  iVar10 = FUN_41b7c988(param_2,*(undefined4 *)(*(int *)(this + 4) + 0x34));
  iVar4 = *(int *)(this + 4);
  if (iVar10 != 0) {
    if (iVar4 != 0) {
      iVar4 = iVar4 + -4;
    }
    iVar10 = QTransform::type((QTransform *)(iVar4 + 0x6c));
    if (iVar10 < 0x10) {
      iVar10 = *(int *)(iVar9 + 0x100);
      QTransform::QTransform(this_01);
      qt_scaleForTransform(this_01,local_90);
      piVar5 = *(int **)(iVar9 + 0x100);
      uVar3 = *(undefined4 *)(iVar9 + 0xfc);
      if (local_90[0] == 0.0) {
        local_90[0] = 0.5;
      }
      else {
        local_90[0] = 0.5 / local_90[0];
      }
      *(float *)(iVar10 + 0x24) = local_90[0];
      (**(code **)(*piVar5 + 8))(piVar5,uVar3);
      if (piVar1 == (int *)0x0) {
        iVar10 = *(int *)(this + 4);
        if (iVar10 != 0) {
          iVar10 = iVar10 + -4;
        }
        uVar15 = QTransform::map((QTransform *)(iVar10 + 0x6c),pQVar11);
        local_f0 = uVar15;
        FUN_41b7cab2(*(undefined4 *)(iVar9 + 0x100));
        while( true ) {
          pQVar11 = pQVar11 + 8;
          if (pQVar8 <= pQVar11) break;
          iVar10 = *(int *)(this + 4);
          if (iVar10 != 0) {
            iVar10 = iVar10 + -4;
          }
          uVar16 = QTransform::map((QTransform *)(iVar10 + 0x6c),pQVar11);
          local_e8 = uVar16;
          FUN_41b7cae0(*(undefined4 *)(iVar9 + 0x100));
        }
        if (*(int *)(param_1 + 0xc) << 0x11 < 0) goto LAB_41b7c7e8;
      }
      else {
        while( true ) {
          if (pQVar8 <= pQVar11) break;
          iVar10 = *piVar1;
          if (iVar10 == 1) {
            iVar10 = *(int *)(this + 4);
            if (iVar10 != 0) {
              iVar10 = iVar10 + -4;
            }
            uVar15 = QTransform::map((QTransform *)(iVar10 + 0x6c),pQVar11);
            local_118 = uVar15;
            FUN_41b7cae0(*(undefined4 *)(iVar9 + 0x100));
LAB_41b7c716:
            pQVar11 = pQVar11 + 8;
            piVar1 = piVar1 + 1;
          }
          else if (iVar10 == 2) {
            iVar10 = *(int *)(this + 4);
            if (iVar10 != 0) {
              iVar10 = iVar10 + -4;
            }
            uVar15 = QTransform::map((QTransform *)(iVar10 + 0x6c),pQVar11);
            iVar10 = *(int *)(this + 4);
            if (iVar10 != 0) {
              iVar10 = iVar10 + -4;
            }
            local_100 = uVar15;
            uVar16 = QTransform::map((QTransform *)(iVar10 + 0x6c),pQVar11 + 8);
            iVar10 = *(int *)(this + 4);
            pQVar12 = pQVar11 + 0x10;
            if (iVar10 != 0) {
              iVar10 = iVar10 + -4;
            }
            pQVar11 = pQVar11 + 0x18;
            local_108 = uVar16;
            uVar17 = QTransform::map((QTransform *)(iVar10 + 0x6c),pQVar12);
            piVar1 = piVar1 + 3;
            local_110 = uVar17;
            FUN_41b7ca6e((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                         (int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                         (int)((ulonglong)uVar17 >> 0x20),*(undefined4 *)(iVar9 + 0x100));
            local_134 = local_134 | 4;
          }
          else if (iVar10 == 0) {
            iVar10 = *(int *)(this + 4);
            if (iVar10 != 0) {
              iVar10 = iVar10 + -4;
            }
            uVar15 = QTransform::map((QTransform *)(iVar10 + 0x6c),pQVar11);
            local_120 = uVar15;
            FUN_41b7cab2(*(undefined4 *)(iVar9 + 0x100));
            goto LAB_41b7c716;
          }
        }
        if (*(int *)(param_1 + 0xc) << 0x11 < 0) {
          iVar10 = *(int *)(this + 4);
          if (iVar10 != 0) {
            iVar10 = iVar10 + -4;
          }
          uVar15 = QTransform::map((QTransform *)(iVar10 + 0x6c),*(QPointF **)(param_1 + 4));
          local_f8 = uVar15;
LAB_41b7c7e8:
          FUN_41b7cae0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar9 + 0x100));
        }
      }
      (**(code **)(**(int **)(iVar9 + 0x100) + 0xc))();
    }
    else {
      FUN_41b75dbe(this_01,param_1);
      QTransform::map((QPainterPath *)local_90);
      QPainterPath::~QPainterPath((QPainterPath *)this_01);
      pvVar2 = *(void **)(iVar9 + 0xfc);
      this_02 = *(QStrokerOps **)(iVar9 + 0x100);
      QTransform::QTransform(this_01);
      QStrokerOps::strokePath(this_02,(QPainterPath *)local_90,pvVar2,this_01);
      QPainterPath::~QPainterPath((QPainterPath *)local_90);
    }
    iVar9 = *(int *)(iVar9 + 0xfc);
    uStack_dc = *(undefined4 *)(iVar9 + 8);
    local_d8 = *(undefined4 *)(iVar9 + 0x10);
    local_e0 = *(undefined4 *)(iVar9 + 0x14);
    iVar9 = *(int *)(this + 4);
    local_d4 = local_134;
    if (iVar9 != 0) {
      iVar9 = iVar9 + -4;
    }
    FUN_41aee078((QTransform *)&local_bc,iVar9 + 0x6c);
    iVar9 = *(int *)(this + 4);
    if (iVar9 != 0) {
      iVar9 = iVar9 + -4;
    }
    QTransform::QTransform(this_01);
    this_00 = (QBrush *)&local_124;
    QTransform::operator=((QTransform *)(iVar9 + 0x6c),this_01);
    (**(code **)(*(int *)this + 0x94))(this);
    QPen::brush();
    if (*(int *)(local_124 + 4) != 1) {
      FUN_41aee078((QPainterPath *)local_90,local_124 + 0x18);
      QTransform::operator*(this_01,(QTransform *)local_90);
      QBrush::setTransform(this_00,this_01);
    }
    this_01 = (QTransform *)&local_e0;
    (**(code **)(*(int *)this + 0x60))(this,this_01,this_00);
    iVar9 = *(int *)(this + 4);
    if (iVar9 != 0) {
      iVar9 = iVar9 + -4;
    }
    QTransform::operator=((QTransform *)(iVar9 + 0x6c),(QTransform *)&local_bc);
    (**(code **)(*(int *)this + 0x94))(this);
    goto LAB_41b7c550;
  }
  iVar10 = *(int *)(iVar9 + 0x100);
  if (iVar4 != 0) {
    iVar4 = iVar4 + -4;
  }
  qt_scaleForTransform((QTransform *)(iVar4 + 0x6c),(float *)this_01);
  piVar5 = *(int **)(iVar9 + 0x100);
  uVar3 = *(undefined4 *)(iVar9 + 0xfc);
  pcVar6 = *(code **)(*piVar5 + 8);
  if (local_64 == 0.0) {
    fVar13 = 0.5;
  }
  else {
    fVar13 = 0.5 / local_64;
  }
  *(float *)(iVar10 + 0x24) = fVar13;
  (*pcVar6)(piVar5,uVar3);
  if (piVar1 == (int *)0x0) {
    FUN_41b7cab2(*(undefined4 *)pQVar11,*(undefined4 *)(pQVar11 + 4),*(undefined4 *)(iVar9 + 0x100))
    ;
    while( true ) {
      pQVar12 = pQVar11 + 8;
      uVar3 = *(undefined4 *)(iVar9 + 0x100);
      if (pQVar8 <= pQVar12) break;
      FUN_41b7cae0(*(undefined4 *)pQVar12,*(undefined4 *)(pQVar11 + 0xc),uVar3);
      pQVar11 = pQVar12;
    }
    if (*(int *)(param_1 + 0xc) << 0x11 < 0) {
      uVar18 = (*(undefined4 **)(param_1 + 4))[1];
      uVar14 = **(undefined4 **)(param_1 + 4);
      goto LAB_41b7c510;
    }
  }
  else {
    while (pQVar11 < pQVar8) {
      iVar10 = *piVar1;
      if (iVar10 == 1) {
        FUN_41b7cae0(*(undefined4 *)pQVar11,*(undefined4 *)(pQVar11 + 4),
                     *(undefined4 *)(iVar9 + 0x100));
LAB_41b7c3e4:
        piVar1 = piVar1 + 1;
        pQVar11 = pQVar11 + 8;
      }
      else if (iVar10 == 2) {
        piVar1 = piVar1 + 3;
        FUN_41b7ca6e(*(undefined4 *)pQVar11,*(undefined4 *)(pQVar11 + 4),
                     *(undefined4 *)(pQVar11 + 8),*(undefined4 *)(pQVar11 + 0xc),
                     *(undefined4 *)(pQVar11 + 0x10),*(undefined4 *)(pQVar11 + 0x14),
                     *(undefined4 *)(iVar9 + 0x100));
        local_134 = local_134 | 4;
        pQVar11 = pQVar11 + 0x18;
      }
      else if (iVar10 == 0) {
        FUN_41b7cab2(*(undefined4 *)pQVar11,*(undefined4 *)(pQVar11 + 4),
                     *(undefined4 *)(iVar9 + 0x100));
        goto LAB_41b7c3e4;
      }
    }
    if (*(int *)(param_1 + 0xc) << 0x11 < 0) {
      uVar3 = *(undefined4 *)(iVar9 + 0x100);
      uVar18 = (*(undefined4 **)(param_1 + 4))[1];
      uVar14 = **(undefined4 **)(param_1 + 4);
LAB_41b7c510:
      FUN_41b7cae0(uVar14,uVar18,uVar3);
    }
  }
  (**(code **)(**(int **)(iVar9 + 0x100) + 0xc))();
  iVar9 = *(int *)(iVar9 + 0xfc);
  local_5c = *(int *)(iVar9 + 0x10);
  if (local_5c == 0) {
    return;
  }
  uStack_60 = *(undefined4 *)(iVar9 + 8);
  this_00 = (QBrush *)local_90;
  local_64 = *(float *)(iVar9 + 0x14);
  local_58 = local_134;
  pcVar6 = *(code **)(*(int *)this + 0x60);
  QPen::brush();
  (*pcVar6)(this,this_01,this_00);
LAB_41b7c550:
  QBrush::~QBrush(this_00);
  QVectorPath::~QVectorPath((QVectorPath *)this_01);
  return;
}
