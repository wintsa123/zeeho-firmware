// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e31280
// address: 0xe31280
// body: available
// range: 0xe31280-0xe31877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e31280(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  byte *pbVar9;
  long *plVar10;
  byte *pbVar11;
  long *plVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  long *local_200;
  long *local_1e0;
  long *local_1d8;
  uint local_1d0;
  uint local_1cc;
  int local_1c8;
  long local_1c0 [16];
  long *local_140;
  long *local_138;
  uint local_130;
  uint local_12c;
  uint local_128;
  long local_120 [16];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  long local_80 [16];
  
  plVar3 = local_1c0;
  local_1d0 = 0x10;
  puVar18 = param_2 + -(ulong)*(uint *)(param_2 + 1);
  local_1cc = 0;
  local_1c8 = 0;
  plVar6 = plVar3;
  local_1e0 = plVar3;
  local_1d8 = plVar3;
  if (param_2 == puVar18) {
LAB_00e31814:
    plVar4 = plVar6 + local_1cc;
    if (plVar4 != plVar6) {
      plVar12 = plVar6;
      if (*plVar6 + 2U < 2) {
LAB_00e317b0:
        do {
          plVar6 = plVar6 + 1;
          if (plVar4 == plVar6) break;
        } while (*plVar6 + 2U < 2);
        if (plVar12 != plVar3) goto LAB_00e31434;
      }
      local_200 = plVar12 + local_1cc;
      goto LAB_00e3143c;
    }
  }
  else {
    do {
      while( true ) {
        pbVar11 = (byte *)*puVar18;
        if (*pbVar11 - 4 < 0x1b) break;
LAB_00e312e8:
        puVar18 = puVar18 + 1;
        if (param_2 == puVar18) goto LAB_00e31408;
      }
      if ((1 < *(uint *)(pbVar11 + 8)) &&
         (pbVar11 = *(byte **)(pbVar11 + (ulong)*(uint *)(pbVar11 + 8) * -8 + 8),
         pbVar11 != (byte *)0x0)) {
        if (0x1a < *pbVar11 - 4) goto LAB_00e312e8;
        if (plVar3 == plVar6) {
          plVar6 = plVar3 + local_1cc;
          if (plVar6 == plVar3) {
LAB_00e317e0:
            if (local_1d0 <= local_1cc) goto LAB_00e31340;
            *plVar6 = (long)pbVar11;
            plVar4 = local_1e0 + local_1cc;
            local_1cc = local_1cc + 1;
            goto LAB_00e31350;
          }
          plVar4 = (long *)0x0;
          pbVar9 = (byte *)*plVar3;
          while (pbVar11 != pbVar9) {
            if (pbVar9 == (byte *)0xfffffffffffffffe) {
              plVar4 = plVar3;
            }
            plVar3 = plVar3 + 1;
            if (plVar6 == plVar3) {
              if (plVar4 == (long *)0x0) goto LAB_00e317e0;
              *plVar4 = (long)pbVar11;
              local_1c8 = local_1c8 + -1;
              goto LAB_00e31350;
            }
            pbVar9 = (byte *)*plVar3;
          }
        }
        else {
LAB_00e31340:
          plVar4 = (long *)FUN_00ffdf30(&local_1e0);
LAB_00e31350:
          plVar3 = plVar4;
          if (local_1d8 == local_1e0) {
            plVar6 = local_1e0 + local_1cc;
          }
          else {
            plVar6 = local_1d8 + local_1d0;
          }
        }
        for (; (plVar6 != plVar3 && (*plVar3 + 2U < 2)); plVar3 = plVar3 + 1) {
        }
        plVar3 = local_1e0;
        plVar6 = local_1d8;
        goto LAB_00e312e8;
      }
      puVar18 = puVar18 + 1;
    } while (param_2 != puVar18);
LAB_00e31408:
    if (plVar6 == plVar3) goto LAB_00e31814;
    plVar4 = plVar6 + local_1d0;
    if (plVar4 != plVar6) {
      plVar12 = plVar6;
      if (*plVar6 + 2U < 2) goto LAB_00e317b0;
LAB_00e31434:
      local_200 = plVar12 + local_1d0;
      goto LAB_00e3143c;
    }
  }
  local_200 = plVar6;
