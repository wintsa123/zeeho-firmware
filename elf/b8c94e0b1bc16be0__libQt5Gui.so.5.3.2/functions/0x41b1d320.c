// 功能：实现 elidedText：处理相关业务逻辑；调用 QTextEngine::elidedText、itemize、attributes、FUN_41b1dfc0、shape，操作全局量 DAT_41bcc758、LAB_41b1d558，根据条件分支处理，包含循环遍历。
// 名称：elidedText
// 地址：0x41b1d320
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::elidedText(Qt::TextElideMode, QFixed const&, int, int, int) const */

QString * QTextEngine::elidedText
                    (QString *param_1,QTextEngine *param_2,int param_3,int *param_4,int param_5,
                    int param_6,int param_7)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 ******ppppppuVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 ******ppppppuVar9;
  int iVar10;
  undefined4 ******ppppppuVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_74;
  int local_5c;
  undefined4 ******local_58;
  undefined4 *****pppppuStack_54;
  int iStack_50;
  int local_4c;
  undefined4 ******local_48;
  undefined4 ******local_44;
  undefined4 ******local_40;
  int *local_3c;
  int *local_38;
  int local_30;
  undefined4 local_2c;

  if (param_5 << 0x14 < 0) {
    itemize(param_2);
    iVar2 = attributes(param_2);
    if (iVar2 == 0) {
      *(undefined4 **)param_1 = &QArrayData::shared_null;
      return param_1;
    }
    for (iVar14 = 0; iVar14 < *(int *)(**(int **)(param_2 + 0x5c) + 4); iVar14 = iVar14 + 1) {
      piVar3 = (int *)FUN_41b1dfc0(*(int **)(param_2 + 0x5c),iVar14);
      if (*(short *)((int)piVar3 + 6) == 0) {
        shape(param_2,iVar14);
      }
      iVar15 = *(int *)(param_2 + 0x5c);
      iVar12 = *piVar3;
      iVar10 = *(int *)(iVar15 + 0x10);
      FUN_41b18242(&local_40,iVar15,piVar3);
      iVar15 = FUN_41b180c4(iVar15,piVar3);
      iVar15 = iVar15 + iVar12 + -1;
      for (iVar13 = iVar12; iVar13 < iVar15; iVar13 = iVar13 + 1) {
        sVar1 = FUN_41b17f96(*(undefined4 *)(*(int *)(param_2 + 0x5c) + 0x34),iVar13);
        iVar15 = extraout_r2;
        if ((sVar1 == 0x26) && (iVar8 = iVar13 + 1, (*(byte *)(iVar2 + iVar8) & 0x11) == 1)) {
          uVar4 = (uint)*(ushort *)(iVar10 + ((iVar13 - *piVar3) + iVar12) * 2);
          *(byte *)(local_30 + uVar4) = *(byte *)(local_30 + uVar4) | 2;
          *(undefined1 *)(iVar2 + iVar13) = *(undefined1 *)(iVar2 + iVar8);
          *(undefined1 *)(iVar2 + iVar8) = 0;
          sVar1 = FUN_41b17f96(*(undefined4 *)(*(int *)(param_2 + 0x5c) + 0x34));
          iVar15 = extraout_r2_00;
          if (sVar1 == 0x26) {
            iVar13 = extraout_r1;
          }
        }
      }
    }
  }
  validate();
  iVar2 = *(int *)(param_2 + 0x5c);
  if ((param_7 < 0) || (*(int *)(*(int *)(iVar2 + 0x34) + 4) - param_6 < param_7)) {
    param_7 = *(int *)(*(int *)(iVar2 + 0x34) + 4);
  }
  else {
    param_7 = param_7 + param_6;
  }
  if (((param_3 == 3) ||
      (iVar2 = width(param_2,param_6,*(int *)(*(int *)(iVar2 + 0x34) + 4)), iVar2 <= *param_4)) ||
     (param_7 - param_6 < 2)) {
    QString::mid((int)param_1,*(int *)(param_2 + 0x5c) + 0x34);
    return param_1;
  }
  local_5c = 0;
  local_58 = (undefined4 ******)&QArrayData::shared_null;
  piVar3 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)(param_2 + 0x1c),2);
  if (piVar3[1] == 1) {
    piVar3 = *(int **)(piVar3[0x22] + *(int *)(piVar3[0x22] + 0xc));
  }
  local_4c = (**(code **)(*piVar3 + 0x28))(piVar3,0x2026);
  local_2c = 1;
  local_3c = &local_4c;
  local_38 = &local_5c;
  if (local_4c == 0) {
    local_4c = (**(code **)(*piVar3 + 0x28))(piVar3,0x2e);
    if (local_4c != 0) {
      (**(code **)(*piVar3 + 0x30))(piVar3,&local_40,0);
      local_5c = local_5c * 3;
      local_48 = local_58;
      local_58 = (undefined4 ******)&DAT_41bcc758;
      FUN_41ad6ade(&local_48);
    }
  }
  else {
    (**(code **)(*piVar3 + 0x30))(piVar3,&local_40,0);
    QString::operator=((QString *)&local_58,0x2026);
  }
  iVar2 = *param_4 - local_5c;
  if ((iVar2 < 0) || (iVar14 = attributes(param_2), iVar14 == 0)) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    if (param_3 == 1) {
      iVar13 = 0;
      iVar15 = param_6;
      do {
        iVar10 = iVar15;
        do {
          iVar10 = iVar10 + 1;
          if (*(int *)(*(int *)(*(int *)(param_2 + 0x5c) + 0x34) + 4) <= iVar10) break;
        } while (-1 < (int)((uint)*(byte *)(iVar14 + iVar10) << 0x1f));
        iVar12 = width(param_2,iVar15,iVar10 - iVar15);
        iVar13 = iVar13 + iVar12;
        if ((param_7 <= iVar10) || (iVar2 <= iVar13)) goto LAB_41b1d558;
        iVar15 = iVar10;
      } while( true );
    }
    if (param_3 == 0) {
      iVar10 = 0;
      iVar15 = param_7;
      iVar12 = param_7;
LAB_41b1d5b4:
      do {
        iVar13 = iVar12;
        iVar15 = iVar15 + -1;
        if (0 < iVar15) {
          iVar12 = iVar13;
          if (-1 < (int)((uint)*(byte *)(iVar14 + iVar15) << 0x1f)) goto LAB_41b1d5b4;
        }
        iVar12 = width(param_2,iVar15,iVar13 - iVar15);
        iVar10 = iVar10 + iVar12;
        if ((iVar15 <= param_6) || (iVar12 = iVar15, iVar2 <= iVar10)) goto LAB_41b1d5e4;
      } while( true );
    }
    if (param_3 == 2) {
      iVar10 = 0;
      local_74 = 0;
      iVar15 = param_7;
      iVar13 = param_6;
      do {
        iVar12 = iVar13;
        do {
          iVar12 = iVar12 + 1;
          iVar8 = iVar15;
          if (*(int *)(*(int *)(*(int *)(param_2 + 0x5c) + 0x34) + 4) <= iVar12) break;
        } while (-1 < (int)((uint)*(byte *)(iVar14 + iVar12) << 0x1f));
        do {
          iVar8 = iVar8 + -1;
          if (iVar8 <= param_6) break;
        } while (-1 < (int)((uint)*(byte *)(iVar14 + iVar8) << 0x1f));
        iVar6 = width(param_2,iVar13,iVar12 - iVar13);
        local_74 = local_74 + iVar6;
        iVar6 = width(param_2,iVar8,iVar15 - iVar8);
        iVar10 = iVar10 + iVar6;
        if (((param_7 <= iVar12) || (iVar8 <= param_6)) || (iVar2 <= iVar10 + local_74))
        goto LAB_41b1d68e;
        iVar15 = iVar8;
        iVar13 = iVar12;
      } while( true );
    }
    QString::mid((int)param_1,*(int *)(param_2 + 0x5c) + 0x34);
  }
  goto LAB_41b1d4c6;
