// 功能：实现 sqlite3_backup_step：处理相关业务逻辑；调用 sqlite3_mutex_enter、FUN_0001f48c、FUN_000438b4、FUN_00025590、FUN_000436b4，操作全局量 LAB_00048710、LAB_000485c2，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_backup_step
// 地址：0x4855c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_backup_step(int *param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  int extraout_r1;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 local_60;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int iStack_44;
  int local_40;
  uint local_38;
  int iStack_34;

  sqlite3_mutex_enter(*(undefined4 *)(param_1[5] + 0xc));
  if (*(char *)(param_1[6] + 9) != '\0') {
    FUN_0001f48c();
  }
  if (*param_1 == 0) {
    iVar6 = param_1[7];
    if (iVar6 != 5 && (iVar6 != 0 && iVar6 != 6)) goto LAB_00048710;
    iVar6 = param_1[1];
    iVar7 = param_1[6];
    piVar3 = *(int **)(iVar6 + 4);
    puVar5 = *(undefined4 **)(iVar7 + 4);
    local_4c = *piVar3;
    uVar11 = *puVar5;
    if (*(char *)(iVar7 + 8) != '\0') goto LAB_000485c2;
LAB_00048758:
    iVar6 = FUN_000438b4(iVar7);
    iVar7 = param_1[3];
    if (iVar6 == 0 && iVar7 == 0) {
      iVar6 = param_1[1];
      local_50 = 1;
      puVar5 = *(undefined4 **)(param_1[6] + 4);
      goto LAB_000485cc;
    }
    if (iVar6 != 0) {
      local_50 = 1;
      piVar3 = *(int **)(param_1[1] + 4);
      puVar5 = *(undefined4 **)(param_1[6] + 4);
      iVar8 = *piVar3;
      goto LAB_00048600;
    }
    local_50 = 1;
LAB_000485e0:
    if (iVar7 == 0) {
      iVar6 = FUN_000438b4(param_1[1],2);
      if (iVar6 == 0) {
        param_1[3] = 1;
        FUN_00025590(param_1[1],1,param_1 + 2);
        goto LAB_00048a2c;
      }
LAB_000485f6:
      piVar3 = *(int **)(param_1[1] + 4);
      puVar5 = *(undefined4 **)(param_1[6] + 4);
      iVar8 = *piVar3;
LAB_00048600:
      local_40 = piVar3[8];
      uVar10 = puVar5[0xb];
      cVar4 = *(char *)(iVar8 + 5);
      local_54 = puVar5[8];
      if (param_2 != 0) goto LAB_000487c4;
LAB_00048618:
      if (iVar6 != 0x65) goto LAB_000486e4;
LAB_0004861c:
      if (uVar10 == 0) {
        iVar7 = param_1[1];
        if (*(char *)(iVar7 + 9) != '\0') {
          FUN_0001f48c(iVar7);
        }
        *(undefined4 *)(*(int *)(iVar7 + 4) + 0x2c) = 0;
        iVar6 = FUN_000436b4();
        if ((*(char *)(iVar7 + 9) != '\0') &&
           (iVar8 = *(int *)(iVar7 + 0xc) + -1, *(int *)(iVar7 + 0xc) = iVar8, iVar8 == 0)) {
          FUN_0001f4c8(iVar7);
        }
        if (iVar6 != 0x65 && iVar6 != 0) goto LAB_000486e4;
        uVar10 = 1;
      }
      iVar6 = FUN_00043e38(param_1[1],1,param_1[2] + 1);
      if (iVar6 == 0) {
        if (*param_1 != 0) {
          FUN_00026424();
        }
        if ((cVar4 != '\x05') || (iVar6 = FUN_00043e80(param_1[1],2), iVar6 == 0)) {
          if (local_40 <= local_54) {
            iVar6 = FUN_0007d5b0(local_54,local_40);
            *(uint *)(local_4c + 0x1c) = uVar10 * iVar6;
            iVar6 = FUN_00047fa0(local_4c,0);
            goto LAB_000489f8;
          }
          iVar6 = FUN_0007d5b0(local_40,local_54);
          uVar2 = FUN_0007d5b0(iVar6 + uVar10 + -1,iVar6);
          uVar14 = VectorShiftRight(CONCAT44(local_54,local_54),0x20);
          lVar1 = (longlong)local_54 * (longlong)(int)uVar10;
          uVar10 = FUN_0007d338(DAT_00099410,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0x20));
          piVar3 = *(int **)(local_4c + 0x40);
          uVar9 = *(uint *)(local_4c + 0x1c);
          if (uVar10 + 1 == uVar2) {
            uVar2 = uVar10;
          }
          do {
            if (uVar9 < uVar2) {
LAB_00048850:
              iVar6 = FUN_00047fa0(local_4c,0,1);
              local_48 = (uint)lVar1;
              iStack_44 = (int)((ulonglong)lVar1 >> 0x20);
              local_60 = VectorShiftRight(CONCAT44(local_40 + DAT_00099410,local_40 + DAT_00099410),
                                          0x20);
              iVar7 = (int)((ulonglong)local_60 >> 0x20);
              bVar12 = local_48 < (uint)local_60;
              if ((int)((iStack_44 - iVar7) - (uint)bVar12) < 0 !=
                  (SBORROW4(iStack_44,iVar7) != SBORROW4(iStack_44 - iVar7,(uint)bVar12))) {
                local_60 = lVar1;
              }
              uVar10 = DAT_00099410 + local_54;
              iVar7 = (int)uVar10 >> 0x1f;
              if (iVar6 != 0 ||
                  (int)((iVar7 - local_60._4_4_) - (uint)(uVar10 < (uint)local_60)) < 0 ==
                  (SBORROW4(iVar7,local_60._4_4_) !=
                  SBORROW4(iVar7 - local_60._4_4_,(uint)(uVar10 < (uint)local_60))))
              goto LAB_00048a56;
              iVar8 = (int)((ulonglong)uVar14 >> 0x20);
              uVar2 = (uint)uVar14;
              goto LAB_000488fe;
            }
            iVar6 = FUN_0007d338(DAT_00099410,*(undefined4 *)(*(int *)(param_1[1] + 4) + 0x20));
            while (iVar6 + 1U == uVar2) {
              uVar2 = iVar6 + 2;
              if (uVar9 < uVar2) goto LAB_00048850;
            }
            iVar6 = FUN_00042288(local_4c,uVar2,&local_38,0);
            if (iVar6 != 0) break;
            iVar6 = FUN_00040854(local_38);
            if (local_38 != 0) {
              FUN_0004264c(local_38);
            }
            uVar2 = uVar2 + 1;
          } while (iVar6 == 0);
        }
      }
      goto LAB_000486e4;
    }
