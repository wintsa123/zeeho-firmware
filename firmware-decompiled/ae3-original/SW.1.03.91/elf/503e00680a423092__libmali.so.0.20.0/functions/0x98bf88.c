// 功能：功能未能确认；通过 *plVar21 + 0x200 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0098bf88
// address: 0x98bf88
// body: available
// range: 0x98bf88-0x98d1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098bf88(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  long *plVar16;
  undefined4 uVar17;
  long lVar18;
  code *pcVar19;
  long lVar20;
  long *plVar21;
  int *piVar22;
  long lVar23;
  undefined8 *puVar24;
  ulong local_110;
  long local_f0;
  ulong local_d0;
  long local_c8;
  undefined1 local_c0 [16];
  undefined1 *local_b0;
  uint local_a8;
  uint local_a4;
  undefined1 auStack_a0 [8];
  char *local_98;
  ulong *local_90;
  undefined1 local_88;
  undefined1 local_87;
  char **local_80;
  undefined1 *local_78;
  undefined1 local_70;
  undefined1 local_6f;
  char ***local_68;
  undefined1 *local_60;
  undefined1 local_58;
  undefined1 local_57;
  undefined8 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  lVar23 = param_2[0xb];
  plVar21 = *(long **)(*(long *)(param_1 + 8) + 0x88);
  local_c0 = FUN_00f0c9c8(*param_2);
  pcVar9 = local_c0._0_8_;
  if (local_c0._8_8_ == 0) {
    local_c0._8_8_ = 0;
    local_c0._0_8_ = pcVar9;
  }
  else if (*pcVar9 == '\x01') {
    local_c0._8_8_ = local_c0._8_8_ + -1;
    local_c0._0_8_ = pcVar9 + 1;
  }
  local_50 = local_40;
  local_48 = 0;
  local_44 = 4;
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar10 = FUN_00f71264(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),local_c0._0_8_,
                          local_c0._8_8_);
    lVar11 = *(long *)(*(long *)(param_1 + 8) + 0x78);
    if (*(int *)(lVar11 + 0x15c) == 4) goto LAB_0098cb28;
LAB_0098c064:
    iVar7 = 0;
    iVar6 = 0;
    if (*(int *)(lVar23 + 0x68) == 0) goto LAB_0098c070;
LAB_0098cb58:
    local_60 = local_c0;
    local_58 = 3;
    local_57 = 5;
    local_68 = (char ***)0x1291168;
    lVar11 = FUN_00f70f50(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),&local_68);
    if (*(int *)(lVar23 + 0xb8) == 0) goto LAB_0098c07c;
LAB_0098cb9c:
    local_60 = local_c0;
    local_58 = 3;
    local_57 = 5;
    local_68 = (char ***)0x1291180;
    lVar20 = FUN_00f70f50(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),&local_68);
    if (local_48 == 0) goto LAB_0098c088;
LAB_0098cbe0:
    local_60 = local_c0;
    local_58 = 3;
    local_57 = 5;
    local_68 = (char ***)0x1291190;
    local_f0 = FUN_00f70f50(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),&local_68);
    lVar18 = *plVar21;
    pcVar19 = *(code **)(lVar18 + 0x50);
    if (pcVar19 == (code *)&LAB_006d8d1c) goto LAB_0098c0a0;
LAB_0098cc30:
    cVar5 = (*pcVar19)(plVar21);
    (**(code **)(*plVar21 + 0x200))(plVar21,4,0,1,0);
    (**(code **)(*plVar21 + 0xb0))(plVar21,uVar10,0);
    local_57 = 1;
    local_68 = (char ***)0x12911a0;
    local_58 = 3;
    if (cVar5 == '\0') goto LAB_0098c0d4;
    lVar18 = *plVar21;
    if (*(code **)(lVar18 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar18 + 0x68))(plVar21,&local_68);
      lVar18 = *plVar21;
    }
    (**(code **)(lVar18 + 0x1a8))(plVar21,0x19930522,4);
    local_57 = 1;
    local_68 = (char ***)0x1291230;
    local_58 = 3;
    lVar18 = *plVar21;
    if (*(code **)(lVar18 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar18 + 0x68))(plVar21,&local_68);
      lVar18 = *plVar21;
    }
    (**(code **)(lVar18 + 0x1a8))(plVar21,*(undefined4 *)(lVar23 + 0x68),4);
    local_57 = 1;
    local_68 = (char ***)0x1291240;
    local_58 = 3;
    if (*(code **)(*plVar21 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(*plVar21 + 0x68))(plVar21,&local_68);
    }
  }
  else {
    local_60 = local_c0;
    local_58 = 3;
    local_57 = 5;
    local_68 = (char ***)0x12910e8;
    uVar10 = FUN_00f70f50(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),&local_68);
    FUN_0098bad8(param_1,param_2,lVar23,&local_50);
    lVar11 = *(long *)(*(long *)(param_1 + 8) + 0x78);
    if (*(int *)(lVar11 + 0x15c) != 4) goto LAB_0098c064;
