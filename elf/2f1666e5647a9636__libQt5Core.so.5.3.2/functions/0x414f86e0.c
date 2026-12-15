// 功能：QDateTimeParser：解析 格式。
// 名称：parseFormat
// 地址：0x414f86e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::parseFormat(QString const&) */

int __thiscall QDateTimeParser::parseFormat(QDateTimeParser *this,QString *param_1)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int extraout_r1_00;
  short sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  undefined1 *puVar13;
  int iVar14;
  int local_64;
  int local_60;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined *local_40;
  int local_3c;
  ulonglong local_38;

  iVar3 = ::operator==(param_1,(QString *)(this + 0x5c));
  if ((iVar3 == 0) || (*(int *)(*(int *)param_1 + 4) == 0)) {
    iVar9 = *(int *)(*(int *)param_1 + 4);
    local_50 = QArrayData::shared_null;
    uVar11 = 0;
    iVar14 = 0;
    iVar10 = 0;
    local_4c = QListData::shared_null;
    local_60 = 0x30;
    local_64 = -1;
    for (iVar3 = 0; iVar3 < iVar9; iVar3 = iVar3 + 1) {
      sVar1 = FUN_414f593e(*(undefined4 *)param_1,iVar3);
      if (sVar1 == 0x27) {
        iVar14 = iVar14 + 1;
        local_64 = iVar3;
        if (local_60 == 0x27) {
          sVar1 = FUN_414f593e(*(undefined4 *)param_1,iVar3 + -1);
          if (sVar1 != 0x5c) {
            local_60 = 0x30;
          }
        }
        else {
          local_60 = 0x27;
        }
      }
      else if (local_60 != 0x27) {
        uVar2 = FUN_414f593e(*(undefined4 *)param_1);
        if (0xff < uVar2) {
          uVar2 = 0;
        }
        uVar12 = uVar2 & 0xff;
        if (uVar2 == 0x68) {
LAB_414f87be:
          if (*(int *)(this + 100) != 0xe) {
            local_3c = iVar3 - iVar14;
            if (uVar2 == 0x68) {
              puVar13 = (undefined1 *)0x10;
            }
            else {
              puVar13 = (undefined1 *)0x20;
            }
            local_38 = 0;
            local_40 = puVar13;
            uVar4 = FUN_414f5948(param_1,iVar3,2);
            local_38 = CONCAT44(local_38._4_4_,uVar4);
            FUN_414f8da4(&local_50,&local_40);
            FUN_414f60b0(&local_4c,param_1,iVar10,iVar3 - iVar10,local_64);
            uVar11 = uVar11 | (uint)puVar13;
            iVar3 = iVar3 + (int)local_38 + -1;
            iVar10 = iVar3 + 1;
          }
        }
        else if (uVar12 < 0x69) {
          if (uVar12 == 0x4d) {
            if (*(int *)(this + 100) != 0xf) {
              local_38 = 0;
              local_40 = (undefined1 *)0x200;
              local_3c = iVar3 - iVar14;
              uVar4 = FUN_414f5948(param_1,extraout_r1,4);
              local_38 = CONCAT44(local_38._4_4_,uVar4);
              FUN_414f8da4(&local_50,&local_40);
              QString::mid((int)auStack_48,(int)param_1);
              FUN_414f59e8(auStack_44,auStack_48);
              FUN_414dc9cc(&local_4c,auStack_44);
              uVar11 = uVar11 | 0x200;
              FUN_414d7bdc(auStack_44);
              FUN_414d7bdc(auStack_48);
              iVar3 = iVar3 + (int)local_38 + -1;
              iVar10 = iVar3 + 1;
            }
          }
          else if (uVar12 < 0x4e) {
            if (uVar12 == 0x41) goto LAB_414f8958;
            if (uVar12 == 0x48) goto LAB_414f87be;
          }
          else if (uVar12 == 0x61) {
LAB_414f8958:
            if (*(int *)(this + 100) != 0xe) {
              local_40 = (undefined1 *)0x1;
              local_3c = iVar3 - iVar14;
              local_38 = (ulonglong)(uVar12 == 0x41);
              FUN_414f8da4(&local_50,&local_40);
              FUN_414f60b0(&local_4c,param_1,iVar10,iVar3 - iVar10,local_64);
              uVar11 = uVar11 | 1;
              if (iVar3 + 1 < *(int *)(*(int *)param_1 + 4)) {
                sVar1 = FUN_414f593e();
                if (uVar12 == 0x41) {
                  sVar8 = 0x50;
                }
                else {
                  sVar8 = 0x70;
                }
                if (sVar1 == sVar8) {
                  iVar3 = extraout_r1_00;
                }
              }
              iVar10 = iVar3 + 1;
            }
          }
          else if ((uVar12 == 100) && (*(int *)(this + 100) != 0xf)) {
            uVar5 = FUN_414f5948(param_1,extraout_r1,4);
            if (uVar5 == 4) {
              local_40 = (undefined1 *)0x20000;
            }
            else if (uVar5 == 3) {
              local_40 = (undefined1 *)0x1000;
            }
            else {
              local_40 = (undefined1 *)0x100;
            }
            goto LAB_414f89f0;
          }
        }
        else if (uVar12 == 0x79) {
          if ((*(int *)(this + 100) != 0xf) &&
             (iVar6 = FUN_414f5948(param_1,extraout_r1,4), 1 < iVar6)) {
            if (iVar6 == 4) {
              local_40 = (undefined1 *)0x400;
              uVar5 = 4;
            }
            else {
              uVar5 = 2;
              local_40 = (undefined1 *)0x800;
            }
LAB_414f89f0:
            local_3c = iVar3 - iVar14;
            local_38 = (ulonglong)uVar5;
            FUN_414f8da4(&local_50,&local_40);
            FUN_414f60b0(&local_4c,param_1,iVar10,iVar3 - iVar10,local_64);
            iVar3 = iVar3 + (int)local_38 + -1;
            iVar10 = iVar3 + 1;
            uVar11 = uVar11 | (uint)local_40;
          }
        }
        else if (uVar12 < 0x7a) {
          if (uVar12 == 0x6d) {
            if (*(int *)(this + 100) != 0xe) {
              local_38 = 0;
              local_40 = &DAT_00000008;
              local_3c = iVar3 - iVar14;
              uVar4 = FUN_414f5948(param_1,extraout_r1,2);
              local_38 = CONCAT44(local_38._4_4_,uVar4);
              FUN_414f8da4(&local_50,&local_40);
              FUN_414f60b0(&local_4c,param_1,iVar10,iVar3 - iVar10,local_64);
              uVar11 = uVar11 | 8;
              iVar3 = iVar3 + (int)local_38 + -1;
              iVar10 = iVar3 + 1;
            }
          }
          else if ((uVar12 == 0x73) && (*(int *)(this + 100) != 0xe)) {
            local_38 = 0;
            local_40 = (undefined1 *)0x4;
            local_3c = iVar3 - iVar14;
            uVar4 = FUN_414f5948(param_1,extraout_r1,2);
            local_38 = CONCAT44(local_38._4_4_,uVar4);
            FUN_414f8da4(&local_50,&local_40);
            FUN_414f60b0(&local_4c,param_1,iVar10,iVar3 - iVar10,local_64);
            uVar11 = uVar11 | 4;
            iVar3 = iVar3 + (int)local_38 + -1;
            iVar10 = iVar3 + 1;
          }
        }
        else if ((uVar12 == 0x7a) && (*(int *)(this + 100) != 0xe)) {
          local_38 = 0;
          local_40 = (undefined1 *)0x2;
          local_3c = iVar3 - iVar14;
          iVar6 = FUN_414f5948(param_1,extraout_r1,3);
          if (iVar6 < 3) {
            uVar4 = 1;
          }
          else {
            uVar4 = 3;
          }
          local_38 = CONCAT44(local_38._4_4_,uVar4);
          FUN_414f8da4(&local_50,&local_40);
          FUN_414f60b0(&local_4c,param_1,iVar10,iVar3 - iVar10,local_64);
          uVar11 = uVar11 | 2;
          iVar3 = iVar3 + (int)local_38 + -1;
          iVar10 = iVar3 + 1;
        }
      }
    }
    iVar3 = *(int *)(local_50 + 4);
    if ((iVar3 == 0) && (*(int *)(this + 0x70) == 1)) {
      iVar3 = 0;
    }
    else {
      if ((uVar11 & 0x11) == 0x10) {
        iVar14 = 0;
        while (iVar14 < iVar3) {
          piVar7 = (int *)FUN_414f8e78(&local_50,iVar14);
          iVar14 = iVar14 + 1;
          if (*piVar7 == 0x10) {
            *piVar7 = 0x20;
          }
        }
      }
      if (iVar10 < *(int *)(*(int *)param_1 + 4)) {
        FUN_414f60b0(&local_4c,param_1,iVar10,iVar10 - iVar9,local_64);
      }
      else {
        local_40 = QArrayData::shared_null;
        FUN_414dc9cc(&local_4c,&local_40);
        FUN_414d7bdc(&local_40);
      }
      QString::operator=((QString *)(this + 0x5c),param_1);
      if (*(undefined1 **)(this + 0x58) != local_4c) {
        FUN_414e5ca0(&local_40,&local_4c);
        puVar13 = *(undefined1 **)(this + 0x58);
        *(undefined **)(this + 0x58) = local_40;
        local_40 = puVar13;
        FUN_414dac86(&local_40);
      }
      if (local_50 != *(undefined1 **)(this + 0x14)) {
        FUN_414f8dfe(&local_40,&local_50);
        puVar13 = *(undefined1 **)(this + 0x14);
        *(undefined **)(this + 0x14) = local_40;
        local_40 = puVar13;
        FUN_414f564e(&local_40);
      }
      iVar3 = 1;
      *(uint *)(this + 8) = uVar11;
      *(undefined4 *)(this + 0x2c) = 0xffffffff;
    }
    FUN_414dac86(&local_4c);
    FUN_414f564e(&local_50);
  }
  return iVar3;
}
