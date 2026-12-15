// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::QRegion、FUN_0001c408、QRegion::isEmpty、QRegion::rects、FUN_0001b644，操作全局量 LAB_0001ba80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b7ce
// 地址：0x1b7ce
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QRegion * FUN_0001b7ce(QRegion *param_1,int param_2)

{
  int iVar1;
  QPainter *this;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  QRegion *this_00;
  QRect *pQVar10;
  int local_d0;
  int local_cc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint *local_a4;
  QRegion aQStack_a0 [4];
  QRect aQStack_9c [4];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  int local_84;
  int *local_80;
  int *piStack_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  QImage aQStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;

  iVar6 = *(int *)(param_2 + 0x34);
  this_00 = (QRegion *)(param_2 + 0x14);
  iVar7 = *(int *)(param_2 + 0x38);
  QRegion::QRegion(param_1);
  if (((*(int **)(param_2 + 0x30) != (int *)0x0) &&
      (iVar1 = (**(code **)(**(int **)(param_2 + 0x30) + 0x48))(), iVar1 != 0)) &&
     (iVar1 = (**(code **)(**(int **)(param_2 + 0x30) + 0x4c))(), iVar1 != 0)) {
    FUN_0001c408((QRect *)&local_38,*(undefined4 *)(param_2 + 0x30));
    QRegion::operator+=(this_00,(QRect *)&local_38);
  }
  iVar1 = QRegion::isEmpty();
  if (iVar1 != 0) {
    if (*(int **)(param_2 + 0x30) == (int *)0x0) {
      return param_1;
    }
    iVar1 = (**(code **)(**(int **)(param_2 + 0x30) + 0x48))();
    if (iVar1 == 0) {
      return param_1;
    }
  }
  QRegion::rects();
  if (*(char *)(param_2 + 100) == '\0') {
    FUN_0001b644(param_2);
  }
  if (*(int *)(param_2 + 0x58) == 0) {
    this = operator_new(4);
    QPainter::QPainter(this,*(QPaintDevice **)(param_2 + 0x54));
    *(QPainter **)(param_2 + 0x58) = this;
  }
  iVar1 = param_2 + 0x10;
  for (local_d0 = 0; iVar2 = QRegion::rectCount(), local_d0 < iVar2; local_d0 = local_d0 + 1) {
    if (1 < *local_a4) {
      if ((local_a4[2] & 0x7fffffff) == 0) {
        local_a4 = (uint *)FUN_0001bd58(0,2);
      }
      else {
        FUN_0001ae10(&local_a4,local_a4[1],local_a4[2] & 0x7fffffff,0);
      }
    }
    iVar2 = 0;
    QRegion::QRegion(aQStack_a0,(int)local_a4 + local_a4[3] + local_d0 * 0x10,0);
    while( true ) {
      if (*(int *)(*(int *)(param_2 + 0x5c) + 0xc) - *(int *)(*(int *)(param_2 + 0x5c) + 8) <= iVar2
         ) break;
      FUN_0001bbc4(param_2 + 0x5c);
      puVar8 = *(undefined4 **)
                (*(int *)(param_2 + 0x5c) + (*(int *)(*(int *)(param_2 + 0x5c) + 8) + iVar2) * 4 +
                0x10);
      local_98 = *puVar8;
      uStack_94 = puVar8[1];
      uStack_90 = puVar8[2];
      uStack_8c = puVar8[3];
      FUN_0001bbc4(param_2 + 0x5c);
      local_cc = *(int *)(*(int *)(*(int *)(param_2 + 0x5c) +
                                   (*(int *)(*(int *)(param_2 + 0x5c) + 8) + iVar2) * 4 + 0x10) +
                         0x10);
      QRegion::intersected(aQStack_9c);
      iVar3 = QRegion::isEmpty();
      if (iVar3 == 0) {
        QRegion::operator-=(aQStack_a0,(QRegion *)aQStack_9c);
        QRegion::rects();
        FUN_0001bdde(auStack_88,&local_38);
        FUN_0001bb32(&local_38);
        for (; (local_84 == 0 && (local_80 != piStack_7c)); local_80 = local_80 + 4) {
          local_78 = *local_80;
          local_74 = local_80[1];
          local_70 = local_80[2];
          local_6c = local_80[3];
          local_84 = 1;
          do {
            if (local_cc == -1) {
              pQVar10 = *(QRect **)(param_2 + 0x58);
              QColor::QColor((QColor *)&local_38,2);
              QPainter::fillRect(pQVar10,(QColor *)&local_78);
              local_cc = (*(int *)(*(int *)(param_2 + 0x10) + 0xc) -
                         *(int *)(*(int *)(param_2 + 0x10) + 8)) + -1;
            }
            for (iVar3 = local_cc; iVar3 != -1; iVar3 = iVar3 + -1) {
              FUN_0001bc60(iVar1,iVar3);
              QPlatformWindow::window();
              iVar4 = QWindow::isVisible();
              if (iVar4 != 0) {
                puVar8 = (undefined4 *)FUN_0001bc60(iVar1,iVar3);
                (**(code **)(*(int *)*puVar8 + 0x10))((QColor *)&local_38);
                local_60 = local_38 - iVar6;
                iStack_5c = local_34 - iVar7;
                iStack_64 = local_74 - iStack_5c;
                local_68 = local_78 - local_60;
                local_60 = local_70 - local_60;
                iStack_5c = local_6c - iStack_5c;
                piVar5 = (int *)FUN_0001bc60(iVar1,iVar3);
                if (*(int *)(*piVar5 + 0xc) != 0) {
                  uVar9 = *(undefined4 *)(param_2 + 0x58);
                  QImage::QImage(aQStack_58,(QImage *)(*(int *)(*piVar5 + 0xc) + 0xc));
                  FUN_0001ad48((QColor *)&local_38,&local_78);
                  FUN_0001ad48(&local_48,&local_68);
                  QPainter::drawImage(uVar9,(QColor *)&local_38,aQStack_58,&local_48,0);
                  QImage::~QImage(aQStack_58);
                }
              }
            }
            local_84 = local_84 + -1;
          } while (local_84 != 0);
          local_84 = 0;
        }
        local_84 = local_84 + 1;
        FUN_0001bb32(auStack_88);
      }
      QRegion::~QRegion((QRegion *)aQStack_9c);
      iVar2 = iVar2 + 1;
    }
    QRegion::~QRegion(aQStack_a0);
  }
  local_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0xffffffff;
  uStack_3c = 0xffffffff;
  if (*(int **)(param_2 + 0x30) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)(param_2 + 0x30) + 0x48))();
    if (iVar6 == 0) {
      (**(code **)(**(int **)(param_2 + 0x30) + 0x50))((QRegion *)&local_38);
      iVar6 = QRegion::intersects((QRect *)this_00);
      if (iVar6 == 0) goto LAB_0001ba80;
    }
    (**(code **)(**(int **)(param_2 + 0x30) + 0x40))
              (&local_b8,*(int **)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x58));
    local_48 = local_b8;
    uStack_44 = uStack_b4;
    uStack_40 = uStack_b0;
    uStack_3c = uStack_ac;
    QRegion::operator+=(param_1,(QRect *)&local_48);
  }
LAB_0001ba80:
  QRegion::operator+=(param_1,this_00);
  QRegion::QRegion((QRegion *)&local_38);
  iVar6 = *(int *)(param_2 + 0x14);
  *(int *)(param_2 + 0x14) = local_38;
  local_38 = iVar6;
  QRegion::~QRegion((QRegion *)&local_38);
  FUN_0001bb32(&local_a4);
  return param_1;
}