LAB_0098cb28:
    if ((*(int *)(lVar11 + 0x160) == 6) || (*(int *)(lVar11 + 0x160) == 0)) goto LAB_0098c064;
    iVar7 = FUN_00988c38(param_1,*(undefined4 *)(lVar23 + 0x2a0),lVar23);
    iVar6 = iVar7;
    if (*(int *)(lVar23 + 0x68) != 0) goto LAB_0098cb58;
LAB_0098c070:
    iVar7 = iVar6;
    lVar11 = 0;
    if (*(int *)(lVar23 + 0xb8) != 0) goto LAB_0098cb9c;
LAB_0098c07c:
    lVar20 = 0;
    if (local_48 != 0) goto LAB_0098cbe0;
LAB_0098c088:
    local_f0 = 0;
    lVar18 = *plVar21;
    pcVar19 = *(code **)(lVar18 + 0x50);
    if (pcVar19 != (code *)&LAB_006d8d1c) goto LAB_0098cc30;
LAB_0098c0a0:
    (**(code **)(lVar18 + 0x200))(plVar21,4,0,1,0);
    (**(code **)(*plVar21 + 0xb0))(plVar21,uVar10,0);
LAB_0098c0d4:
    cVar5 = '\0';
    (**(code **)(*plVar21 + 0x1a8))(plVar21,0x19930522,4);
    (**(code **)(*plVar21 + 0x1a8))(plVar21,*(undefined4 *)(lVar23 + 0x68),4);
  }
  if (lVar11 == 0) {
    uVar10 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
  }
  else {
    uVar8 = 100;
    if (*(char *)(param_1 + 0x1b) == '\0') {
      uVar8 = 0;
    }
    uVar10 = FUN_00f827e8(lVar11,uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
  }
  FUN_00f95854(plVar21,uVar10,4,0);
  local_57 = 1;
  local_68 = (char ***)0x12911b0;
  local_58 = 3;
  if (cVar5 == '\0') {
    (**(code **)(*plVar21 + 0x1a8))(plVar21,*(undefined4 *)(lVar23 + 0xb8),4);
  }
  else {
    lVar18 = *plVar21;
    if (*(code **)(lVar18 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar18 + 0x68))(plVar21,&local_68);
      lVar18 = *plVar21;
    }
    (**(code **)(lVar18 + 0x1a8))(plVar21,*(undefined4 *)(lVar23 + 0xb8),4);
    local_57 = 1;
    local_68 = (char ***)0x1291250;
    local_58 = 3;
    if (*(code **)(*plVar21 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(*plVar21 + 0x68))(plVar21,&local_68);
    }
  }
  if (lVar20 == 0) {
    uVar10 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
  }
  else {
    uVar8 = 100;
    if (*(char *)(param_1 + 0x1b) == '\0') {
      uVar8 = 0;
    }
    uVar10 = FUN_00f827e8(lVar20,uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
  }
  FUN_00f95854(plVar21,uVar10,4,0);
  local_57 = 1;
  local_68 = (char ***)0x12911c0;
  local_58 = 3;
  if (cVar5 == '\0') {
    (**(code **)(*plVar21 + 0x1a8))(plVar21,local_48,4);
  }
  else {
    lVar18 = *plVar21;
    if (*(code **)(lVar18 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar18 + 0x68))(plVar21,&local_68);
      lVar18 = *plVar21;
    }
    (**(code **)(lVar18 + 0x1a8))(plVar21,local_48,4);
    local_57 = 1;
    local_68 = (char ***)0x1291260;
    local_58 = 3;
    if (*(code **)(*plVar21 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(*plVar21 + 0x68))(plVar21,&local_68);
    }
  }
  if (local_f0 == 0) {
    uVar10 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
  }
  else {
    uVar8 = 100;
    if (*(char *)(param_1 + 0x1b) == '\0') {
      uVar8 = 0;
    }
    uVar10 = FUN_00f827e8(local_f0,uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
  }
  FUN_00f95854(plVar21,uVar10,4,0);
  lVar18 = *(long *)(*(long *)(param_1 + 8) + 0x78);
  if (((*(int *)(lVar18 + 0x15c) != 4) || (iVar6 = *(int *)(lVar18 + 0x160), iVar6 == 6)) ||
     (iVar6 == 0)) goto LAB_0098c248;
  local_57 = 1;
  local_68 = (char ***)0x1291270;
  local_58 = 3;
  if (cVar5 == '\0') {
LAB_0098d0cc:
    lVar18 = *plVar21;
  }
  else {
    lVar18 = *plVar21;
    if (*(code **)(lVar18 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar18 + 0x68))(plVar21,&local_68);
      goto LAB_0098d0cc;
    }
  }
  (**(code **)(lVar18 + 0x1a8))(plVar21,(long)iVar7,4);
