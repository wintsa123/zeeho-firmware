// 功能：实现 sizeFromContents：检查条件或比较数据并返回判断结果；调用 QCommonStyle::sizeFromContents、FUN_418a7fe6、QStyle::proxy、QIcon::isNull、FUN_418a7772，操作全局量 LAB_4189c77e、LAB_4189c75e，按多分支选择处理路径，读写参数对象字段。
// 名称：sizeFromContents
// 地址：0x4189c568
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::sizeFromContents(QStyle::ContentsType, QStyleOption const*, QSize const&, QWidget
   const*) const */

int * QCommonStyle::sizeFromContents
                (int *param_1,QStyle *param_2,int param_3,int *param_4,int *param_5,
                QGroupBox *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int local_80;
  int iStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_38;
  int local_34;

  uVar9 = *(undefined4 *)(param_2 + 4);
  iVar6 = param_5[1];
  *param_1 = *param_5;
  param_1[1] = iVar6;
  switch(param_3) {
  case 0:
    iVar6 = FUN_418a7fe6(param_4);
    if (iVar6 != 0) {
      iVar5 = *param_5;
      iVar10 = param_5[1];
      piVar3 = (int *)QStyle::proxy(param_2);
      iVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,0,iVar6,param_6);
      piVar3 = (int *)QStyle::proxy(param_2);
      iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,5,iVar6,param_6);
      iVar2 = iVar2 + iVar4 * 2;
      iVar5 = iVar5 + iVar2;
      iVar2 = iVar2 + iVar10;
      if (*(int *)(iVar6 + 0x30) << 0x1c < 0) {
        piVar3 = (int *)QStyle::proxy(param_2);
        iVar6 = (**(code **)(*piVar3 + 0x70))(piVar3,1,iVar6,param_6);
        iVar5 = iVar5 + iVar6 * 2;
        iVar2 = iVar2 + iVar6 * 2;
      }
      *param_1 = iVar5;
      param_1[1] = iVar2;
    }
    break;
  case 1:
  case 2:
    iVar6 = FUN_418a7fe6(param_4);
    if (iVar6 != 0) {
      piVar3 = (int *)QStyle::proxy(param_2);
      if (param_3 == 2) {
        uVar9 = 0x27;
      }
      else {
        uVar9 = 0x25;
      }
      iVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,uVar9,iVar6,param_6);
      piVar3 = (int *)QStyle::proxy(param_2);
      if (param_3 == 2) {
        uVar9 = 0x28;
      }
      else {
        uVar9 = 0x26;
      }
      iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,uVar9,iVar6,param_6);
      iVar5 = QIcon::isNull();
      if ((iVar5 == 0) || (local_38 = 0, *(int *)(*(int *)(iVar6 + 0x34) + 4) != 0)) {
        piVar3 = (int *)QStyle::proxy(param_2);
        if (param_3 == 2) {
          uVar9 = 0x4d;
        }
        else {
          uVar9 = 0x46;
        }
        local_38 = (**(code **)(*piVar3 + 0x70))(piVar3,uVar9,param_4,param_6);
        local_38 = local_38 + 4;
      }
      local_38 = local_38 + iVar2;
      local_34 = 4;
      FUN_418a7772(param_1,&local_38);
      if (param_1[1] < iVar4) {
        param_1[1] = iVar4;
      }
      else {
        param_1[1] = param_1[1];
      }
    }
    break;
  case 3:
    iVar6 = param_1[1] + 5;
    *param_1 = *param_1 + 6;
    goto LAB_4189c77e;
  case 4:
    iVar6 = FUN_418a8044(param_4);
    if (iVar6 == 0) {
      return param_1;
    }
    if (*(char *)(iVar6 + 0x4c) == '\0') {
      iVar2 = 0;
    }
    else {
      piVar3 = (int *)QStyle::proxy(param_2);
      iVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,7,param_4,param_6);
      iVar2 = iVar2 << 1;
    }
    piVar3 = (int *)QStyle::proxy(param_2);
    iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,0x44,0);
    piVar3 = (int *)QStyle::proxy(param_2);
    iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,9,param_4,param_6);
    iVar6 = param_1[1] + iVar2;
    iVar5 = iVar5 + (iVar4 + 1) * 4;
    if (iVar5 < 0x17) {
      iVar5 = iVar2 + *param_1 + 0x17;
    }
    else {
      iVar5 = iVar5 + iVar2 + *param_1;
    }
    *param_1 = iVar5;
    goto LAB_4189c77e;
  case 7:
    if (param_4 == (int *)0x0) {
      return param_1;
    }
    if (*param_4 < 1) {
      return param_1;
    }
    if (param_4[1] != 4) {
      return param_1;
    }
    cVar1 = *(char *)((int)param_4 + 0x39);
    iVar6 = param_4[0x15];
    if (param_4[0xc] == 2) {
      iVar4 = 10;
      iVar2 = 2;
    }
    else {
      iVar4 = *param_1;
      iVar2 = QFontMetrics::height();
      iVar2 = iVar2 + 8;
      iVar5 = QIcon::isNull();
      if (iVar5 == 0) {
        piVar3 = (int *)QStyle::proxy(param_2);
        local_48 = (**(code **)(*piVar3 + 0x70))(piVar3,0x41,0);
        uStack_44 = local_48;
        QIcon::actualSize(&local_38,param_4 + 0x14,&local_48,0,1);
        if (iVar2 < local_34 + 4) {
          iVar2 = local_34 + 4;
        }
      }
    }
    iVar5 = QString::indexOf(param_4 + 0x13,9,0,1);
    if (iVar5 != -1) {
      iVar4 = iVar4 + 0xc;
    }
    if (iVar6 < 1) {
      if (cVar1 != '\0') goto LAB_4189c75e;
    }
    else {
      iVar4 = iVar4 + iVar6 + 6;
      if ((cVar1 != '\0') && (iVar6 < 0x14)) {
LAB_4189c75e:
        iVar4 = iVar4 + (0x14 - iVar6);
      }
      iVar4 = iVar4 + 2;
    }
    *param_1 = iVar4 + 0xc;
    param_1[1] = iVar2;
    break;
  case 0xe:
    iVar6 = FUN_418a7f62(param_4);
    if (iVar6 == 0) {
      return param_1;
    }
    local_34 = *(int *)(iVar6 + 0x30) << 1;
    goto LAB_4189c8c4;
  case 0xf:
    iVar6 = FUN_418a8094(param_4);
    if (iVar6 == 0) {
      return param_1;
    }
    local_34 = 0;
    if (*(char *)(iVar6 + 0x40) != '\0') {
      piVar3 = (int *)QStyle::proxy(param_2);
      local_34 = (**(code **)(*piVar3 + 0x70))(piVar3,6,iVar6,param_6);
    }
    local_34 = local_34 * 2;
    local_38 = local_34 + 0x14;
    goto LAB_4189c8c8;
  case 0x11:
    local_34 = 4;
