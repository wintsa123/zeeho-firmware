// 功能：功能未能确认；可见将 0 写入 plVar14 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00df9f3c
// address: 0xdf9f3c
// body: available
// range: 0xdf9f3c-0xdfa4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00df9f3c(long param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  ulong uVar7;
  uint *puVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  long *plVar14;
  int *piVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [12];
  long local_130;
  long *local_128;
  int local_120;
  ulong local_100;
  undefined1 local_f8;
  uint *local_f0;
  uint *local_e8;
  uint local_e0;
  uint local_dc;
  undefined4 local_d8;
  uint auStack_d0 [2];
  undefined8 local_c8;
  undefined1 local_c0;
  int *local_90;
  undefined8 local_88;
  int local_80 [2];
  undefined1 auStack_78 [24];
  long local_60;
  undefined1 local_58;
  
  iVar6 = 1;
  local_f0 = &local_e0;
  uVar10 = *(uint *)(param_1 + 0x1d0);
  lVar9 = param_1 + 0x1c0;
  local_88 = auStack_78;
  local_e8 = (uint *)&DAT_100000000;
  local_c8 = 0;
  local_c0 = 0;
  local_80[0] = 0;
  local_80[1] = 1;
  local_60 = 0;
  local_58 = 0;
  lVar12 = *(long *)(param_1 + 0x1c0);
  local_90 = param_2;
  if (uVar10 == 0) {
LAB_00dfa450:
    uVar10 = uVar10 * 2;
  }
  else {
    uVar7 = (ulong)(uVar10 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    plVar16 = (long *)(lVar12 + uVar7 * 0x40);
    piVar15 = *(int **)(lVar12 + uVar7 * 0x40);
    if (param_2 == piVar15) {
LAB_00df9fd0:
      FUN_00de3fc0(&local_88);
      FUN_00de3fc0(&local_f0);
      return plVar16 + 1;
    }
    if (piVar15 == (int *)&DAT_fffffffffffffff8) {
LAB_00dfa008:
      plVar14 = plVar16;
    }
    else {
      plVar14 = (long *)0x0;
      do {
        if ((plVar14 == (long *)0x0) && (piVar15 == (int *)&DAT_fffffffffffffff0)) {
          plVar14 = plVar16;
        }
        uVar1 = (int)uVar7 + iVar6;
        iVar6 = iVar6 + 1;
        uVar7 = (ulong)(uVar1 & uVar10 - 1);
        plVar16 = (long *)(lVar12 + uVar7 * 0x40);
        piVar15 = *(int **)(lVar12 + uVar7 * 0x40);
        if (param_2 == piVar15) goto LAB_00df9fd0;
      } while (piVar15 != (int *)&DAT_fffffffffffffff8);
      if (plVar14 == (long *)0x0) goto LAB_00dfa008;
    }
    iVar6 = *(int *)(param_1 + 0x1c8) + 1;
    if (uVar10 * 3 <= (uint)(iVar6 * 4)) goto LAB_00dfa450;
    if (uVar10 >> 3 < (uVar10 - *(int *)(param_1 + 0x1cc)) - iVar6) {
      goto LAB_00dfa040;
    }
  }
  FUN_00df0178(lVar9,uVar10);
  FUN_00de7b3c(lVar9,&local_90,&local_128);
  iVar6 = *(int *)(param_1 + 0x1c8) + 1;
  plVar14 = local_128;
LAB_00dfa040:
  *(int *)(param_1 + 0x1c8) = iVar6;
  if (*plVar14 == -8) {
    *plVar14 = (long)local_90;
  }
  else {
    *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + -1;
    *plVar14 = (long)local_90;
  }
  plVar14[1] = (long)(plVar14 + 3);
  *(undefined4 *)(plVar14 + 2) = 0;
  *(undefined4 *)((long)plVar14 + 0x14) = 1;
  if (local_80[0] != 0) {
    FUN_00defe10(plVar14 + 1,&local_88);
  }
  plVar14[6] = local_60;
  *(undefined1 *)(plVar14 + 7) = local_58;
  FUN_00de3fc0(&local_88);
  FUN_00de3fc0(&local_f0);
  FUN_00df9aa8(&local_128,param_1,param_2,0);
  lVar12 = FUN_00e08448(&local_128,param_2,param_1);
  if (*(long *)(param_1 + 0x30) == lVar12) {
    lVar12 = FUN_00de3774(&local_128,param_1);
    if (*(long *)(param_1 + 0x30) == lVar12) {
      if (*(long *)(**(long **)(param_2 + 8) + 0x30) == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xdfa4d0);
        (*pcVar5)();
      }
      if (*(char *)(*(long *)(**(long **)(param_2 + 8) + 0x30) + -8) == 'N') {
        FUN_007a21bc(&PTR_s_scalar_evolution_013bc780);
      }
    }
  }
  else {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x13bc7f8,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_013bc7f8 = DAT_013bc7f8 + 1;
      }
    } while (cVar2 != '\0');
    if (DAT_013bc7fc == '\0') {
      FUN_01002ae4();
    }
  }
  if ((local_120 != 0) || (*(short *)((local_100 & 0xfffffffffffffff8) + 0x18) != 0xb)) {
    local_88 = (undefined1 *)0x1000000000;
    local_90 = local_80;
    FUN_00de0d4c(param_2,&local_90);
    local_f0 = auStack_d0;
    local_e0 = 8;
    local_dc = 0;
    local_d8 = 0;
    local_e8 = local_f0;
    if ((uint)local_88 != 0) {
      do {
        lVar17 = *(long *)(local_90 + ((ulong)(uint)local_88 - 1) * 2);
        local_88 = (undefined1 *)CONCAT44(local_88._4_4_,(uint)local_88 - 1);
        local_130 = lVar17;
        lVar12 = FUN_00de568c(param_1 + 0x68,&local_130);
        if (lVar12 != *(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x78) * 0x30) {
          lVar18 = *(long *)(lVar12 + 0x28);
          if ((*(char *)(lVar17 + 0x10) != 'N') || (*(short *)(lVar18 + 0x18) != 10)) {
            FUN_00dec560(param_1,*(undefined8 *)(lVar12 + 0x18));
            FUN_00de9330(param_1,lVar18);
            if (*(char *)(lVar17 + 0x10) != 'N') goto LAB_00dfa1f8;
          }
          local_130 = lVar17;
          FUN_00de599c(param_1 + 0x1f0,&local_130);
        }
LAB_00dfa1f8:
        lVar17 = *(long *)(lVar17 + 8);
        if (lVar17 != 0) {
          while( true ) {
            lVar12 = FUN_00f0b6b8(lVar17);
            if (*(byte *)(lVar12 + 0x10) < 0x18) break;
            iVar6 = (int)(*(long **)(param_1 + 0x28))[2];
            uVar7 = *(ulong *)(lVar12 + 0x28);
            lVar18 = **(long **)(param_1 + 0x28);
            local_130 = lVar12;
            if (iVar6 == 0) break;
            uVar10 = iVar6 - 1;
            uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar10);
            lVar4 = uVar11 * 0x10;
            if (uVar7 != *(ulong *)(lVar18 + lVar4)) {
              if (*(ulong *)(lVar18 + lVar4) == 0xfffffffffffffff8) break;
              iVar6 = 1;
              while( true ) {
                uVar1 = (int)uVar11 + iVar6;
                iVar6 = iVar6 + 1;
                uVar11 = (ulong)(uVar1 & uVar10);
                lVar4 = uVar11 * 0x10;
                if (uVar7 == *(ulong *)(lVar18 + lVar4)) break;
                if (*(ulong *)(lVar18 + lVar4) == 0xfffffffffffffff8) goto LAB_00dfa1f8;
              }
            }
            piVar15 = *(int **)(lVar18 + lVar4 + 8);
            if (piVar15 == (int *)0x0) break;
            if (param_2 != piVar15) {
              while (piVar15 = *(int **)piVar15, param_2 != piVar15) {
                if (piVar15 == (int *)0x0) goto LAB_00dfa1f8;
              }
            }
            auVar19 = FUN_005deaf0(&local_f0,lVar12);
            puVar8 = auVar19._0_8_;
            if (local_f0 == local_e8) {
              puVar13 = local_f0 + (ulong)local_dc * 2;
            }
            else {
              puVar13 = local_e8 + (ulong)local_e0 * 2;
            }
            if (puVar8 != puVar13) {
              lVar12 = *(long *)puVar8;
              while ((lVar12 + 2U < 2 && (puVar8 = puVar8 + 2, puVar8 != puVar13))) {
                lVar12 = *(long *)puVar8;
              }
            }
            if ((auVar19._8_4_ & 0xff) == 0) break;
            if (local_88._4_4_ <= (uint)local_88) {
              FUN_00ffe354(&local_90,local_80,0,8);
            }
            *(long *)(local_90 + (ulong)(uint)local_88 * 2) = local_130;
            local_88 = (undefined1 *)CONCAT44(local_88._4_4_,(uint)local_88 + 1);
            lVar17 = *(long *)(lVar17 + 8);
            if (lVar17 == 0) goto LAB_00dfa2ec;
          }
          goto LAB_00dfa1f8;
        }
LAB_00dfa2ec:
      } while ((uint)local_88 != 0);
      if (local_f0 != local_e8) {
        free(local_e8);
      }
    }
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  lVar9 = FUN_00de5918(lVar9,param_2);
  FUN_00defe10((long *)(lVar9 + 8),&local_128);
  *(ulong *)(lVar9 + 0x30) = local_100;
  *(undefined1 *)(lVar9 + 0x38) = local_f8;
  FUN_00de3fc0(&local_128);
  return (long *)(lVar9 + 8);
}

