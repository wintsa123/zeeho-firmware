// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987a24、FUN_41986656、FUN_4186e0b6、QArrayData::deallocate、FUN_4198696c，操作全局量 LAB_41984ee0、LAB_41984d58，根据条件分支处理，包含循环遍历。
// 名称：FUN_41984bc8
// 地址：0x41984bc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41984bc8(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  byte bVar14;
  int *piVar15;
  bool bVar16;
  byte local_49;
  undefined4 *local_48;
  QArrayData *local_44;
  undefined4 *local_40;
  int *local_3c;
  undefined1 auStack_38 [4];
  undefined4 *local_34;
  int *local_30;
  undefined4 *local_2c;

  iVar7 = *(int *)(param_1 + 0x5c);
  iVar12 = param_1 + (param_2 + 0x2c) * 4;
  local_48 = &QHashData::shared_null;
  local_44 = (QArrayData *)&QArrayData::shared_null;
  local_2c = *(undefined4 **)(param_1 + (param_2 + 0x2e) * 4);
  local_30 = (int *)0x0;
  FUN_41987a24(&local_44,&local_30);
  local_40 = &QArrayData::shared_null;
  do {
    if (*(uint *)(local_44 + 4) == 0) {
      bVar14 = 0;
LAB_41984ee0:
      FUN_41986656(&local_40);
      iVar7 = FUN_4186e0b6(local_44);
      if (iVar7 == 0) {
        QArrayData::deallocate(local_44,8,4);
      }
      FUN_4198696c(&local_48);
      return bVar14;
    }
    if (1 < *(uint *)local_44) {
      if ((*(uint *)(local_44 + 8) & 0x7fffffff) == 0) {
        local_44 = (QArrayData *)QArrayData::allocate(8,4,0,2);
      }
      else {
        FUN_41987964(&local_44,*(uint *)(local_44 + 4),*(uint *)(local_44 + 8) & 0x7fffffff,0);
      }
    }
    uVar6 = *(uint *)(local_44 + 4) - 1;
    iVar9 = *(uint *)(local_44 + 0xc) + (*(uint *)(local_44 + 4) + 0x1fffffff) * 8;
    piVar15 = *(int **)(local_44 + iVar9);
    uVar10 = 0;
    piVar13 = *(int **)(local_44 + iVar9 + 4);
    uVar8 = *(uint *)(local_44 + 8) & 0x7fffffff;
    if ((int)uVar8 < (int)uVar6) {
      uVar10 = 8;
      uVar8 = uVar6;
    }
    else if ((-1 < (char)local_44[0xb]) && ((int)uVar6 < (int)uVar8 >> 1)) {
      uVar10 = 8;
      uVar8 = uVar6;
    }
    FUN_41987964(&local_44,uVar6,uVar8,uVar10);
    local_3c = piVar13;
    FUN_41987884(auStack_38,iVar12,piVar13);
    piVar13 = local_3c;
    if ((*local_3c == iVar7) || (iVar9 = FUN_419869b2(auStack_38), iVar9 != 2)) {
LAB_41984d58:
      iVar2 = 1;
    }
    else {
      if (local_40[1] == 0) {
        puVar1 = (undefined4 *)FUN_419869cc(auStack_38);
        piVar11 = (int *)*puVar1;
        bVar16 = piVar11 == piVar15;
      }
      else {
        piVar4 = (int *)FUN_419876c8(&local_40);
        puVar1 = (undefined4 *)FUN_419869cc(auStack_38);
        piVar11 = (int *)*puVar1;
        bVar16 = (int *)*piVar4 == piVar11;
      }
      if (bVar16) {
        puVar1 = (undefined4 *)FUN_419869bc(auStack_38,0);
        piVar11 = (int *)*puVar1;
      }
      local_30 = piVar11;
      iVar9 = FUN_41987930(iVar12,local_3c,piVar11);
      iVar2 = FUN_41987808(&local_48,&local_30);
      piVar4 = local_30;
      if (iVar2 == 0) {
        if ((int)((uint)*(byte *)(iVar9 + 0x3c) << 0x1c) < 0) goto LAB_41984d58;
        FUN_4198716c(&local_40,&local_3c);
      }
      else if (local_30 != piVar15) {
        FUN_4198716c(&local_40,&local_3c);
        piVar13 = piVar4;
      }
    }
    for (iVar9 = 0; iVar3 = FUN_419869b2(auStack_38), iVar9 < iVar3; iVar9 = iVar9 + 1) {
      local_34 = (undefined4 *)FUN_419869bc(auStack_38,iVar9);
      local_34 = (undefined4 *)*local_34;
      iVar3 = FUN_41987808(&local_48,&local_34);
      if (iVar3 == 0) {
        if (iVar2 == 0) {
          local_30 = piVar15;
        }
        else {
          local_30 = local_3c;
        }
        local_2c = local_34;
        FUN_41987a24(&local_44,&local_30);
      }
    }
    FUN_41987760(&local_30,&local_48,&local_3c);
    if ((iVar2 != 0) && (local_40[1] != 0)) {
      FUN_41987698(&local_40);
      iVar9 = FUN_41987930(iVar12,piVar15,*(undefined4 *)((int)local_40 + local_40[3]));
      if ((int)((uint)*(byte *)(iVar9 + 0x3c) << 0x1c) < 0) {
        FUN_41987698(&local_40);
        piVar15 = *(int **)((int)local_40 + local_40[3]);
        FUN_419876e0(&local_40,0);
        if (local_40[1] == 0) goto LAB_41984f28;
      }
      puVar1 = (undefined4 *)FUN_419876c8(&local_40);
      iVar9 = FUN_41987930(iVar12,*puVar1,piVar13);
      if ((int)((uint)*(byte *)(iVar9 + 0x3c) << 0x1c) < 0) {
        puVar1 = (undefined4 *)FUN_419876c8(&local_40);
        piVar13 = (int *)*puVar1;
        FUN_419876e0(&local_40,local_40[1] + -1);
        if (local_40[1] == 0) goto LAB_41984f28;
      }
      iVar9 = 0;
      local_34 = &QArrayData::shared_null;
      piVar4 = piVar15;
      while( true ) {
        if ((int)local_40[1] <= iVar9) break;
        iVar2 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        piVar11 = *(int **)((int)local_40 + local_40[3] + iVar2);
        local_30 = (int *)FUN_4198853c(iVar12,piVar4,piVar11);
        FUN_41986e94(&local_34,&local_30);
        piVar4 = piVar11;
      }
      local_30 = (int *)FUN_4198853c(iVar12,*(undefined4 *)
                                             ((int)local_40 + local_40[3] + local_40[1] * 4 + -4),
                                     piVar13);
      FUN_41986e94(&local_34,&local_30);
      puVar1 = operator_new(0x48);
      FUN_419865f0();
      *puVar1 = &PTR_FUN_419866f8_1_41a281dc;
      FUN_41986b46(puVar1 + 0x10,&local_40);
      FUN_41986670(puVar1 + 0x11,&local_34);
      bVar14 = *(byte *)(*(int *)(puVar1[0x11] + *(int *)(puVar1[0x11] + 0xc)) + 0x3c);
      puVar1[3] = piVar15;
      puVar1[4] = piVar13;
      *(byte *)(puVar1 + 0xf) = bVar14 & 0x10 | 1 | *(byte *)(puVar1 + 0xf) & 0xec;
      FUN_41982cf8(puVar1);
      FUN_419866dc(&local_34);
      puVar5 = (undefined4 *)FUN_4198461c(param_1,puVar1,&local_49);
      if (local_49 == 0) {
        *param_3 = 0;
      }
      else if (puVar5 == puVar1) {
        local_34 = local_40;
        local_40 = &QArrayData::shared_null;
        FUN_41986b46(&local_30,&local_40);
        FUN_41986656(&local_30);
        FUN_41986656(&local_34);
        goto LAB_41984f28;
      }
      FUN_4198699c(auStack_38);
      bVar14 = local_49;
      goto LAB_41984ee0;
    }
LAB_41984f28:
    FUN_4198699c(auStack_38);
  } while( true );
}