LAB_00048a2c:
    piVar3 = *(int **)(param_1[1] + 4);
    puVar5 = *(undefined4 **)(param_1[6] + 4);
    iVar6 = *piVar3;
LAB_0004878c:
    cVar4 = *(char *)(iVar6 + 5);
    local_40 = piVar3[8];
    local_54 = puVar5[8];
    if (local_40 == local_54 || cVar4 != '\x05') {
      uVar10 = puVar5[0xb];
      iVar6 = 0;
      if (param_2 != 0) goto LAB_000487c4;
    }
    else {
      uVar10 = puVar5[0xb];
      iVar6 = 8;
      if (param_2 == 0) goto LAB_000486e4;
      iVar6 = 8;
      cVar4 = '\x05';
LAB_000487c4:
      uVar2 = param_1[4];
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        if (uVar10 < uVar2) break;
        if (iVar6 != 0) goto LAB_00048618;
        iVar8 = FUN_0007d338(DAT_00099410,*(undefined4 *)(*(int *)(param_1[6] + 4) + 0x20));
        if (iVar8 + 1U != uVar2) {
          iVar6 = FUN_00042288(uVar11,uVar2,&local_38,2);
          if ((iVar6 == 0) &&
             (iVar6 = FUN_000408b0(param_1 + 1,param_1 + 6,uVar2,*(undefined4 *)(local_38 + 4),0),
             local_38 != 0)) {
            FUN_0004264c(local_38);
          }
          uVar2 = param_1[4];
        }
        uVar2 = uVar2 + 1;
        param_1[4] = uVar2;
      } while (param_2 != iVar7);
      if (iVar6 != 0) goto LAB_00048618;
    }
    param_1[9] = uVar10;
    param_1[8] = (1 - param_1[4]) + uVar10;
    if (uVar10 < (uint)param_1[4]) goto LAB_0004861c;
    if (param_1[10] == 0) {
      iVar6 = **(int **)(param_1[6] + 4);
      param_1[0xb] = *(int *)(iVar6 + 0x60);
      *(int **)(iVar6 + 0x60) = param_1;
      param_1[10] = 1;
    }
    iVar6 = 0;
    if (local_50 != 0) {
      iVar6 = 0;
      goto LAB_000486e8;
    }
    goto LAB_00048704;
  }
  sqlite3_mutex_enter(*(undefined4 *)(*param_1 + 0xc));
  iVar6 = param_1[7];
  bVar12 = iVar6 != 0;
  bVar13 = iVar6 != 6;
  local_50 = extraout_r1;
  if (iVar6 != 5 && (bVar12 && bVar13)) {
    local_50 = 1;
  }
  if (iVar6 == 5 || (!bVar12 || !bVar13)) {
    local_50 = 0;
  }
  if (iVar6 == 5 || (!bVar12 || !bVar13)) {
    iVar6 = param_1[1];
    iVar7 = param_1[6];
    piVar3 = *(int **)(iVar6 + 4);
    puVar5 = *(undefined4 **)(iVar7 + 4);
    iVar8 = *piVar3;
    uVar11 = *puVar5;
    local_4c = iVar8;
    if ((*param_1 != 0) && (*(char *)(puVar5 + 5) == '\x02')) {
      iVar6 = 5;
      goto LAB_00048600;
    }
    if (*(char *)(iVar7 + 8) == '\0') goto LAB_00048758;
LAB_000485c2:
    local_50 = param_1[3];
    if (local_50 == 0) {
LAB_000485cc:
      iVar6 = FUN_00023674(iVar6,puVar5[8],0xffffffff,0);
      if (iVar6 != 7) {
        iVar7 = param_1[3];
        goto LAB_000485e0;
      }
      goto LAB_000485f6;
    }
    local_50 = 0;
    iVar6 = local_4c;
    goto LAB_0004878c;
  }
  goto LAB_00048706;