LAB_0098c248:
  local_57 = 1;
  local_68 = (char ***)0x12911d0;
  local_58 = 3;
  if (cVar5 == '\0') {
    (**(code **)(*plVar21 + 0x1a8))(plVar21,0,4);
    lVar18 = *plVar21;
  }
  else {
    lVar18 = *plVar21;
    if (*(code **)(lVar18 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar18 + 0x68))(plVar21,&local_68);
      lVar18 = *plVar21;
    }
    (**(code **)(lVar18 + 0x1a8))(plVar21,0,4);
    local_57 = 1;
    local_68 = (char ***)0x1291280;
    local_58 = 3;
    lVar18 = *plVar21;
    if (*(code **)(lVar18 + 0x68) != (code *)&LAB_006d8d24) {
      (**(code **)(lVar18 + 0x68))(plVar21,&local_68);
      lVar18 = *plVar21;
    }
  }
  (**(code **)(lVar18 + 0x1a8))(plVar21,1,4);
  if (lVar11 != 0) {
    (**(code **)(*plVar21 + 0xb0))(plVar21,lVar11,0);
    piVar22 = *(int **)(lVar23 + 0x60);
    piVar2 = piVar22 + (ulong)*(uint *)(lVar23 + 0x68) * 4;
    if (piVar22 != piVar2) {
      do {
        uVar12 = *(ulong *)(piVar22 + 2) & 0xfffffffffffffff8;
        if ((*(ulong *)(piVar22 + 2) & 4) == 0) {
          uVar12 = 0;
        }
        lVar11 = FUN_00988230(uVar12);
        local_57 = 1;
        local_68 = (char ***)0x1291120;
        local_58 = 3;
        if (cVar5 == '\0') {
          (**(code **)(*plVar21 + 0x1a8))(plVar21,(long)*piVar22,4);
LAB_0098c338:
          if (lVar11 != 0) goto LAB_0098c33c;
LAB_0098c610:
          uVar10 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
        }
        else {
          lVar18 = *plVar21;
          if (*(code **)(lVar18 + 0x68) != (code *)&LAB_006d8d24) {
            (**(code **)(lVar18 + 0x68))(plVar21,&local_68);
            lVar18 = *plVar21;
          }
          (**(code **)(lVar18 + 0x1a8))(plVar21,(long)*piVar22,4);
          local_68 = (char ***)0x1291288;
          local_57 = 1;
          local_58 = 3;
          if (*(code **)(*plVar21 + 0x68) == (code *)&LAB_006d8d24) goto LAB_0098c338;
          (**(code **)(*plVar21 + 0x68))(plVar21,&local_68);
          if (lVar11 == 0) goto LAB_0098c610;
LAB_0098c33c:
          uVar8 = 100;
          if (*(char *)(param_1 + 0x1b) == '\0') {
            uVar8 = 0;
          }
          uVar10 = FUN_00f827e8(lVar11,uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
        }
        piVar22 = piVar22 + 4;
        FUN_00f95854(plVar21,uVar10,4,0);
      } while (piVar22 != piVar2);
    }
  }
  if (lVar20 != 0) {
    (**(code **)(*plVar21 + 0xb0))(plVar21,lVar20,0);
    uVar4 = *(uint *)(lVar23 + 0xb8);
    local_b0 = auStack_a0;
    local_a8 = 0;
    local_a4 = 1;
    local_d0 = 0;
    if ((ulong)uVar4 != 0) {
      do {
        lVar20 = *(long *)(lVar23 + 0xb0);
        lVar18 = local_d0 * 0x40;
        local_c8 = 0;
        lVar11 = lVar20 + lVar18;
        if (*(int *)(lVar11 + 0x18) == 0) {
          if (local_a4 <= local_a8) goto LAB_0098c590;
        }
        else {
          local_98 = "$handlerMap$";
          local_88 = 3;
          local_87 = 0xb;
          local_6f = 3;
          local_60 = local_c0;
          local_78 = &DAT_01295830;
          local_68 = &local_80;
          local_70 = 2;
          local_58 = 2;
          local_57 = 5;
          local_90 = &local_d0;
          local_80 = &local_98;
          local_c8 = FUN_00f70f50(*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),&local_68);
          if (local_a4 <= local_a8) {
LAB_0098c590:
            FUN_00ffe354(&local_b0,auStack_a0,0,8);
          }
        }
        *(long *)(local_b0 + (ulong)local_a8 * 8) = local_c8;
        local_68 = (char ***)0x12911f0;
        local_57 = 1;
        local_a8 = local_a8 + 1;
        local_58 = 3;
        if (cVar5 == '\0') {
          (**(code **)(*plVar21 + 0x1a8))(plVar21,(long)*(int *)(lVar20 + lVar18),4);
          (**(code **)(*plVar21 + 0x1a8))(plVar21,(long)*(int *)(lVar11 + 4),4);
          (**(code **)(*plVar21 + 0x1a8))(plVar21,(long)*(int *)(lVar11 + 8),4);
          (**(code **)(*plVar21 + 0x1a8))(plVar21,*(undefined4 *)(lVar11 + 0x18),4);
LAB_0098c4a4:
          if (local_c8 != 0) goto LAB_0098c4ac;
LAB_0098c760:
          uVar10 = FUN_00f82444(local_c8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
        }
        else {
          lVar13 = *plVar21;
          if (*(code **)(lVar13 + 0x68) != (code *)&LAB_006d8d24) {
            (**(code **)(lVar13 + 0x68))(plVar21,&local_68);
            lVar13 = *plVar21;
          }
          (**(code **)(lVar13 + 0x1a8))(plVar21,(long)*(int *)(lVar20 + lVar18),4);
          local_57 = 1;
          local_68 = (char ***)0x1291290;
          local_58 = 3;
          lVar20 = *plVar21;
          if (*(code **)(lVar20 + 0x68) != (code *)&LAB_006d8d24) {
            (**(code **)(lVar20 + 0x68))(plVar21,&local_68);
            lVar20 = *plVar21;
          }
          (**(code **)(lVar20 + 0x1a8))(plVar21,(long)*(int *)(lVar11 + 4),4);
          local_57 = 1;
          local_68 = (char ***)0x1291298;
          local_58 = 3;
          lVar20 = *plVar21;
          if (*(code **)(lVar20 + 0x68) != (code *)&LAB_006d8d24) {
            (**(code **)(lVar20 + 0x68))(plVar21,&local_68);
            lVar20 = *plVar21;
          }
          (**(code **)(lVar20 + 0x1a8))(plVar21,(long)*(int *)(lVar11 + 8),4);
          local_57 = 1;
          local_68 = (char ***)0x12912a8;
          local_58 = 3;
          lVar20 = *plVar21;
          if (*(code **)(lVar20 + 0x68) != (code *)&LAB_006d8d24) {
            (**(code **)(lVar20 + 0x68))(plVar21,&local_68);
            lVar20 = *plVar21;
          }
          (**(code **)(lVar20 + 0x1a8))(plVar21,*(undefined4 *)(lVar11 + 0x18),4);
          local_57 = 1;
          local_68 = (char ***)0x12912b8;
          local_58 = 3;
          if (*(code **)(*plVar21 + 0x68) == (code *)&LAB_006d8d24) goto LAB_0098c4a4;
          (**(code **)(*plVar21 + 0x68))(plVar21,&local_68);
          if (local_c8 == 0) goto LAB_0098c760;
LAB_0098c4ac:
          uVar8 = 100;
          if (*(char *)(param_1 + 0x1b) == '\0') {
            uVar8 = 0;
          }
          uVar10 = FUN_00f827e8(local_c8,uVar8,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
        }
        FUN_00f95854(plVar21,uVar10,4,0);
        local_d0 = local_d0 + 1;
      } while (uVar4 != local_d0);
    }
    if (*(char *)(param_1 + 0x18) == '\0') {
      uVar8 = 0;
    }
    else {
      if (*(code **)(*(long *)param_2[2] + 0x30) == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1000,0x98cd74);
        (*pcVar19)();
      }
      plVar16 = (long *)(**(code **)(*(long *)param_2[2] + 0x30))();
      uVar8 = (**(code **)(*plVar16 + 0xd0))(plVar16,param_2);
    }
    uVar4 = *(uint *)(lVar23 + 0xb8);
    puVar15 = local_b0;
    if ((ulong)uVar4 != 0) {
      local_110 = 0;
      do {
        if (*(long *)(puVar15 + local_110 * 8) != 0) {
          lVar11 = *(long *)(lVar23 + 0xb0) + local_110 * 0x40;
          (**(code **)(*plVar21 + 0xb0))(plVar21,*(long *)(puVar15 + local_110 * 8),0);
          piVar22 = *(int **)(lVar11 + 0x10);
          piVar2 = piVar22 + (ulong)*(uint *)(lVar11 + 0x18) * 8;
          puVar15 = local_b0;
          for (; local_b0 = puVar15, piVar22 != piVar2; piVar22 = piVar22 + 8) {
            if (piVar22[2] == 0x7fffffff) {
              uVar10 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
            }
            else {
              iVar6 = FUN_00988c38(param_1,piVar22[2],lVar23);
              uVar10 = FUN_00f82444((long)iVar6,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
            }
            uVar12 = *(ulong *)(piVar22 + 6) & 0xfffffffffffffff8;
            if ((*(ulong *)(piVar22 + 6) & 4) == 0) {
              uVar12 = 0;
            }
            lVar11 = FUN_00988230(uVar12);
            local_57 = 1;
            local_68 = (char ***)0x12911f8;
            local_58 = 3;
            if (cVar5 == '\0') {
              (**(code **)(*plVar21 + 0x1a8))(plVar21,(long)*piVar22,4);
LAB_0098c9d8:
              if (*(long *)(piVar22 + 4) != 0) goto LAB_0098c9e0;
LAB_0098ce4c:
              uVar14 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
            }
            else {
              lVar20 = *plVar21;
              if (*(code **)(lVar20 + 0x68) != (code *)&LAB_006d8d24) {
                (**(code **)(lVar20 + 0x68))(plVar21,&local_68);
                lVar20 = *plVar21;
              }
              (**(code **)(lVar20 + 0x1a8))(plVar21,(long)*piVar22,4);
              local_68 = (char ***)&LAB_0128f638;
              local_57 = 1;
              local_58 = 3;
              if (*(code **)(*plVar21 + 0x68) == (code *)&LAB_006d8d24) goto LAB_0098c9d8;
              (**(code **)(*plVar21 + 0x68))(plVar21,&local_68);
              if (*(long *)(piVar22 + 4) == 0) goto LAB_0098ce4c;
LAB_0098c9e0:
              lVar20 = FUN_009508b4(*(undefined8 *)(param_1 + 8));
              if (lVar20 == 0) {
                uVar14 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
              }
              else {
                uVar17 = 100;
                if (*(char *)(param_1 + 0x1b) == '\0') {
                  uVar17 = 0;
                }
                uVar14 = FUN_00f827e8(lVar20,uVar17,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0
                                     );
              }
            }
            FUN_00f95854(plVar21,uVar14,4,0);
            local_57 = 1;
            local_68 = (char ***)0x1291208;
            local_58 = 3;
            if (cVar5 == '\0') {
              FUN_00f95854(plVar21,uVar10,4,0);
LAB_0098ca50:
              if (lVar11 != 0) goto LAB_0098ca54;
LAB_0098cdd4:
              uVar10 = FUN_00f82444(0,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80));
            }
            else {
              if (*(code **)(*plVar21 + 0x68) != (code *)&LAB_006d8d24) {
                (**(code **)(*plVar21 + 0x68))(plVar21,&local_68);
              }
              FUN_00f95854(plVar21,uVar10,4,0);
              local_57 = 1;
              local_68 = (char ***)0x12912c8;
              local_58 = 3;
              if (*(code **)(*plVar21 + 0x68) == (code *)&LAB_006d8d24) goto LAB_0098ca50;
              (**(code **)(*plVar21 + 0x68))(plVar21,&local_68);
              if (lVar11 == 0) goto LAB_0098cdd4;
LAB_0098ca54:
              uVar17 = 100;
              if (*(char *)(param_1 + 0x1b) == '\0') {
                uVar17 = 0;
              }
              uVar10 = FUN_00f827e8(lVar11,uVar17,*(undefined8 *)(*(long *)(param_1 + 8) + 0x80),0);
            }
            FUN_00f95854(plVar21,uVar10,4,0);
            if (*(char *)(param_1 + 0x18) != '\0') {
              local_57 = 1;
              local_68 = (char ***)0x1291218;
              local_58 = 3;
              lVar11 = *plVar21;
              if ((cVar5 != '\0') && (*(code **)(lVar11 + 0x68) != (code *)&LAB_006d8d24)) {
                (**(code **)(lVar11 + 0x68))(plVar21,&local_68);
                lVar11 = *plVar21;
              }
              (**(code **)(lVar11 + 0x1a8))(plVar21,uVar8,4);
            }
            puVar15 = local_b0;
          }
        }
        local_110 = local_110 + 1;
      } while (local_110 != uVar4);
    }
    if (puVar15 != auStack_a0) {
      free(puVar15);
    }
  }
  if (local_f0 != 0) {
    (**(code **)(*plVar21 + 0xb0))(plVar21,local_f0,0);
    puVar3 = local_50 + (ulong)local_48 * 2;
    if (local_50 != puVar3) {
      puVar24 = local_50;
      do {
        while( true ) {
          local_57 = 1;
          local_68 = (char ***)0x127f600;
          local_58 = 3;
          if (cVar5 != '\0') break;
          FUN_00f95854(plVar21,*puVar24,4,0);
          lVar23 = *plVar21;
LAB_0098c7f4:
          piVar22 = (int *)(puVar24 + 1);
          puVar24 = puVar24 + 2;
          (**(code **)(lVar23 + 0x1a8))(plVar21,(long)*piVar22,4);
          if (puVar24 == puVar3) goto LAB_0098c8a8;
        }
        if (*(code **)(*plVar21 + 0x68) != (code *)&LAB_006d8d24) {
          (**(code **)(*plVar21 + 0x68))(plVar21,&local_68,1);
        }
        FUN_00f95854(plVar21,*puVar24,4,0);
        local_57 = 1;
        local_68 = (char ***)0x1291120;
        local_58 = 3;
        lVar23 = *plVar21;
        if (*(code **)(lVar23 + 0x68) == (code *)&LAB_006d8d24) goto LAB_0098c7f4;
        puVar1 = puVar24 + 2;
        (**(code **)(lVar23 + 0x68))(plVar21,&local_68,1);
        (**(code **)(*plVar21 + 0x1a8))(plVar21,(long)*(int *)(puVar24 + 1),4);
        puVar24 = puVar1;
      } while (puVar1 != puVar3);
    }
  }
LAB_0098c8a8:
  if (local_50 != local_40) {
    free(local_50);
  }
  return;
}

