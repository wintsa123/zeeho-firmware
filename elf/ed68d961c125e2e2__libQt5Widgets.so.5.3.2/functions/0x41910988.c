// 功能：QWidgetLineControl：解析 InputMask。
// 名称：parseInputMask
// 地址：0x41910988
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::parseInputMask(QString const&) */

void QWidgetLineControl::parseInputMask(QString *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  QString *in_r1;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int iVar7;
  QString *pQVar8;
  undefined2 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  bool bVar13;
  QString *pQVar14;
  QString *local_24 [2];

  pQVar14 = param_1;
  local_24[0] = in_r1;
  iVar4 = QString::indexOf();
  if ((*(int *)(*(int *)in_r1 + 4) == 0) || (iVar4 == 0)) {
    if (*(void **)(param_1 + 0x6c) != (void *)0x0) {
      operator_delete__(*(void **)(param_1 + 0x6c));
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0x7fff;
      local_24[0] = (QString *)&QArrayData::shared_null;
      internalSetText((QWidgetLineControl *)param_1,(QString *)local_24,-1,true);
      FUN_4186e0ca((QString *)local_24);
    }
  }
  else {
    if (iVar4 == -1) {
      *(undefined2 *)(param_1 + 0x68) = 0x20;
      QString::operator=(param_1 + 100,in_r1);
    }
    else {
      QString::left((int)local_24);
      pQVar8 = *(QString **)(param_1 + 100);
      *(QString **)(param_1 + 100) = local_24[0];
      local_24[0] = pQVar8;
      FUN_4186e0ca(local_24);
      if (iVar4 + 1 < *(int *)(*(int *)in_r1 + 4)) {
        uVar2 = FUN_4190e958();
        *(undefined2 *)(param_1 + 0x68) = uVar2;
      }
      else {
        *(undefined2 *)(param_1 + 0x68) = 0x20;
      }
    }
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    while( true ) {
      iVar7 = *(int *)(*(int *)(param_1 + 100) + 4);
      if (iVar7 <= iVar4) break;
      uVar1 = FUN_4190e958(*(int *)(param_1 + 100),iVar4,iVar4,iVar7,pQVar14);
      uVar10 = (uint)uVar1;
      iVar4 = 0;
      if (((extraout_r2 != 0) &&
          (sVar3 = FUN_4190e958(*(undefined4 *)(param_1 + 100),extraout_r2 + -1),
          iVar4 = extraout_r2_00, sVar3 == 0x5c)) ||
         (((uVar10 != 0x21 &&
           ((((uVar10 & 0xfffffffd) != 0x3c && (uVar10 != 0x7b)) && (uVar10 != 0x7d)))) &&
          (2 < uVar10 - 0x5b)))) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      }
      iVar4 = iVar4 + 1;
    }
    if (*(void **)(param_1 + 0x6c) != (void *)0x0) {
      operator_delete__(*(void **)(param_1 + 0x6c));
    }
    uVar10 = *(uint *)(param_1 + 0x38);
    if (uVar10 < 0x10000000) {
      uVar5 = uVar10 << 3;
    }
    else {
      uVar5 = 0xffffffff;
    }
    puVar6 = operator_new__(uVar5);
    puVar9 = puVar6;
    while( true ) {
      uVar10 = uVar10 - 1;
      if ((int)uVar10 < 0) break;
      *puVar9 = 0;
      puVar9 = puVar9 + 4;
    }
    iVar7 = 0;
    bVar12 = false;
    uVar11 = 0;
    *(undefined2 **)(param_1 + 0x6c) = puVar6;
    iVar4 = 0;
    while (iVar4 < *(int *)(*(int *)(param_1 + 100) + 4)) {
      uVar1 = FUN_4190e958();
      uVar10 = (uint)uVar1;
      if (bVar12) {
        bVar12 = false;
        iVar4 = *(int *)(param_1 + 0x6c) + iVar7 * 8;
        *(ushort *)(*(int *)(param_1 + 0x6c) + iVar7 * 8) = uVar1;
        iVar7 = iVar7 + 1;
        *(undefined1 *)(iVar4 + 2) = 1;
        *(undefined4 *)(iVar4 + 4) = uVar11;
      }
      else if (uVar10 == 0x3c) {
        uVar11 = 2;
      }
      else if (uVar10 == 0x3e) {
        uVar11 = 1;
      }
      else if (uVar10 == 0x21) {
        uVar11 = 0;
      }
      else if (((uVar10 & 0xffffffdf) != 0x5b) && ((uVar10 & 0xffffffdf) != 0x5d)) {
        if (uVar10 < 0x69) {
          if (uVar10 < 0x58) {
            if (uVar10 < 0x3a) {
              if (0x22 < uVar10) {
                bVar13 = (1 << (uVar10 - 0x23 & 0xff) & 0x402001U) == 0;
                goto LAB_41910b76;
              }
            }
            else if ((uVar10 - 0x41 & 0xffff) < 0xe) {
              switch(uVar10 - 0x41) {
              case 0:
              case 1:
              case 3:
              case 7:
              case 0xd:
                goto switchD_41910bb6_caseD_0;
              }
            }
          }
          else {
            switch(uVar10) {
            case 0x58:
            case 0x61:
            case 0x62:
            case 100:
            case 0x68:
switchD_41910bb6_caseD_0:
              bVar13 = false;
              goto LAB_41910b76;
            case 0x5c:
              bVar12 = true;
              goto LAB_41910ae4;
            }
          }
          bVar13 = true;
        }
        else if (uVar10 == 0x6e) {
          bVar13 = false;
        }
        else {
          bVar13 = uVar10 != 0x78;
        }
LAB_41910b76:
        iVar4 = *(int *)(param_1 + 0x6c) + iVar7 * 8;
        *(ushort *)(*(int *)(param_1 + 0x6c) + iVar7 * 8) = uVar1;
        iVar7 = iVar7 + 1;
        *(bool *)(iVar4 + 2) = bVar13;
        *(undefined4 *)(iVar4 + 4) = uVar11;
      }
LAB_41910ae4:
      iVar4 = extraout_r1 + 1;
    }
    internalSetText((QWidgetLineControl *)param_1,param_1 + 8,-1,true);
  }
  return;
}