LAB_4189c8c4:
    local_38 = local_34;
    goto LAB_4189c8c8;
  case 0x13:
    iVar6 = FUN_418a7fa4(param_4);
    if (iVar6 != 0) {
      iVar2 = QIcon::isNull();
      piVar3 = (int *)QStyle::proxy(param_2);
      iVar4 = (**(code **)(*piVar3 + 0x70))(piVar3,0x2e,iVar6,param_6);
      if (iVar2 == 0) {
        piVar3 = (int *)QStyle::proxy(param_2);
        iVar5 = (**(code **)(*piVar3 + 0x70))(piVar3,0x41,iVar6,param_6);
      }
      else {
        iVar5 = 0;
      }
      uVar9 = 0;
      uVar11 = 0;
      QFontMetrics::size((int)&local_38,(QString *)(iVar6 + 0x20),0,(int *)(iVar6 + 0x34));
      iVar10 = iVar5;
      if (iVar5 < local_34) {
        iVar10 = local_34;
      }
      param_1[1] = iVar4 * 2 + iVar10;
      iVar10 = iVar4;
      if (iVar2 != 0) {
        iVar10 = 0;
      }
      iVar2 = iVar4;
      if (*(undefined4 **)(iVar6 + 0x34) == &QArrayData::shared_null) {
        iVar2 = 0;
      }
      iVar8 = *(int *)(iVar6 + 0x4c);
      *param_1 = iVar5 + iVar10 + iVar2 + local_38 + iVar4;
      if (iVar8 != 0) {
        piVar3 = (int *)QStyle::proxy(param_2);
        iVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,0x2e,iVar6,param_6,uVar9,uVar11);
        if (*(int *)(iVar6 + 0x50) == 1) {
          *param_1 = iVar2 + param_1[1] + *param_1;
        }
        else {
          param_1[1] = iVar2 + *param_1 + param_1[1];
        }
      }
    }
    break;
  case 0x14:
    if (param_6 == (QGroupBox *)0x0) {
      return param_1;
    }
    iVar6 = QGroupBox::isFlat(param_6);
    if (iVar6 == 0) {
      local_38 = 0x10;
    }
    else {
      local_38 = 0;
    }
    local_34 = 0;
LAB_4189c8c8:
    FUN_418a7772(param_1,&local_38);
    break;
  case 0x15:
    if (((param_4 == (int *)0x0) || (*param_4 < 1)) || (param_4[1] < 0xf0000)) {
      iVar6 = 0x34;
    }
    else {
      uVar7 = param_4[0xc];
      if ((uVar7 & 1) == 0) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0x12;
      }
      if ((int)(uVar7 << 0x1e) < 0) {
        iVar6 = iVar6 + 0x11;
      }
      if ((int)(uVar7 << 0x1d) < 0) {
        iVar6 = iVar6 + 0x11;
      }
    }
    *param_1 = iVar6;
    iVar6 = 0x10;
LAB_4189c77e:
    param_1[1] = iVar6;
    break;
  case 0x16:
    iVar6 = FUN_418a7fd0(param_4);
    if (iVar6 != 0) {
      local_78 = 0;
      uStack_74 = 0;
      uStack_70 = 0xffffffff;
      uStack_6c = 0xffffffff;
      local_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0xffffffff;
      uStack_4c = 0xffffffff;
      local_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0xffffffff;
      uStack_5c = 0xffffffff;
      FUN_4189becc(uVar9,iVar6,&local_58,(QRect *)&local_78,&local_68,1);
      QRect::operator|((QRect *)&local_48,(QRect *)&local_78);
      QRect::operator|((QRect *)&local_38,(QRect *)&local_48);
      FUN_41876a52(&local_80,(QRect *)&local_38);
      *param_1 = local_80;
      param_1[1] = iStack_7c;
    }
  }
  return param_1;
}
