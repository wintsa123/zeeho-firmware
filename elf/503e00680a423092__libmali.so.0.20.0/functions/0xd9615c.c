// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d9615c
// address: 0xd9615c
// body: available
// range: 0xd9615c-0xd96587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d9615c(long *param_1,long *param_2,long *param_3,long param_4)

{
  uint *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  int *piVar12;
  long *plVar13;
  int *piVar14;
  long *plVar15;
  int iVar16;
  long lVar17;
  long *plVar18;
  int iVar19;
  int iVar20;
  long *plVar21;
  int *local_90;
  uint local_88;
  undefined4 local_84;
  int local_80 [32];
  
  if ((char)param_3[2] == '\t') {
    plVar13 = (long *)FUN_00e939c8(param_4);
    return plVar13;
  }
  lVar17 = *param_1;
  local_90 = local_80;
  iVar20 = (int)*(undefined8 *)(*param_3 + 0x20);
  uVar4 = (uint)*(undefined8 *)(lVar17 + 0x20);
  local_88 = 0;
  local_84 = 0x20;
  FUN_00ed3980(param_3,&local_90);
  if (iVar20 == 0) {
    bVar7 = false;
LAB_00d96494:
    param_1 = (long *)FUN_00e939c8(lVar17);
  }
  else {
    lVar10 = 0;
    bVar7 = false;
    bVar3 = false;
    do {
      puVar1 = (uint *)((long)local_90 + lVar10);
      lVar10 = lVar10 + 4;
      if (*puVar1 != 0xffffffff) {
        if (*puVar1 < uVar4) {
          bVar3 = true;
        }
        else {
          bVar7 = true;
        }
      }
    } while (lVar10 != ((ulong)(iVar20 - 1) + 1) * 4);
    if (!bVar3) goto LAB_00d96494;
  }
  if (!bVar7) {
    param_2 = (long *)FUN_00e939c8(lVar17);
  }
  bVar2 = *(byte *)(param_1 + 2);
  plVar13 = param_1;
  plVar6 = param_2;
  if (bVar2 < 0x11) {
    bVar2 = *(byte *)(param_2 + 2);
    if (bVar2 < 0x11) {
      plVar11 = (long *)FUN_00e81db0(param_1,param_2,param_3);
      goto LAB_00d96248;
    }
    piVar12 = local_90;
    plVar13 = param_2;
    plVar6 = param_1;
    if (local_90 != local_90 + local_88) {
      do {
        iVar19 = *piVar12;
        if (iVar19 != -1) {
          uVar5 = -uVar4;
          if (iVar19 < (int)uVar4) {
            uVar5 = uVar4;
          }
          *piVar12 = iVar19 + uVar5;
        }
        piVar12 = piVar12 + 1;
      } while (local_90 + local_88 != piVar12);
      bVar2 = *(byte *)(param_2 + 2);
    }
  }
  if ((((bVar2 == 0x56) && ((char)plVar6[2] == '\t')) && (param_4 == lVar17)) &&
     (lVar17 = FUN_00e99134(plVar13[-3]), lVar17 != 0)) {
    plVar11 = plVar13;
    goto LAB_00d96248;
  }
  lVar17 = (long)((ulong)local_88 * 4) >> 4;
  piVar12 = local_90;
  if (lVar17 == 0) {
LAB_00d9631c:
    lVar17 = (long)(local_90 + local_88) - (long)piVar12 >> 2;
    if (lVar17 == 2) {
LAB_00d96520:
      if (*piVar12 != -1) {
        piVar12 = piVar12 + 1;
LAB_00d96530:
        if (*piVar12 != -1) goto LAB_00d9633c;
      }
      goto LAB_00d964b8;
    }
    if (lVar17 == 3) {
      if (*piVar12 == -1) goto LAB_00d964b8;
      piVar12 = piVar12 + 1;
      goto LAB_00d96520;
    }
    if (lVar17 == 1) goto LAB_00d96530;
  }
  else {
    if (*local_90 != -1) {
      if (local_90[1] == -1) {
        piVar12 = local_90 + 1;
      }
      else if (local_90[2] == -1) {
        piVar12 = local_90 + 2;
      }
      else {
        piVar14 = local_90;
        if (local_90[3] != -1) {
          while( true ) {
            lVar17 = lVar17 + -1;
            piVar12 = piVar14 + 4;
            if (lVar17 == 0) break;
            if (piVar14[4] == -1) goto LAB_00d964b8;
            if (piVar14[5] == -1) {
              piVar12 = piVar14 + 5;
              goto LAB_00d964b8;
            }
            if (piVar14[6] == -1) {
              piVar12 = piVar14 + 6;
              goto LAB_00d964b8;
            }
            if (piVar14[7] == -1) {
              piVar12 = piVar14 + 7;
              goto LAB_00d964b8;
            }
            piVar14 = piVar12;
          }
          goto LAB_00d9631c;
        }
        piVar12 = local_90 + 3;
      }
    }
LAB_00d964b8:
    plVar11 = (long *)0x0;
    if (local_90 + local_88 != piVar12) goto LAB_00d96248;
  }
LAB_00d9633c:
  if (iVar20 == 0) {
    plVar11 = (long *)0x0;
  }
  else {
    lVar17 = 0;
    iVar19 = 0;
    plVar18 = (long *)0x0;
    while (iVar9 = *(int *)((long)local_90 + lVar17), iVar9 != -1) {
      iVar16 = 2;
      plVar15 = plVar6;
      plVar21 = plVar13;
      while( true ) {
        iVar8 = (int)*(undefined8 *)(*plVar21 + 0x20);
        plVar11 = plVar21;
        if (iVar8 <= iVar9) {
          iVar9 = iVar9 - iVar8;
          plVar11 = plVar15;
        }
        if ((char)plVar11[2] != 'V') break;
        plVar21 = (long *)plVar11[-9];
        plVar15 = (long *)plVar11[-6];
        iVar9 = FUN_00ed3928(plVar11[-3]);
        bVar7 = iVar16 == 0;
        iVar16 = iVar16 + -1;
        if (iVar9 == -1 || bVar7) goto LAB_00d963fc;
      }
      if (((plVar18 != (long *)0x0) && (plVar11 != plVar18)) ||
         ((iVar19 != iVar9 || (param_4 != *plVar11)))) {
LAB_00d963fc:
        plVar11 = (long *)0x0;
        goto LAB_00d96248;
      }
      iVar19 = iVar19 + 1;
      lVar17 = lVar17 + 4;
      if (iVar20 == iVar19) goto LAB_00d96248;
      plVar18 = plVar11;
    }
    plVar11 = (long *)0x0;
  }
LAB_00d96248:
  if (local_90 != local_80) {
    free(local_90);
  }
  return plVar11;
}

