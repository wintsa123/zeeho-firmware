// 功能：实现 subtractOpaqueSiblings：处理相关业务逻辑；调用 QWidgetPrivate::subtractOpaqueSiblings、DataMemoryBarrier、__cxa_guard_acquire、qgetenv、QByteArray::toInt，操作全局量 DAT_41a3a568、DAT_41a3a56c，根据条件分支处理，包含循环遍历。
// 名称：subtractOpaqueSiblings
// 地址：0x418825d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::subtractOpaqueSiblings(QRegion&, bool*, bool) const */

void __thiscall
QWidgetPrivate::subtractOpaqueSiblings
          (QWidgetPrivate *this,QRegion *param_1,bool *param_2,bool param_3)

{
  int iVar1;
  undefined4 *puVar2;
  QWidget *this_00;
  QRegion *pQVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  QWidgetPrivate *this_01;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_a8;
  int local_a4;
  int local_94;
  QRegion aQStack_90 [4];
  QRegion aQStack_8c [4];
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 auStack_68 [16];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar7 = *(int *)(this + 4);
  uVar4 = (uint)DAT_41a3a568;
  DataMemoryBarrier(0x1b);
  if (((DAT_41a3a568 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_41a3a568), iVar1 != 0)) {
    qgetenv((char *)&local_38);
    DAT_41a3a56c = QByteArray::toInt((bool *)&local_38,uVar4 & 1);
    __cxa_guard_release(&DAT_41a3a568);
    FUN_41873c34(&local_38);
  }
  local_a8 = DAT_41a3a56c;
  local_b4 = DAT_41a3a56c;
  if ((DAT_41a3a56c == 0) && (-1 < *(int *)(*(int *)(iVar7 + 0x14) + 8) << 0x1f)) {
    iVar1 = 1;
    QRegion::QRegion((QRegion *)&local_94);
    local_88 = *(int *)(this + 0xa4);
    local_84 = *(int *)(this + 0xa8);
    local_b0 = -1;
    local_a4 = -1;
    while (iVar8 = *(int *)(iVar7 + 0x14), (*(uint *)(iVar8 + 8) & 1) == 0) {
      iVar6 = *(int *)(iVar7 + 4);
      iVar5 = *(int *)(*(int *)(iVar6 + 8) + 4);
      iVar9 = iVar5 + 0xc;
      local_38 = iVar7;
      local_b8 = FUN_4188ac50(iVar9,&local_38);
      FUN_41876b0e(auStack_68,iVar6,iVar8 + 0x10);
      iVar8 = 1;
      while( true ) {
        local_b8 = local_b8 + 1;
        iVar6 = FUN_4188ac06(iVar9);
        if (iVar6 <= local_b8) break;
        puVar2 = (undefined4 *)FUN_4188ac10(iVar9,local_b8);
        this_00 = (QWidget *)FUN_4188a9ce(*puVar2);
        if (((this_00 != (QWidget *)0x0) && (iVar6 = QWidget::isVisible(this_00), iVar6 != 0)) &&
           (-1 < *(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f)) {
          FUN_41876b0e(&local_58,*(undefined4 *)(this_00 + 4),*(int *)(this_00 + 0x14) + 0x10);
          iVar6 = FUN_4188040e(&local_58,auStack_68);
          if (iVar6 != 0) {
            if (iVar1 != 0) {
              QRegion::boundingRect();
              local_b4 = local_78;
              local_a8 = local_74;
              local_a4 = local_70;
              local_b0 = local_6c;
            }
            local_38 = local_b4 + local_88;
            local_34 = local_a8 + local_84;
            local_30 = local_88 + local_a4;
            local_2c = local_84 + local_b0;
            iVar1 = FUN_4188040e(&local_58,(QRegion *)&local_38);
            if (iVar1 != 0) {
              if (iVar8 != 0) {
                FUN_41876aee((QRegion *)&local_38,param_1,&local_88);
                iVar8 = local_38;
                local_38 = local_94;
                local_94 = iVar8;
                QRegion::~QRegion((QRegion *)&local_38);
              }
              local_80 = *(int *)(*(int *)(this_00 + 0x14) + 0x10);
              local_7c = *(int *)(*(int *)(this_00 + 0x14) + 0x14);
              clipRect();
              QRegion::QRegion(aQStack_90,(QRegion *)&local_94);
              local_38 = local_80 + local_48;
              local_30 = local_80 + local_40;
              local_34 = local_44 + local_7c;
              local_2c = local_7c + local_3c;
              QRegion::operator&=(aQStack_90,(QRect *)&local_38);
              iVar8 = *(int *)(*(int *)(this_00 + 4) + 0x40);
              if (((iVar8 == 0) || (-1 < *(char *)(iVar8 + 0x44))) ||
                 (*(int *)(*(int *)(this_00 + 4) + 0x68) != 0)) {
                iVar8 = 0;
              }
              else {
                FUN_41876aee((QRect *)&local_38,iVar8 + 0x20,&local_80);
                QRegion::operator&=(aQStack_90,(QRegion *)&local_38);
                QRegion::~QRegion((QRegion *)&local_38);
                iVar8 = iVar1;
              }
              iVar6 = QRegion::isEmpty();
              if (iVar6 == 0) {
                this_01 = *(QWidgetPrivate **)(this_00 + 4);
                if (((int)((uint)(byte)this_01[0xfe] << 0x1e) < 0) || (param_3)) {
                  if (iVar8 == 0) {
                    local_38 = local_58 - local_88;
                    local_30 = local_50 - local_88;
                    local_34 = local_54 - local_84;
                    local_2c = local_4c - local_84;
                    QRegion::QRegion(aQStack_8c,&local_38,0);
                    goto LAB_41882882;
                  }
                  local_38 = -local_88;
                  local_34 = -local_84;
                  FUN_4188a98c(aQStack_90,&local_38);
                  QRegion::operator-=(param_1,aQStack_90);
                }
                else {
                  if (param_2 != (bool *)0x0) {
                    *param_2 = true;
                  }
                  iVar8 = FUN_4188ac20(this_01 + 0xc);
                  if (iVar8 != 0) goto LAB_418828a8;
                  pQVar3 = (QRegion *)getOpaqueChildren(this_01);
                  QRegion::QRegion(aQStack_8c,pQVar3);
                  local_38 = local_80 - local_88;
                  local_34 = local_7c - local_84;
                  FUN_4188a98c(aQStack_8c,&local_38);
LAB_41882882:
                  QRegion::operator-=(param_1,aQStack_8c);
                  QRegion::~QRegion(aQStack_8c);
                }
                iVar8 = QRegion::isEmpty();
                if (iVar8 != 0) {
                  QRegion::~QRegion(aQStack_90);
                  goto LAB_41882852;
                }
                QRegion::~QRegion(aQStack_90);
                iVar8 = iVar1;
              }
              else {
LAB_418828a8:
                iVar8 = 0;
                QRegion::~QRegion(aQStack_90);
                iVar1 = 0;
              }
            }
          }
        }
      }
      iVar7 = *(int *)(*(int *)(iVar7 + 4) + 8);
      local_88 = local_88 + *(int *)(iVar5 + 0xa4);
      local_84 = local_84 + *(int *)(iVar5 + 0xa8);
      if (iVar7 == 0) break;
    }
LAB_41882852:
    QRegion::~QRegion((QRegion *)&local_94);
  }
  return;
}
