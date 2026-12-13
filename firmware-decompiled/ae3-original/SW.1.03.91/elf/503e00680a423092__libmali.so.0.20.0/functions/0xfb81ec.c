// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00fb81ec
// address: 0xfb81ec
// body: available
// range: 0xfb81ec-0xfb84eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fb81ec(ulong *param_1,ulong *param_2,long *param_3)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  size_t __n;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  
  puVar1 = param_1;
  if (param_2 == param_1) {
    return;
  }
joined_r0x00fb820c:
  puVar1 = puVar1 + 1;
  if (puVar1 == param_2) {
    return;
  }
  lVar6 = *param_3;
  uVar12 = *puVar1;
  uVar9 = *param_1;
  lVar8 = lVar6 + 8;
  lVar7 = *(long *)(lVar6 + 0x10);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    lVar3 = lVar7;
    lVar2 = lVar8;
    do {
      while (lVar4 = lVar3, uVar12 <= *(ulong *)(lVar4 + 0x20)) {
        lVar3 = *(long *)(lVar4 + 0x10);
        lVar2 = lVar4;
        if (*(long *)(lVar4 + 0x10) == 0) goto LAB_00fb8258;
      }
      lVar3 = *(long *)(lVar4 + 0x18);
    } while (*(long *)(lVar4 + 0x18) != 0);
LAB_00fb8258:
    if ((lVar8 != lVar2) && (uVar12 < *(ulong *)(lVar2 + 0x20))) {
      lVar2 = lVar8;
    }
    if (*(int *)(*(long *)(lVar2 + 0x28) + 8) == 0) {
      lVar3 = lVar7;
      lVar2 = lVar8;
      do {
        while (lVar4 = lVar3, uVar9 <= *(ulong *)(lVar4 + 0x20)) {
          lVar3 = *(long *)(lVar4 + 0x10);
          lVar2 = lVar4;
          if (*(long *)(lVar4 + 0x10) == 0) goto LAB_00fb8488;
        }
        lVar3 = *(long *)(lVar4 + 0x18);
      } while (*(long *)(lVar4 + 0x18) != 0);
LAB_00fb8488:
      if ((lVar8 != lVar2) && (uVar9 < *(ulong *)(lVar2 + 0x20))) {
        lVar2 = lVar8;
      }
      if (*(int *)(*(long *)(lVar2 + 0x28) + 8) != 0) {
        __n = (long)puVar1 - (long)param_1;
        if ((long)__n >> 3 == 0) {
          *param_1 = uVar12;
        }
        else {
          memmove((void *)((long)puVar1 + (8 - __n)),param_1,__n);
          *param_1 = uVar12;
        }
        goto joined_r0x00fb820c;
      }
    }
    lVar3 = lVar7;
    lVar2 = lVar8;
    do {
      while (lVar4 = lVar3, uVar12 <= *(ulong *)(lVar4 + 0x20)) {
        lVar3 = *(long *)(lVar4 + 0x10);
        lVar2 = lVar4;
        if (*(long *)(lVar4 + 0x10) == 0) goto LAB_00fb8298;
      }
      lVar3 = *(long *)(lVar4 + 0x18);
    } while (*(long *)(lVar4 + 0x18) != 0);
LAB_00fb8298:
    if ((lVar8 != lVar2) && (uVar12 < *(ulong *)(lVar2 + 0x20))) {
      lVar2 = lVar8;
    }
    if (*(int *)(*(long *)(lVar2 + 0x28) + 8) != 0) {
      uVar5 = *(ulong *)(lVar7 + 0x20);
      lVar2 = lVar7;
      while( true ) {
        if (uVar5 < uVar9) {
          lVar2 = *(long *)(lVar2 + 0x18);
        }
        else {
          lVar2 = *(long *)(lVar2 + 0x10);
        }
        if (lVar2 == 0) break;
        uVar5 = *(ulong *)(lVar2 + 0x20);
      }
    }
  }
  uVar9 = puVar1[-1];
  puVar10 = puVar1;
  if (lVar7 == 0) goto LAB_00fb8440;
  do {
    lVar2 = lVar7;
    lVar6 = lVar8;
    do {
      while (lVar3 = lVar2, uVar12 <= *(ulong *)(lVar3 + 0x20)) {
        lVar2 = *(long *)(lVar3 + 0x10);
        lVar6 = lVar3;
        if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fb82e4;
      }
      lVar2 = *(long *)(lVar3 + 0x18);
    } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fb82e4:
    if ((lVar8 != lVar6) && (uVar12 < *(ulong *)(lVar6 + 0x20))) {
      lVar6 = lVar8;
    }
    if (*(int *)(*(long *)(lVar6 + 0x28) + 8) != 0) break;
    lVar2 = lVar7;
    lVar6 = lVar8;
    do {
      while (lVar3 = lVar2, uVar9 <= *(ulong *)(lVar3 + 0x20)) {
        lVar2 = *(long *)(lVar3 + 0x10);
        lVar6 = lVar3;
        if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fb8408;
      }
      lVar2 = *(long *)(lVar3 + 0x18);
    } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fb8408:
    if ((lVar8 != lVar6) && (uVar9 < *(ulong *)(lVar6 + 0x20))) {
      lVar6 = lVar8;
    }
    puVar11 = puVar10;
    if (*(int *)(*(long *)(lVar6 + 0x28) + 8) == 0) break;
    while( true ) {
      puVar10 = puVar11 + -1;
      *puVar11 = uVar9;
      lVar6 = *param_3;
      uVar9 = puVar11[-2];
      lVar8 = lVar6 + 8;
      lVar7 = *(long *)(lVar6 + 0x10);
      if (lVar7 != 0) break;
LAB_00fb8440:
      if ((*(int *)(*(long *)(lVar8 + 0x28) + 8) != 0) ||
         (puVar11 = puVar10, *(int *)(*(long *)(lVar6 + 0x30) + 8) == 0)) goto LAB_00fb8344;
    }
  } while( true );
  lVar2 = lVar7;
  lVar6 = lVar8;
  do {
    while (lVar3 = lVar2, uVar12 <= *(ulong *)(lVar3 + 0x20)) {
      lVar2 = *(long *)(lVar3 + 0x10);
      lVar6 = lVar3;
      if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fb8324;
    }
    lVar2 = *(long *)(lVar3 + 0x18);
  } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fb8324:
  if ((lVar6 != lVar8) && (uVar12 < *(ulong *)(lVar6 + 0x20))) {
    lVar6 = lVar8;
  }
  if (*(int *)(*(long *)(lVar6 + 0x28) + 8) != 0) {
    do {
      while (uVar9 <= *(ulong *)(lVar7 + 0x20)) {
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 == 0) goto LAB_00fb8344;
      }
      lVar7 = *(long *)(lVar7 + 0x18);
    } while (lVar7 != 0);
  }
LAB_00fb8344:
  *puVar10 = uVar12;
  goto joined_r0x00fb820c;
}

