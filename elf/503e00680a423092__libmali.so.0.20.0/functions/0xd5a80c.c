// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d5a80c
// address: 0xd5a80c
// body: available
// range: 0xd5a80c-0xd5ad3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5a80c(long param_1,long param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int local_24;
  undefined1 auStack_18 [24];
  
  lVar5 = FUN_00e7d0bc(param_2);
  iVar3 = FUN_00ecef9c();
  if (iVar3 == 0) {
    return;
  }
  lVar6 = FUN_00e7d0bc(param_2);
  if (lVar6 == 0) {
    local_24 = 0;
LAB_00d5ab20:
    iVar16 = 0;
  }
  else {
    local_24 = FUN_00ecef9c();
    iVar3 = local_24 >> 2;
    if (iVar3 < 1) goto LAB_00d5ab20;
    lVar12 = param_1 + 0xd8;
    iVar17 = 1;
    iVar18 = 2;
    iVar19 = 3;
    iVar16 = 0;
    do {
      lVar9 = FUN_00ecf01c(lVar6,iVar16);
      plVar13 = *(long **)(param_1 + 0xd8);
      if (plVar13 == *(long **)(param_1 + 0xe0)) {
        plVar14 = plVar13 + *(uint *)(param_1 + 0xec);
        plVar11 = plVar13;
        if (plVar13 == plVar14) {
          plVar14 = plVar13;
        }
        else {
          lVar10 = *plVar13;
          while (lVar9 != lVar10) {
            plVar11 = plVar11 + 1;
            if (plVar14 == plVar11) {
              plVar11 = plVar14;
              goto LAB_00d5a9a4;
            }
            lVar10 = *plVar11;
          }
        }
LAB_00d5a9a4:
        if (plVar14 == plVar11) goto LAB_00d5a8cc;
        plVar15 = plVar13;
        plVar7 = plVar11;
        if (*plVar11 + 2U < 2) goto LAB_00d5aa54;
LAB_00d5a9bc:
        plVar7 = plVar11;
        if (plVar15 == plVar13) goto LAB_00d5aa7c;
LAB_00d5a9c4:
        if (plVar13 + *(uint *)(param_1 + 0xe8) == plVar7) goto LAB_00d5a9d4;
      }
      else {
        plVar7 = (long *)FUN_00ffdd34(lVar12,lVar9);
        plVar15 = *(long **)(param_1 + 0xd8);
        if (lVar9 == *plVar7) {
          plVar13 = *(long **)(param_1 + 0xe0);
          if (plVar15 == plVar13) {
            plVar14 = plVar15 + *(uint *)(param_1 + 0xec);
            plVar11 = plVar7;
            plVar13 = plVar15;
            goto LAB_00d5a9a4;
          }
          plVar11 = plVar13 + *(uint *)(param_1 + 0xe8);
          plVar14 = plVar11;
          if (plVar11 == plVar7) goto LAB_00d5a8cc;
          if (1 < lVar9 + 2U) goto LAB_00d5a9c4;
LAB_00d5aa54:
          do {
            plVar11 = plVar7 + 1;
            if (plVar11 == plVar14) goto LAB_00d5a9bc;
            plVar7 = plVar11;
          } while (*plVar11 + 2U < 2);
          if (plVar15 != plVar13) goto LAB_00d5a9c4;
LAB_00d5aa7c:
          plVar14 = plVar15 + *(uint *)(param_1 + 0xec);
        }
        else {
          if (plVar15 == *(long **)(param_1 + 0xe0)) {
            plVar14 = plVar15 + *(uint *)(param_1 + 0xec);
            plVar11 = plVar14;
            plVar13 = plVar15;
            goto LAB_00d5a9a4;
          }
          plVar11 = *(long **)(param_1 + 0xe0) + *(uint *)(param_1 + 0xe8);
          plVar14 = plVar11;
        }
LAB_00d5a8cc:
        if (plVar14 == plVar11) goto LAB_00d5a9d4;
      }
      uVar8 = FUN_00ecf01c(lVar6,iVar17);
      iVar4 = FUN_00bd4868(lVar12,uVar8);
      if (iVar4 == 0) {
        iVar16 = iVar17;
        goto LAB_00d5a9d4;
      }
      uVar8 = FUN_00ecf01c(lVar6,iVar18);
      iVar4 = FUN_00bd4868(lVar12,uVar8);
      if (iVar4 == 0) {
        iVar16 = iVar18;
        goto LAB_00d5a9d4;
      }
      uVar8 = FUN_00ecf01c(lVar6,iVar19);
      iVar4 = FUN_00bd4868(lVar12,uVar8);
      if (iVar4 == 0) {
        iVar16 = iVar19;
        goto LAB_00d5a9d4;
      }
      iVar3 = iVar3 + -1;
      iVar16 = iVar16 + 4;
      iVar19 = iVar19 + 4;
      iVar18 = iVar18 + 4;
      iVar17 = iVar17 + 4;
    } while (iVar3 != 0);
  }
  lVar12 = param_1 + 0xd8;
  iVar3 = local_24 - iVar16;
  if (iVar3 == 2) {
LAB_00d5abf0:
    uVar8 = FUN_00ecf01c(lVar6,iVar16);
    iVar3 = FUN_00bd4868(lVar12,uVar8);
    if (iVar3 != 0) {
      iVar16 = iVar16 + 1;
LAB_00d5ab48:
      lVar6 = FUN_00ecf01c(lVar6,iVar16);
      plVar13 = *(long **)(param_1 + 0xd8);
      if (plVar13 == *(long **)(param_1 + 0xe0)) {
        plVar15 = plVar13 + *(uint *)(param_1 + 0xec);
        plVar7 = plVar13;
        if (plVar13 == plVar15) {
          plVar15 = plVar13;
        }
        else {
          lVar12 = *plVar13;
          while (lVar6 != lVar12) {
            plVar7 = plVar7 + 1;
            if (plVar15 == plVar7) {
              plVar7 = plVar15;
              goto LAB_00d5ac58;
            }
            lVar12 = *plVar7;
          }
        }
LAB_00d5ac58:
        if (plVar7 != plVar15) {
          lVar6 = *plVar7;
          plVar11 = plVar7;
          plVar14 = plVar13;
          while( true ) {
            plVar7 = plVar11;
            if (1 < lVar6 + 2U) break;
LAB_00d5acb4:
            plVar7 = plVar11 + 1;
            if (plVar7 == plVar15) break;
            lVar6 = *plVar7;
            plVar11 = plVar7;
          }
          plVar11 = plVar7;
          if (plVar13 != plVar14) goto LAB_00d5ac80;
          plVar15 = plVar13 + *(uint *)(param_1 + 0xec);
        }
      }
      else {
        plVar11 = (long *)FUN_00ffdd34(lVar12,lVar6);
        plVar13 = *(long **)(param_1 + 0xd8);
        if (lVar6 == *plVar11) {
          plVar14 = *(long **)(param_1 + 0xe0);
          if (plVar13 == plVar14) {
            plVar7 = plVar11;
            plVar15 = plVar13 + *(uint *)(param_1 + 0xec);
            goto LAB_00d5ac58;
          }
          plVar7 = plVar14 + *(uint *)(param_1 + 0xe8);
          plVar15 = plVar7;
          if (plVar7 == plVar11) goto LAB_00d5ab9c;
          if (lVar6 + 2U < 2) goto LAB_00d5acb4;
LAB_00d5ac80:
          plVar7 = plVar11;
          plVar15 = plVar14 + *(uint *)(param_1 + 0xe8);
        }
        else {
          if (plVar13 == *(long **)(param_1 + 0xe0)) {
            plVar7 = plVar13 + *(uint *)(param_1 + 0xec);
            plVar15 = plVar13 + *(uint *)(param_1 + 0xec);
            goto LAB_00d5ac58;
          }
          plVar7 = *(long **)(param_1 + 0xe0) + *(uint *)(param_1 + 0xe8);
          plVar15 = plVar7;
        }
      }
LAB_00d5ab9c:
      if (plVar15 != plVar7) goto LAB_00d5aac0;
    }
  }
  else {
    if (iVar3 != 3) {
      if (iVar3 != 1) goto LAB_00d5aac0;
      goto LAB_00d5ab48;
    }
    uVar8 = FUN_00ecf01c(lVar6,iVar16);
    iVar3 = FUN_00bd4868(lVar12,uVar8);
    if (iVar3 != 0) {
      iVar16 = iVar16 + 1;
      goto LAB_00d5abf0;
    }
  }
LAB_00d5a9d4:
  if ((local_24 != iVar16) &&
     ((*(char *)(lVar5 + 0x10) != '\x1d' ||
      (iVar3 = FUN_00bd4868(param_1 + 0xd8,*(undefined8 *)(lVar5 + -0x48)), iVar3 == 0)))) {
    lVar5 = *(long *)(param_2 + 0x30);
    do {
      if (param_2 + 0x28 == lVar5) {
        return;
      }
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0xd5aa28);
        (*pcVar1)();
      }
      if (*(char *)(lVar5 + -8) == 'O') {
        cVar2 = FUN_00e784cc(lVar5 + 0x20,0xffffffff,7);
        if ((cVar2 != '\0') || (cVar2 = FUN_00ed17cc(lVar5 + -0x18,7), cVar2 != '\0')) break;
      }
      lVar5 = *(long *)(lVar5 + 8);
    } while( true );
  }
LAB_00d5aac0:
  FUN_008318d0(auStack_18,param_1 + 0xd8,param_2);
  return;
}

