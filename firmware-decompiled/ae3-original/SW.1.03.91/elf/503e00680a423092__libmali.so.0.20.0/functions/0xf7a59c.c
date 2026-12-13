// 功能：功能未能确认；根据 *(undefined2 *)(lVar24 + 0x4c0) 分派处理分支。
// rea decompile_all
// name: FUN_00f7a59c
// address: 0xf7a59c
// body: available
// range: 0xf7a59c-0xf7b163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00f7a59c(long *param_1,undefined8 param_2,byte param_3)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  long **pplVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  long lVar24;
  undefined8 *puVar25;
  long *plVar26;
  long *local_c8;
  long *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  byte local_68;
  long *local_60;
  void *local_58;
  int local_50;
  int local_4c;
  uint local_48;
  long local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined1 local_28;
  long *local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined4 uStack_c;
  
  FUN_00f95568();
  lVar24 = param_1[1];
  local_70 = 0;
  local_6c = 0;
  lVar20 = *(long *)(lVar24 + 0x20);
  lVar8 = *(long *)(lVar24 + 0x10);
  puVar25 = (undefined8 *)param_1[3];
  puVar18 = (undefined8 *)param_1[4];
  bVar23 = *(byte *)(lVar20 + 2) ^ 1;
  local_68 = param_3;
  local_60 = param_1;
  if (param_3 == 0) {
    if (bVar23 == 0) {
      return;
    }
    uVar10 = *(undefined8 *)(lVar20 + 0x60);
  }
  else {
    if ((*(long *)(lVar20 + 0x38) != 0) && (puVar25 != puVar18)) {
      bVar2 = false;
      puVar19 = puVar25;
      do {
        while (uVar21 = *(uint *)((long)puVar19 + 0x44), uVar21 == 0) {
LAB_00f7aa68:
          puVar19 = puVar19 + 0xb;
          if (puVar19 == puVar18) {
            if (bVar23 == 0) {
              return;
            }
            goto LAB_00f7aae4;
          }
        }
        if (bVar2) {
          bVar23 = bVar23 | uVar21 == *(uint *)(lVar20 + 8);
          lVar9 = *(long *)(local_60[1] + 0x20);
        }
        else {
          (**(code **)(*param_1 + 0xa0))(param_1,*(undefined8 *)(lVar20 + 0x38),0);
          (**(code **)(*param_1 + 0x200))(param_1,*(undefined4 *)(lVar8 + 8),0,1,0);
          bVar2 = true;
          uVar21 = *(uint *)((long)puVar19 + 0x44);
          bVar23 = bVar23 | uVar21 == *(uint *)(lVar20 + 8);
          lVar9 = *(long *)(local_60[1] + 0x20);
          if (uVar21 == 0) goto LAB_00f7aa68;
        }
        plVar11 = local_60;
        bVar2 = uVar21 == *(uint *)(lVar9 + 8);
        uVar22 = uVar21;
        if ((!bVar2) && (uVar22 = uVar21 | 0x40000000, puVar19[3] == 0)) {
          uVar22 = uVar21;
        }
        uVar4 = FUN_00f74f44(local_60,*(undefined4 *)(lVar9 + 4));
        FUN_00f95860(plVar11,*puVar19,uVar4,0);
        uVar10 = FUN_00f75068(local_60,*puVar19,puVar19[1]);
        FUN_00f74e24(local_60,uVar10,4);
        (**(code **)(*local_60 + 0x1a8))(local_60,uVar22,4);
        if (bVar2) {
          (**(code **)(*local_60 + 0x1a8))
                    (local_60,0,*(undefined4 *)(*(long *)(local_60[1] + 0x10) + 8));
          plVar11 = local_60;
          uVar4 = FUN_00f74f44(local_60,*(undefined4 *)(puVar19 + 8));
LAB_00f7aa4c:
          (**(code **)(*plVar11 + 0x1a8))(plVar11,0,uVar4);
          bVar2 = true;
          goto LAB_00f7aa68;
        }
        if (puVar19[2] == 0) {
          (**(code **)(*local_60 + 0x1a8))(local_60,0);
          plVar11 = local_60;
          uVar4 = FUN_00f74f44(local_60,*(undefined4 *)(puVar19 + 8));
        }
        else {
          FUN_00f95860();
          plVar11 = local_60;
          uVar4 = FUN_00f74f44(local_60,*(undefined4 *)(puVar19 + 8));
        }
        plVar14 = puVar19 + 3;
        if (*plVar14 == 0) goto LAB_00f7aa4c;
        puVar19 = puVar19 + 0xb;
        FUN_00f95860(plVar11,*plVar14,uVar4,0);
        bVar2 = true;
      } while (puVar19 != puVar18);
    }
    if (bVar23 == 0) {
      return;
    }
LAB_00f7aae4:
    uVar10 = *(undefined8 *)(lVar20 + 0x198);
  }
  (**(code **)(*param_1 + 0xa0))(param_1,uVar10,0);
  plVar11 = (long *)FUN_00f71410(lVar24,1);
  (**(code **)(*param_1 + 0xb0))(param_1,plVar11,0);
  local_48 = 0;
  local_58 = (void *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_78 = (long *)0x0;
  cVar1 = *(char *)(lVar20 + 3);
  if (puVar25 == puVar18) {
    operator_delete((void *)0x0);
  }
  else {
    do {
      while ((puVar19 = puVar25 + 0xb, cVar1 != '\0' &&
             (*(int *)((long)puVar25 + 0x44) != *(int *)(lVar20 + 8)))) {
        puVar25 = puVar19;
        if (puVar19 == puVar18) goto LAB_00f7aa08;
      }
      local_40 = puVar25[2];
      local_38 = *(undefined4 *)((long)puVar25 + 0x3c);
      local_34 = *(undefined4 *)(puVar25 + 8);
      local_30 = *(undefined1 *)(puVar25 + 9);
      uStack_2f = *(undefined1 *)((long)puVar25 + 0x49);
      uStack_2c = *(undefined4 *)((long)puVar25 + 0x4c);
      local_28 = *(undefined1 *)(puVar25 + 10);
      if (param_3 == 0) {
        pplVar13 = &local_78;
        plVar14 = local_78;
        if (local_78 == (long *)0x0) goto LAB_00f7ab34;
      }
      else {
        cVar3 = FUN_00f7a230(&local_58,&local_40,&local_20);
        if (cVar3 == '\0') {
          iVar6 = local_50 + 1;
          if ((uint)(iVar6 * 4) < local_48 * 3) {
            uVar21 = local_48;
            if ((local_48 - local_4c) - iVar6 <= local_48 >> 3) goto LAB_00f7af40;
          }
          else {
            uVar21 = local_48 * 2;
LAB_00f7af40:
            FUN_00f7a3b4(&local_58,uVar21);
            FUN_00f7a230(&local_58,&local_40,&local_20);
            iVar6 = local_50 + 1;
          }
          if (*local_20 == 0) {
            local_18 = 0;
            uStack_14 = 0xffffffff;
            if (local_20[1] != -0x100000000) goto LAB_00f7ac8c;
            local_10 = 0;
            uStack_f = 0;
            uStack_c = 0x7fffffff;
            if (((local_20[2] & 0xffffffff0000ffffU) != 0x7fffffff00000000) ||
               ((char)local_20[3] != '\0')) goto LAB_00f7ac8c;
          }
          else {
LAB_00f7ac8c:
            local_4c = local_4c + -1;
          }
          plVar14 = (long *)0x0;
          *local_20 = local_40;
          local_20[1] = CONCAT44(local_34,local_38);
          local_20[2] = CONCAT44(uStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,local_30)));
          *(undefined1 *)(local_20 + 3) = local_28;
          local_20[4] = 0;
          local_50 = iVar6;
        }
        else {
          plVar14 = (long *)local_20[4];
        }
        pplVar13 = (long **)(local_20 + 4);
        if (plVar14 != (long *)0x0) goto LAB_00f7a83c;
LAB_00f7ab34:
        lVar24 = local_60[1];
        lVar8 = *(long *)(lVar24 + 0x18);
        plVar26 = *(long **)(lVar24 + 0x20);
        plVar14 = (long *)FUN_00f71410(lVar24,1);
        (**(code **)(*local_60 + 0xb0))(local_60,plVar14,0);
        uVar10 = FUN_00f71410(lVar24,1);
        plVar12 = local_60;
        uVar15 = FUN_00f827e8(uVar10,0,local_60[1],0);
        uVar16 = FUN_00f827e8(plVar14,0,plVar12[1],0);
        puVar17 = (undefined4 *)FUN_00f8256c(0x11,uVar15,uVar16,plVar12[1],0);
        uVar15 = FUN_00f82444(4,plVar12[1]);
        uVar15 = FUN_00f8256c(0x11,puVar17,uVar15,plVar12[1],0);
        FUN_00f74e24(local_60,uVar15,4);
        (**(code **)(*local_60 + 0x1a8))(local_60,-(local_68 ^ 1),4);
        if (local_68 != 0) {
switchD_00f7af18_caseD_2:
          uVar15 = 1;
          iVar7 = 1;
          iVar6 = 1;
          goto LAB_00f7acf4;
        }
        local_c8 = plVar14;
        switch(*(undefined2 *)(lVar24 + 0x4c0)) {
        case 2:
          goto switchD_00f7af18_caseD_2;
        case 3:
          uVar15 = 3;
          iVar7 = 3;
          iVar6 = 3;
          break;
        case 4:
        case 5:
          uVar15 = 4;
          iVar7 = 4;
          iVar6 = 4;
          break;
        default:
          goto switchD_00f7af18_default;
        }
LAB_00f7acf4:
        (**(code **)(*local_60 + 0x1a8))(local_60,uVar15,1);
        if (local_68 != 0) {
          local_18 = 0;
          uStack_14 = 8;
          local_20 = (long *)&local_10;
          FUN_0095307c(&local_20,"z","");
          if (puVar25[2] != 0) {
            FUN_0095307c(&local_20,"P","");
          }
          if (puVar25[3] != 0) {
            FUN_0095307c(&local_20,"L","");
          }
          FUN_0095307c(&local_20,"R","");
          if (*(char *)(puVar25 + 9) != '\0') {
            FUN_0095307c(&local_20,&DAT_0130b908,&DAT_0130b909);
          }
          if (*(char *)(puVar25 + 10) != '\0') {
            FUN_0095307c(&local_20,"B","");
          }
          (**(code **)(*local_60 + 400))(local_60,local_20,local_18);
          if (local_20 != (long *)&local_10) {
            free(local_20);
          }
        }
        (**(code **)(*local_60 + 0x1a8))(local_60,0,1);
        if (iVar7 == 4) {
          (**(code **)(*local_60 + 0x1a8))(local_60,*(undefined4 *)(*(long *)(lVar24 + 0x10) + 8),1)
          ;
          (**(code **)(*local_60 + 0x1a8))(local_60,0,1);
        }
        FUN_00f95614(local_60,*(undefined4 *)(*(long *)(lVar24 + 0x10) + 0x1c));
        uVar21 = *(byte *)(*(long *)(local_60[1] + 0x10) + 0x11) ^ 1;
        FUN_00f9571c(local_60,(long)(int)((-uVar21 ^ *(uint *)(*(long *)(local_60[1] + 0x10) + 0xc))
                                         + uVar21));
        iVar7 = *(int *)((long)puVar25 + 0x4c);
        if (iVar7 == 0x7fffffff) {
          iVar7 = FUN_00f8fc80(lVar8,*(undefined4 *)(lVar8 + 0xc),local_68);
        }
        if (iVar6 == 1) {
          (**(code **)(*local_60 + 0x1a8))(local_60,iVar7,1);
        }
        else {
          FUN_00f95614(local_60,iVar7);
        }
        plVar12 = local_60;
        if (local_68 != 0) {
          iVar6 = 1;
          if (puVar25[2] != 0) {
            iVar6 = FUN_00f74f44(local_60,*(undefined4 *)((long)puVar25 + 0x3c));
            iVar6 = iVar6 + 2;
          }
          if (puVar25[3] != 0) {
            iVar6 = iVar6 + 1;
          }
          FUN_00f95614(plVar12,iVar6);
          if (puVar25[2] != 0) {
            (**(code **)(*local_60 + 0x1a8))(local_60,*(undefined4 *)((long)puVar25 + 0x3c),1);
            plVar12 = local_60;
            uVar4 = *(undefined4 *)((long)puVar25 + 0x3c);
            uVar15 = (**(code **)(**(long **)(local_60[1] + 0x10) + 0x20))
                               (*(long **)(local_60[1] + 0x10),puVar25[2],uVar4,local_60);
            uVar4 = FUN_00f74f44(plVar12,uVar4);
            FUN_00f95854(plVar12,uVar15,uVar4,0);
          }
          if (puVar25[3] != 0) {
            (**(code **)(*local_60 + 0x1a8))(local_60,*(undefined4 *)(puVar25 + 8),1);
          }
          (**(code **)(*local_60 + 0x1a8))(local_60,*(undefined4 *)((long)plVar26 + 4),1);
        }
        lVar8 = *(long *)(lVar24 + 0x10);
        if (*(char *)((long)puVar25 + 0x49) == '\0') {
          FUN_00f750f0(&local_70,*(long *)(lVar8 + 0x170),
                       (*(long *)(lVar8 + 0x178) - *(long *)(lVar8 + 0x170) >> 4) *
                       -0x5555555555555555,0);
        }
        local_6c = local_70;
        uVar4 = 4;
        if (local_68 == 0) {
          uVar4 = *(undefined4 *)(lVar8 + 8);
        }
        (**(code **)(*local_60 + 0x200))(local_60,uVar4,0,1,0);
        (**(code **)(*local_60 + 0xb0))(local_60,uVar10,0);
        *pplVar13 = plVar14;
      }
LAB_00f7a83c:
      lVar8 = local_60[1];
      plVar12 = (long *)FUN_00f71410(lVar8,1);
      pplVar13 = (long **)FUN_00f71410(lVar8,1);
      local_c8 = *(long **)(lVar8 + 0x20);
      puVar17 = &local_70;
      local_70 = local_6c;
      uVar10 = FUN_00f75068(local_60,plVar12,pplVar13);
      FUN_00f74e24(local_60,uVar10,4);
      (**(code **)(*local_60 + 0xb0))(local_60,plVar12,0);
      lVar24 = *(long *)(lVar8 + 0x10);
      plVar26 = plVar14;
      if (local_68 == 0) {
        if (*(char *)(lVar24 + 0x164) == '\0') {
          plVar26 = plVar11;
          goto LAB_00f7a8d0;
        }
        FUN_00f95860(local_60,plVar14,4,0);
      }
      else {
switchD_00f7af18_default:
        plVar14 = plVar12;
LAB_00f7a8d0:
        uVar10 = FUN_00f75068(local_60,plVar26,plVar14);
        FUN_00f74e24(local_60,uVar10,4);
      }
      plVar14 = local_60;
      bVar23 = local_68;
      uVar4 = 0;
      if (local_68 != 0) {
        uVar4 = *(undefined4 *)((long)local_c8 + 4);
      }
      uVar5 = FUN_00f74f44(local_60,uVar4);
      FUN_00f74f90(plVar14,*puVar25,uVar4,bVar23);
      uVar10 = FUN_00f75068(local_60,*puVar25,puVar25[1]);
      FUN_00f74e24(local_60,uVar10,uVar5);
      plVar14 = local_60;
      if (local_68 != 0) {
        uVar4 = 0;
        if (puVar25[3] != 0) {
          uVar4 = FUN_00f74f44(local_60,*(undefined4 *)(puVar25 + 8));
        }
        FUN_00f95614(plVar14,uVar4);
        if (puVar25[3] != 0) {
          FUN_00f74f90(local_60,puVar25[3],*(undefined4 *)(puVar25 + 8),1);
        }
      }
      FUN_00f750f0(puVar17,puVar25[4],((long)(puVar25[5] - puVar25[4]) >> 4) * -0x5555555555555555,
                   *puVar25);
      if (puVar19 == puVar18) {
        uVar5 = *(undefined4 *)(lVar24 + 8);
      }
      (**(code **)(*local_60 + 0x200))(local_60,uVar5,0,1,0);
      (**(code **)(*local_60 + 0xb0))(local_60,pplVar13,0);
      puVar25 = puVar19;
    } while (puVar19 != puVar18);
LAB_00f7aa08:
    operator_delete(local_58);
  }
  return;
}