LAB_00e3143c:
joined_r0x00e31464:
  plVar3 = plVar6;
  if (plVar3 == local_200) {
    uVar17 = 1;
LAB_00e31688:
    if (local_1e0 != local_1d8) {
      free(local_1d8);
    }
    return uVar17;
  }
  lVar15 = *plVar3;
  local_130 = 0x10;
  local_12c = 0;
  local_128 = 0;
  local_140 = local_120;
  local_138 = local_120;
  FUN_00e310d0(param_1,lVar15,&local_140);
  if (local_12c != local_128) {
    local_90 = 0x10;
    local_8c = 0;
    local_88 = 0;
    local_a0 = local_80;
    local_98 = local_80;
    FUN_00e310d0(param_2,lVar15,&local_a0);
    uVar14 = local_12c;
    if (local_138 != local_140) {
      uVar14 = local_130;
    }
    plVar1 = local_138 + uVar14;
    plVar10 = local_a0;
    plVar6 = local_98;
    plVar12 = plVar1;
    plVar16 = plVar1;
    if (local_138 != plVar1) {
      plVar12 = local_138;
      if (*local_138 + 2U < 2) {
        do {
          plVar12 = plVar12 + 1;
          if (plVar12 == plVar1) break;
        } while (*plVar12 + 2U < 2);
        if (local_138 == local_140) {
          uVar14 = local_12c;
        }
        else {
          uVar14 = local_130;
        }
      }
      else {
      }
      plVar16 = local_138 + uVar14;
    }
joined_r0x00e31520:
    plVar8 = plVar12;
    if (plVar16 == plVar8) {
      if (plVar6 != plVar10) {
        free(plVar6);
      }
      if (local_140 != local_138) {
        free(local_138);
      }
      uVar17 = 0;
      goto LAB_00e31688;
    }
    lVar15 = *plVar8;
    if (plVar10 == plVar6) {
      plVar12 = plVar10 + local_8c;
      if (plVar12 == plVar10) {
        plVar12 = plVar6;
        plVar10 = plVar6;
      }
      else {
        lVar7 = *plVar10;
        plVar6 = plVar10;
        while (lVar15 != lVar7) {
          plVar6 = plVar6 + 1;
          if (plVar12 == plVar6) {
            plVar6 = plVar12;
            goto LAB_00e31604;
          }
          lVar7 = *plVar6;
        }
      }
LAB_00e31604:
      plVar13 = plVar10;
      if (plVar6 == plVar12) goto LAB_00e31564;
      plVar5 = plVar6;
      if (*plVar6 + 2U < 2) {
LAB_00e316e8:
        do {
          plVar6 = plVar5 + 1;
          plVar5 = plVar6;
          if (plVar6 == plVar12) break;
        } while (*plVar6 + 2U < 2);
        if (plVar10 != plVar13) goto LAB_00e31714;
        plVar12 = plVar10 + local_8c;
      }
      else {
        plVar12 = plVar10 + local_8c;
      }
      bVar2 = plVar12 == plVar6;
      plVar6 = plVar13;
      if (bVar2) goto LAB_00e31630;
    }
    else {
      plVar5 = (long *)FUN_00ffdd34(&local_a0,lVar15);
      plVar10 = local_a0;
      plVar13 = local_98;
      if (lVar15 == *plVar5) {
        if (local_a0 == local_98) {
          plVar6 = plVar5;
          plVar12 = local_98 + local_8c;
          plVar10 = local_98;
          goto LAB_00e31604;
        }
        plVar6 = local_98 + local_90;
        plVar12 = plVar6;
        if (plVar5 == plVar6) goto LAB_00e31564;
        if (lVar15 + 2U < 2) goto LAB_00e316e8;
LAB_00e31714:
        plVar6 = plVar5;
        plVar12 = plVar13 + local_90;
      }
      else {
        if (local_a0 == local_98) {
          plVar6 = local_98 + local_8c;
          plVar12 = local_98 + local_8c;
          plVar10 = local_98;
          goto LAB_00e31604;
        }
        plVar6 = local_98 + local_90;
        plVar12 = plVar6;
      }
LAB_00e31564:
      bVar2 = plVar12 == plVar6;
      plVar6 = plVar13;
      if (bVar2) goto LAB_00e31630;
    }
    do {
      plVar8 = plVar8 + 1;
      plVar12 = plVar1;
      if (plVar8 == plVar1) break;
      plVar12 = plVar8;
    } while (*plVar8 + 2U < 2);
    goto joined_r0x00e31520;
  }
  goto LAB_00e31640;
LAB_00e31630:
  if (plVar13 != plVar10) {
    free(plVar13);
  }
LAB_00e31640:
  if (local_140 != local_138) {
    free(local_138);
  }
  do {
    plVar3 = plVar3 + 1;
    plVar6 = plVar4;
    if (plVar3 == plVar4) break;
    plVar6 = plVar3;
  } while (*plVar3 + 2U < 2);
  goto joined_r0x00e31464;
}