LAB_41b1d558:
  ppppppuVar11 = &local_58;
  iVar2 = FUN_41b17fa0(*(int *)(param_2 + 0x5c) + 0x34,iVar15);
  if (iVar2 != 0) {
    QString::insert(ppppppuVar11,0,0x200d);
  }
  ppppppuVar9 = &local_40;
  iVar2 = *(int *)(param_2 + 0x5c);
  iVar15 = iVar15 - param_6;
  iVar13 = param_6;
  goto LAB_41b1d58e;
LAB_41b1d68e:
  iVar2 = FUN_41b17fa0(*(int *)(param_2 + 0x5c) + 0x34,iVar13);
  if (iVar2 != 0) {
    QString::insert(&local_58,0,0x200d);
  }
  iVar2 = FUN_41b17fe2(*(int *)(param_2 + 0x5c) + 0x34,iVar15);
  if (iVar2 != 0) {
    QString::append(&local_58,0x200d);
  }
  ppppppuVar5 = &pppppuStack_54;
  QString::mid((int)ppppppuVar5,*(int *)(param_2 + 0x5c) + 0x34);
  local_48 = ppppppuVar5;
  local_44 = &local_58;
  QString::mid((int)&iStack_50,*(int *)(param_2 + 0x5c) + 0x34);
  local_40 = &local_48;
  local_3c = &iStack_50;
  uVar7 = FUN_41b1e0f2(&local_40);
  QString::QString(param_1,uVar7,0);
  ppppppuVar11 = local_40;
  local_4c = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  FUN_41adba80(*local_40,&local_4c);
  FUN_41adba80(ppppppuVar11[1],&local_4c);
  FUN_41adba80(local_3c,&local_4c);
  FUN_41ad6ade(&iStack_50);
  goto LAB_41b1d598;
LAB_41b1d5e4:
  ppppppuVar9 = &local_58;
  iVar2 = FUN_41b17fe2(*(int *)(param_2 + 0x5c) + 0x34,iVar13);
  if (iVar2 != 0) {
    QString::append(ppppppuVar9,0x200d);
  }
  iVar15 = param_7 - iVar13;
  ppppppuVar11 = &local_40;
  iVar2 = *(int *)(param_2 + 0x5c);
LAB_41b1d58e:
  ppppppuVar5 = &local_40;
  local_40 = (undefined4 ******)&QArrayData::shared_null;
  FUN_41b1abae(param_1,iVar2 + 0x34,ppppppuVar9,ppppppuVar11,param_6,param_7,iVar13,iVar15);
LAB_41b1d598:
  FUN_41ad6ade(ppppppuVar5);
LAB_41b1d4c6:
  FUN_41ad6ade(&local_58);
  return param_1;
}
