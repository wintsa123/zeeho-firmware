// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008f1e88
// address: 0x8f1e88
// body: available
// range: 0x8f1e88-0x8f241b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_008f1e88(long param_1,ulong param_2,undefined8 param_3)

{
  ulong *puVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  ulong *puVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  ulong *local_20;
  ulong local_18;
  ulong local_10;
  undefined8 local_8;
  
  bVar2 = *(byte *)(param_1 + 0x90);
  lVar18 = param_1 + 0x98;
  iVar17 = (int)param_3;
  local_18 = param_2;
  if ((bVar2 & 1) == 0) {
    uVar7 = 0;
    lVar8 = *(long *)(param_1 + 0x98);
    if (*(int *)(param_1 + 0xa0) != 0) {
      uVar5 = *(int *)(param_1 + 0xa0) - 1;
      goto LAB_008f1ebc;
    }
LAB_008f1f14:
    uVar5 = *(uint *)(param_1 + 0xa0);
    lVar16 = lVar8 + uVar7 * 0x18;
    lVar18 = lVar8;
    if (lVar16 != lVar8 + (ulong)uVar5 * 0x18) {
LAB_008f1f38:
      FUN_008eeb6c(param_1,lVar16 + 0x10);
      return *(int *)(lVar16 + 0x10);
    }
LAB_008f1f8c:
    iVar15 = *(int *)(param_1 + 0x8c);
    local_8 = CONCAT44(local_8._4_4_,iVar15);
    if (uVar5 != 0) goto LAB_008f1fe8;
    uVar7 = (ulong)*(uint *)(param_1 + 0x90);
    uVar5 = 0;
    puVar13 = (ulong *)0x0;
    iVar15 = (*(uint *)(param_1 + 0x90) >> 1) + 1;
LAB_008f1fb4:
    uVar4 = uVar5 * 3;
LAB_008f2324:
    local_10 = param_3;
    if ((uint)(iVar15 * 4) < uVar4) {
      if ((uVar5 - *(int *)(param_1 + 0x94)) - iVar15 <= uVar5 >> 3) goto LAB_008f238c;
    }
    else {
      uVar5 = uVar5 * 2;
LAB_008f238c:
      FUN_008f1324(param_1 + 0x90,uVar5);
      FUN_008f0810(param_1 + 0x90,&local_18,&local_20);
      uVar7 = (ulong)*(uint *)(param_1 + 0x90);
      puVar13 = local_20;
    }
    *(uint *)(param_1 + 0x90) = (uint)uVar7 & 1 | ((int)(uVar7 >> 1) + 1) * 2;
    if ((*puVar13 != 0) || ((int)puVar13[1] != -1)) {
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
    }
    *puVar13 = local_18;
    *(undefined4 *)(puVar13 + 1) = (undefined4)local_10;
    *(undefined4 *)(puVar13 + 2) = (undefined4)local_8;
    iVar15 = *(int *)(param_1 + 0x8c);
  }
  else {
    uVar5 = 7;
    lVar8 = lVar18;
LAB_008f1ebc:
    iVar15 = 1;
    uVar4 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + iVar17;
    while( true ) {
      lVar6 = (ulong)(uVar5 & uVar4) * 0x18;
      lVar16 = lVar8 + lVar6;
      uVar7 = *(ulong *)(lVar8 + lVar6);
      if ((uVar7 == param_2) && (*(int *)(lVar16 + 8) == iVar17)) goto LAB_008f1f6c;
      if ((uVar7 == 0) && (*(int *)(lVar16 + 8) == -1)) break;
      uVar4 = iVar15 + (uVar5 & uVar4);
      iVar15 = iVar15 + 1;
    }
    lVar16 = param_1 + 0x158;
    if ((bVar2 & 1) == 0) {
      lVar8 = *(long *)(param_1 + 0x98);
      uVar7 = (ulong)*(uint *)(param_1 + 0xa0);
      goto LAB_008f1f14;
    }
LAB_008f1f6c:
    if ((bVar2 & 1) == 0) {
      uVar5 = *(uint *)(param_1 + 0xa0);
      lVar18 = *(long *)(param_1 + 0x98);
      if (lVar16 != lVar18 + (ulong)uVar5 * 0x18) goto LAB_008f1f38;
      goto LAB_008f1f8c;
    }
    if (lVar16 != param_1 + 0x158) goto LAB_008f1f38;
    iVar15 = *(int *)(param_1 + 0x8c);
    uVar5 = 8;
    local_8 = CONCAT44(local_8._4_4_,iVar15);
LAB_008f1fe8:
    iVar14 = 1;
    puVar13 = (ulong *)0x0;
    uVar4 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + iVar17;
    while( true ) {
      uVar4 = uVar5 - 1 & uVar4;
      lVar8 = (ulong)uVar4 * 0x18;
      puVar1 = (ulong *)(lVar18 + lVar8);
      uVar7 = *(ulong *)(lVar18 + lVar8);
      if ((param_2 == uVar7) && (iVar17 == (int)puVar1[1])) break;
      if (uVar7 == 0) {
        if ((int)puVar1[1] == -1) {
          uVar7 = (ulong)*(uint *)(param_1 + 0x90);
          if (puVar13 == (ulong *)0x0) {
            puVar13 = puVar1;
          }
          uVar4 = 0x18;
          uVar5 = 8;
          iVar15 = (*(uint *)(param_1 + 0x90) >> 1) + 1;
          if ((bVar2 & 1) != 0) goto LAB_008f2324;
          uVar5 = *(uint *)(param_1 + 0xa0);
          goto LAB_008f1fb4;
        }
        if (((int)puVar1[1] == -2) && (puVar13 == (ulong *)0x0)) {
          puVar13 = puVar1;
        }
      }
      uVar4 = iVar14 + uVar4;
      iVar14 = iVar14 + 1;
    }
  }
  lVar18 = param_1 + 0x160;
  if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
    lVar8 = *(long *)(param_1 + 0x160);
    if (*(int *)(param_1 + 0x168) != 0) {
      uVar5 = *(int *)(param_1 + 0x168) - 1;
      goto LAB_008f2070;
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x158);
    uVar5 = 0;
    piVar11 = (int *)0x0;
    iVar14 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
LAB_008f20cc:
    uVar4 = uVar5 * 3;
  }
  else {
    uVar5 = 7;
    lVar8 = lVar18;
LAB_008f2070:
    uVar4 = uVar5 & iVar15 * 0x25;
    piVar11 = (int *)(lVar8 + (ulong)uVar4 * 0x18);
    iVar14 = *(int *)(lVar8 + (ulong)uVar4 * 0x18);
    if (iVar15 == iVar14) goto LAB_008f2094;
    if (iVar14 != -1) {
      iVar12 = 1;
      piVar10 = (int *)0x0;
      piVar9 = piVar11;
      do {
        if ((piVar10 == (int *)0x0) && (iVar14 == -2)) {
          piVar10 = piVar9;
        }
        uVar4 = uVar4 + iVar12;
        iVar12 = iVar12 + 1;
        uVar4 = uVar4 & uVar5;
        piVar9 = (int *)(lVar8 + (ulong)uVar4 * 0x18);
        iVar14 = *(int *)(lVar8 + (ulong)uVar4 * 0x18);
        if (iVar15 == iVar14) goto LAB_008f2094;
      } while (iVar14 != -1);
      piVar11 = piVar10;
      if (piVar10 == (int *)0x0) {
        piVar11 = piVar9;
      }
    }
    uVar7 = (ulong)*(uint *)(param_1 + 0x158);
    iVar14 = (*(uint *)(param_1 + 0x158) >> 1) + 1;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      uVar5 = *(uint *)(param_1 + 0x168);
      goto LAB_008f20cc;
    }
    uVar4 = 0x18;
    uVar5 = 8;
  }
  local_10 = param_2;
  local_8 = param_3;
  if ((uint)(iVar14 * 4) < uVar4) {
    if ((uVar5 - *(int *)(param_1 + 0x15c)) - iVar14 <= uVar5 >> 3) {
      FUN_008f1934(param_1 + 0x158);
      uVar5 = 7;
      if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
        lVar18 = *(long *)(param_1 + 0x160);
        if (*(int *)(param_1 + 0x168) == 0) goto LAB_008f21a8;
        uVar5 = *(int *)(param_1 + 0x168) - 1;
      }
      uVar4 = uVar5 & iVar15 * 0x25;
      piVar9 = (int *)(lVar18 + (ulong)uVar4 * 0x18);
      iVar14 = *(int *)(lVar18 + (ulong)uVar4 * 0x18);
      if ((iVar15 == iVar14) || (iVar14 == -1)) goto LAB_008f220c;
      iVar12 = 1;
      piVar10 = (int *)0x0;
      do {
        if ((piVar10 == (int *)0x0) && (iVar14 == -2)) {
          piVar10 = piVar9;
        }
        uVar4 = uVar4 + iVar12;
        iVar12 = iVar12 + 1;
        uVar4 = uVar4 & uVar5;
        piVar9 = (int *)(lVar18 + (ulong)uVar4 * 0x18);
        iVar14 = *(int *)(lVar18 + (ulong)uVar4 * 0x18);
        if (iVar15 == iVar14) goto LAB_008f220c;
      } while (iVar14 != -1);
      uVar7 = (ulong)*(uint *)(param_1 + 0x158);
      piVar11 = piVar9;
      if (piVar10 != (int *)0x0) {
        piVar11 = piVar10;
      }
    }
  }
  else {
    FUN_008f1934(param_1 + 0x158,uVar5 * 2);
    uVar5 = 7;
    if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
      lVar18 = *(long *)(param_1 + 0x160);
      if (*(int *)(param_1 + 0x168) == 0) {
LAB_008f21a8:
        *(uint *)(param_1 + 0x158) =
             *(uint *)(param_1 + 0x158) & 1 | ((*(uint *)(param_1 + 0x158) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x8f21c8);
        (*pcVar3)();
      }
      uVar5 = *(int *)(param_1 + 0x168) - 1;
    }
    uVar4 = uVar5 & iVar15 * 0x25;
    piVar9 = (int *)(lVar18 + (ulong)uVar4 * 0x18);
    iVar14 = *(int *)(lVar18 + (ulong)uVar4 * 0x18);
    if ((iVar15 != iVar14) && (iVar14 != -1)) {
      iVar12 = 1;
      piVar11 = (int *)0x0;
      do {
        if ((piVar11 == (int *)0x0) && (iVar14 == -2)) {
          piVar11 = piVar9;
        }
        uVar4 = uVar4 + iVar12;
        iVar12 = iVar12 + 1;
        uVar4 = uVar4 & uVar5;
        piVar9 = (int *)(lVar18 + (ulong)uVar4 * 0x18);
        iVar14 = *(int *)(lVar18 + (ulong)uVar4 * 0x18);
        if (iVar15 == iVar14) goto LAB_008f220c;
      } while (iVar14 != -1);
      if (piVar11 != (int *)0x0) {
        uVar7 = (ulong)*(uint *)(param_1 + 0x158);
        goto LAB_008f20f8;
      }
    }
LAB_008f220c:
    uVar7 = (ulong)*(uint *)(param_1 + 0x158);
    piVar11 = piVar9;
  }
LAB_008f20f8:
  *(uint *)(param_1 + 0x158) = (uint)uVar7 & 1 | ((int)(uVar7 >> 1) + 1) * 2;
  if (*piVar11 != -1) {
    *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + -1;
  }
  *piVar11 = iVar15;
  local_8 = CONCAT44(local_8._4_4_,iVar17);
  *(ulong *)(piVar11 + 2) = param_2;
  *(undefined8 *)(piVar11 + 4) = local_8;
  iVar15 = *(int *)(param_1 + 0x8c);
LAB_008f2094:
  *(int *)(param_1 + 0x8c) = iVar15 + 1;
  return iVar15;
}