LAB_000488fe:
  do {
    local_38 = 0;
    iVar6 = FUN_0007dbd8(uVar10,iVar7,uVar2,iVar8);
    iVar6 = FUN_00042288(uVar11,iVar6 + 1,&local_38,0);
    if (iVar6 == 0) {
      iVar6 = (**(code **)(*piVar3 + 0xc))
                        (piVar3,*(undefined4 *)(local_38 + 4),local_54,*(code **)(*piVar3 + 0xc),
                         uVar10,iVar7);
      if (local_38 != 0) goto LAB_0004892a;
    }
    else {
      if (local_38 == 0) goto LAB_000486e4;
LAB_0004892a:
      FUN_0004264c(local_38);
    }
    bVar12 = CARRY4(uVar10,uVar2);
    uVar10 = uVar10 + uVar2;
    iVar7 = iVar7 + iVar8 + (uint)bVar12;
  } while (iVar6 == 0 &&
           (int)((iVar7 - local_60._4_4_) - (uint)(uVar10 < (uint)local_60)) < 0 !=
           (SBORROW4(iVar7,local_60._4_4_) !=
           SBORROW4(iVar7 - local_60._4_4_,(uint)(uVar10 < (uint)local_60))));
LAB_00048a56:
  if (((iVar6 == 0) && (iVar6 = (**(code **)(*piVar3 + 0x18))(piVar3,&local_38), iVar6 == 0)) &&
     (((int)((iStack_44 - iStack_34) - (uint)(local_48 < local_38)) < 0 ==
       (SBORROW4(iStack_44,iStack_34) != SBORROW4(iStack_44 - iStack_34,(uint)(local_48 < local_38))
       ) || (iVar6 = (**(code **)(*piVar3 + 0x10))
                               (piVar3,*(code **)(*piVar3 + 0x10),local_48,iStack_44), iVar6 == 0)))
     ) {
    iVar6 = FUN_0001efb0(local_4c,0);
LAB_000489f8:
    if ((iVar6 != 0) ||
       ((*(char *)(param_1[1] + 8) != '\0' && (iVar6 = FUN_000432ac(param_1[1],0), iVar6 != 0))))
    goto LAB_000486e4;
    iVar6 = 0x65;
    if (local_50 == 0) goto LAB_00048704;
LAB_000486e8:
    iVar7 = param_1[6];
    cVar4 = *(char *)(iVar7 + 8);
    if (cVar4 == '\x02') {
      FUN_00048360(iVar7,0);
      iVar7 = param_1[6];
      cVar4 = *(char *)(iVar7 + 8);
    }
    if (cVar4 != '\0') {
      FUN_000432ac(iVar7,0);
    }
  }
  else {
LAB_000486e4:
    if (local_50 != 0) goto LAB_000486e8;
  }
  if (iVar6 == 0xc0a) {
    iVar6 = 7;
  }
LAB_00048704:
  param_1[7] = iVar6;
LAB_00048706:
  if (*param_1 != 0) {
    sqlite3_mutex_leave(*(undefined4 *)(*param_1 + 0xc));
  }
LAB_00048710:
  iVar7 = param_1[6];
  if ((*(char *)(iVar7 + 9) != '\0') &&
     (iVar8 = *(int *)(iVar7 + 0xc) + -1, *(int *)(iVar7 + 0xc) = iVar8, iVar8 == 0)) {
    FUN_0001f4c8();
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1[5] + 0xc));
  return iVar6;
}
