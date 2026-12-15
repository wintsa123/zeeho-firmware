// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00bec588
// address: 0xbec588
// body: available
// range: 0xbec588-0xbec9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bec588(undefined8 param_1,long param_2,undefined4 param_3,long param_4)

{
  int iVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  long *plVar4;
  ulong *puVar5;
  char cVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong *puVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  ulong *puVar17;
  undefined1 *puVar18;
  long *plVar19;
  ulong *local_60;
  uint local_58;
  undefined4 local_54;
  ulong auStack_50 [4];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  if ((*(int *)(param_2 + 0x2a8) != 0) && (*(char *)(param_2 + 0x291) != '\0')) {
    return 0;
  }
  local_60 = auStack_50;
  local_58 = 0;
  local_54 = 4;
  if (*(int *)(param_4 + 0x28) != 0) {
    FUN_00be5e80(&local_60,param_4 + 0x20);
  }
  if (*(long *)(param_4 + 0x50) != 0) {
    FUN_00be1d30(&local_60,param_4 + 0x50);
  }
  puVar5 = local_60;
  uVar16 = (ulong)local_58 * 8;
  puVar3 = local_60 + local_58;
  if (local_60 == puVar3) {
LAB_00bec68c:
    cVar6 = FUN_00be5a14(param_2,&local_60,&local_30);
  }
  else {
    FUN_00bec2fc(local_60,puVar3,(0x3f - LZCOUNT((long)uVar16 >> 3)) * 2);
    if (0x87 < uVar16) {
      puVar17 = puVar5 + 0x10;
      FUN_00bde6b8(puVar5,puVar17);
      for (; puVar3 != puVar17; puVar17 = puVar17 + 1) {
        while( true ) {
          uVar14 = puVar17[-1];
          uVar16 = *puVar17;
          puVar5 = puVar17;
          if (uVar16 < uVar14) break;
          puVar5 = puVar17 + 1;
          *puVar17 = uVar16;
          puVar17 = puVar5;
          if (puVar3 == puVar5) goto LAB_00bec68c;
        }
        do {
          puVar12 = puVar5 + -1;
          *puVar5 = uVar14;
          uVar14 = puVar5[-2];
          puVar5 = puVar12;
        } while (uVar16 < uVar14);
        *puVar12 = uVar16;
      }
      goto LAB_00bec68c;
    }
    FUN_00bde6b8(puVar5,puVar3);
    cVar6 = FUN_00be5a14(param_2,&local_60,&local_30);
  }
  if (cVar6 != '\0') {
    if (local_60 != auStack_50) {
      free(local_60);
    }
    return 0;
  }
  uVar7 = *(uint *)(param_2 + 0x10);
  iVar1 = *(int *)(param_2 + 8) + 1;
  if ((uint)(iVar1 * 4) < uVar7 * 3) {
    puVar18 = local_30;
    if (uVar7 >> 3 < (uVar7 - *(int *)(param_2 + 0xc)) - iVar1) goto LAB_00bec714;
  }
  else {
    uVar7 = uVar7 * 2;
  }
  FUN_00be6870(param_2,uVar7);
  FUN_00be5a14(param_2,&local_60,&local_30);
  iVar1 = *(int *)(param_2 + 8) + 1;
  puVar18 = local_30;
LAB_00bec714:
  local_30 = auStack_20;
  *(int *)(param_2 + 8) = iVar1;
  local_28 = 0;
  local_24 = 4;
  FUN_00be1d30(&local_30);
  cVar6 = FUN_00be33b4(puVar18,&local_30);
  if (cVar6 == '\0') {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
  }
  FUN_00be1d18(&local_30);
  FUN_00be5e80(puVar18,&local_60);
  uVar7 = *(uint *)(param_2 + 0x2a8);
  if (*(uint *)(param_2 + 0x2ac) <= uVar7) {
    FUN_00be4de4(param_2 + 0x2a0,0);
    uVar7 = *(uint *)(param_2 + 0x2a8);
  }
  lVar9 = *(long *)(param_2 + 0x2a0) + (ulong)uVar7 * 0x60;
  if (lVar9 != 0) {
    FUN_00be67fc(lVar9,param_4);
    uVar7 = *(uint *)(param_2 + 0x2a8);
  }
  *(uint *)(param_2 + 0x2a8) = uVar7 + 1;
  puVar2 = (undefined8 *)(param_2 + 0x730);
  plVar19 = *(long **)(param_4 + 0x20);
  plVar4 = plVar19 + *(uint *)(param_4 + 0x28);
  if (plVar19 != plVar4) {
    plVar15 = *(long **)(param_2 + 0x738);
    do {
      plVar8 = *(long **)(param_2 + 0x730);
      lVar9 = *plVar19;
      if (plVar8 == plVar15) {
        uVar7 = *(uint *)(param_2 + 0x744);
        plVar10 = plVar15 + uVar7;
        if (plVar15 == plVar10) {
LAB_00bec818:
          if (*(uint *)(param_2 + 0x740) <= uVar7) goto LAB_00bec824;
          *(uint *)(param_2 + 0x744) = uVar7 + 1;
          *plVar10 = lVar9;
          plVar10 = (long *)*puVar2;
          plVar13 = plVar10 + (*(int *)(param_2 + 0x744) - 1);
          goto LAB_00bec830;
        }
        plVar13 = (long *)0x0;
        lVar11 = *plVar15;
        while (lVar9 != lVar11) {
          if (lVar11 == -2) {
            plVar13 = plVar8;
          }
          plVar8 = plVar8 + 1;
          if (plVar10 == plVar8) {
            if (plVar13 == (long *)0x0) goto LAB_00bec818;
            *plVar13 = lVar9;
            *(int *)(param_2 + 0x748) = *(int *)(param_2 + 0x748) + -1;
            plVar10 = *(long **)(param_2 + 0x730);
            goto LAB_00bec830;
          }
          lVar11 = *plVar8;
        }
      }
      else {
LAB_00bec824:
        plVar13 = (long *)FUN_00ffdf30(puVar2);
        plVar10 = *(long **)(param_2 + 0x730);
LAB_00bec830:
        plVar15 = *(long **)(param_2 + 0x738);
        plVar8 = plVar13;
        if (plVar15 == plVar10) {
          plVar10 = plVar10 + *(uint *)(param_2 + 0x744);
        }
        else {
          plVar10 = plVar15 + *(uint *)(param_2 + 0x740);
        }
      }
      if (plVar10 != plVar8) {
        lVar9 = *plVar8;
        while ((lVar9 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar10))) {
          lVar9 = *plVar8;
        }
      }
      plVar19 = plVar19 + 1;
    } while (plVar4 != plVar19);
  }
  if (*(long *)(param_4 + 0x50) != 0) {
    FUN_00be3240(&local_30,puVar2);
  }
  if (local_60 != auStack_50) {
    free(local_60);
  }
  FUN_00be2278(param_1,param_4,param_3);
  return 1;
}

