// 功能：QBoxLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x41877f98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::setGeometry(QRect const&) */

void __thiscall QBoxLayout::setGeometry(QBoxLayout *this,QRect *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int local_80;
  int local_64;
  int local_60 [2];
  undefined1 auStack_58 [8];
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar12 = *(int *)(this + 4);
  if (((((int)((uint)*(byte *)(iVar12 + 0xb0) << 0x1e) < 0) ||
       ((**(code **)(*(int *)this + 0x34))(&local_38,this), *(int *)param_1 != local_38)) ||
      (*(int *)(param_1 + 8) != local_30)) ||
     ((*(int *)(param_1 + 4) != local_34 || (*(int *)(param_1 + 0xc) != local_2c)))) {
    (**(code **)(*(int *)this + 0x34))(auStack_58,this);
    QLayout::setGeometry((QLayout *)this,param_1);
    if ((int)((uint)*(byte *)(iVar12 + 0xb0) << 0x1e) < 0) {
      FUN_418779a2(iVar12);
    }
    if (*(int *)(this + 0xc) == 0) {
      local_48 = *(int *)param_1;
      iStack_44 = *(int *)(param_1 + 4);
      local_40 = *(int *)(param_1 + 8);
      iStack_3c = *(int *)(param_1 + 0xc);
    }
    else {
      QLayout::alignmentRect((QRect *)&local_48);
    }
    iVar15 = *(int *)(iVar12 + 0x9c) + local_48;
    iVar5 = local_40 - *(int *)(iVar12 + 0xa4);
    iVar6 = iStack_44 + *(int *)(iVar12 + 0xa0);
    iVar8 = iStack_3c - *(int *)(iVar12 + 0xa8);
    FUN_41878376(&local_64,iVar12 + 0x74);
    if (*(uint *)(iVar12 + 0xb4) < 2) {
      local_80 = iVar5 - iVar15;
      iVar14 = iVar15;
    }
    else {
      local_80 = iVar8 - iVar6;
      iVar14 = iVar6;
    }
    local_80 = local_80 + 1;
    iVar7 = *(int *)(local_64 + 4);
    if (((int)((uint)*(byte *)(iVar12 + 0xb0) << 0x1f) < 0) && (1 < *(uint *)(iVar12 + 0xb4))) {
      iVar9 = (iVar5 - iVar15) + 1;
      for (iVar17 = 0; iVar17 < iVar7; iVar17 = iVar17 + 1) {
        puVar1 = (undefined4 *)FUN_4187835a(iVar12 + 0x70,iVar17);
        puVar1 = (undefined4 *)*puVar1;
        iVar2 = (**(code **)(*(int *)*puVar1 + 0x24))();
        if (iVar2 != 0) {
          (**(code **)(*(int *)*puVar1 + 0xc))(local_60);
          iVar2 = local_60[0];
          (**(code **)(*(int *)*puVar1 + 0x10))(&local_38);
          iVar4 = local_38;
          if (iVar9 <= local_38) {
            iVar4 = iVar9;
          }
          if (iVar4 < iVar2) {
            iVar4 = iVar2;
          }
          piVar10 = (int *)*puVar1;
          pcVar11 = *(code **)(*piVar10 + 0x28);
          iVar2 = FUN_41878700(&local_64,iVar17);
          uVar3 = (*pcVar11)(piVar10,iVar4);
          *(undefined4 *)(iVar2 + 0xc) = uVar3;
          iVar4 = FUN_41878700(&local_64,iVar17);
          *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 0xc);
        }
      }
    }
    uVar16 = *(uint *)(iVar12 + 0xb4);
    iVar9 = QLayout::parentWidget((QLayout *)this);
    if ((iVar9 != 0) && (iVar9 = QWidget::layoutDirection(), iVar9 == 1)) {
      if (*(int *)(iVar12 + 0xb4) == 0) {
        uVar16 = 1;
      }
      else if (*(int *)(iVar12 + 0xb4) == 1) {
        uVar16 = 0;
      }
    }
    qGeomCalc((QVector *)&local_64,0,iVar7,iVar14,local_80,-1);
    if (uVar16 < 2) {
      uVar13 = uVar16 & 1;
      if (local_50 < *(int *)(param_1 + 8)) {
        uVar13 = uVar13 ^ 1;
      }
    }
    else {
      uVar13 = (uint)(local_4c < *(int *)(param_1 + 0xc));
    }
    for (iVar14 = 1; iVar9 = iVar14 + -1, iVar9 < iVar7; iVar14 = iVar14 + 1) {
      if (uVar13 != 0) {
        iVar9 = iVar7 - iVar14;
      }
      puVar1 = (undefined4 *)FUN_4187835a(iVar12 + 0x70,iVar9);
      puVar1 = (undefined4 *)*puVar1;
      switch(uVar16) {
      case 0:
        piVar10 = (int *)*puVar1;
        pcVar11 = *(code **)(*piVar10 + 0x18);
        iVar9 = iVar9 * 0x24 + *(int *)(local_64 + 0xc) + local_64;
        local_38 = *(int *)(iVar9 + 0x1c);
        local_30 = local_38 + *(int *)(iVar9 + 0x20) + -1;
        local_2c = iVar8;
        local_34 = iVar6;
        break;
      case 1:
        piVar10 = (int *)*puVar1;
        pcVar11 = *(code **)(*piVar10 + 0x18);
        iVar17 = iVar9 * 0x24 + *(int *)(local_64 + 0xc) + local_64;
        iVar9 = *(int *)(iVar17 + 0x20);
        local_38 = (((iVar15 + iVar5) - *(int *)(iVar17 + 0x1c)) - iVar9) + 1;
        local_30 = local_38 + iVar9 + -1;
        local_2c = iVar8;
        local_34 = iVar6;
        goto LAB_4187815c;
      case 2:
        piVar10 = (int *)*puVar1;
        pcVar11 = *(code **)(*piVar10 + 0x18);
        iVar9 = iVar9 * 0x24 + *(int *)(local_64 + 0xc) + local_64;
        local_34 = *(int *)(iVar9 + 0x1c);
        local_2c = local_34 + *(int *)(iVar9 + 0x20) + -1;
        local_38 = iVar15;
        local_30 = iVar5;
        break;
      case 3:
        piVar10 = (int *)*puVar1;
        pcVar11 = *(code **)(*piVar10 + 0x18);
        iVar17 = iVar9 * 0x24 + *(int *)(local_64 + 0xc) + local_64;
        iVar9 = *(int *)(iVar17 + 0x20);
        local_34 = (((iVar6 + iVar8) - *(int *)(iVar17 + 0x1c)) - iVar9) + 1;
        local_2c = local_34 + iVar9 + -1;
        local_38 = iVar15;
        local_30 = iVar5;
LAB_4187815c:
        (*pcVar11)(piVar10,&local_38);
      default:
        goto switchD_418780d8_default;
      }
      (*pcVar11)(piVar10,&local_38);
switchD_418780d8_default:
    }
    FUN_41878336(&local_64);
  }
  return;
}
