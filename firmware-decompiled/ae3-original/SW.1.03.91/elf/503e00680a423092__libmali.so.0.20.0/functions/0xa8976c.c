// 功能：功能未能确认；函数体调用了 FUN_005e1f14、FUN_00ae18d8。
// rea decompile_all
// name: FUN_00a8976c
// address: 0xa8976c
// body: available
// range: 0xa8976c-0xa89a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8976c(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 local_68;
  long local_60;
  long *local_58;
  undefined8 local_50;
  long local_48;
  long *local_40;
  undefined8 local_38;
  long local_30;
  long *local_28;
  undefined8 local_20;
  long local_18;
  long *local_10;
  undefined8 local_8;
  
  puVar10 = *(undefined8 **)(param_1 + 0x30);
  local_68 = param_2;
  if (puVar10 == *(undefined8 **)(param_1 + 0x38)) {
    FUN_005e1f14(param_1 + 0x28,&local_68);
    lVar11 = *(long *)(param_1 + 0x30);
  }
  else {
    lVar11 = 0;
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = param_2;
      lVar11 = *(long *)(param_1 + 0x30);
    }
    lVar11 = lVar11 + 8;
    *(long *)(param_1 + 0x30) = lVar11;
  }
  lVar17 = *(long *)(param_1 + 0x28);
  local_50 = *(undefined8 *)(param_1 + 0x20);
  plVar9 = *(long **)(param_1 + 0x18);
  lVar6 = lVar11 - lVar17 >> 3;
  lVar16 = *(long *)(param_1 + 0x10);
  lVar19 = lVar6 + -1;
  cVar4 = (char)local_50;
  lVar14 = *(long *)(lVar11 + -8);
  lVar11 = lVar19;
  if (lVar19 < 1) {
LAB_00a89814:
    plVar15 = (long *)(lVar17 + lVar11 * 8);
LAB_00a89818:
    *plVar15 = lVar14;
    return;
  }
  lVar12 = *(long *)(lVar16 + 8);
  lVar6 = (lVar6 + -2) / 2;
  lVar13 = lVar6 * 8;
  plVar15 = (long *)(lVar17 + lVar13);
  lVar18 = *(long *)(lVar17 + lVar6 * 8);
  uVar7 = (ulong)*(uint *)(lVar18 + 0xd8);
  local_60 = lVar16;
  local_58 = plVar9;
  local_48 = lVar16;
  local_40 = plVar9;
  local_38 = local_50;
  local_30 = lVar16;
  local_28 = plVar9;
  local_20 = local_50;
  local_18 = lVar16;
  local_10 = plVar9;
  local_8 = local_50;
  if (lVar12 == *(long *)(lVar16 + 0x10)) goto LAB_00a89908;
  do {
    puVar8 = (uint *)(lVar12 + uVar7 * 8);
    uVar1 = puVar8[1];
    uVar2 = *(uint *)(lVar12 + (ulong)*(uint *)(lVar14 + 0xd8) * 8 + 4);
    if (uVar1 == uVar2) goto LAB_00a8990c;
    bVar5 = (1L << (uVar2 & 0x3f) & *(ulong *)(*plVar9 + (ulong)(uVar2 >> 6) * 8)) != 0;
    lVar19 = lVar6;
    if ((((1L << (uVar1 & 0x3f) & *(ulong *)(*plVar9 + (ulong)(uVar1 >> 6) * 8)) != 0) == bVar5) &&
       (uVar1 = *(uint *)(*(long *)(lVar16 + 200) + (ulong)uVar1 * 4),
       uVar2 = *(uint *)(*(long *)(lVar16 + 200) + (ulong)uVar2 * 4), bVar5 = uVar1 < uVar2,
       uVar1 == uVar2)) goto LAB_00a8990c;
    while( true ) {
      if (!bVar5) goto LAB_00a89814;
      *(undefined8 *)(lVar17 + lVar11 * 8) = *(undefined8 *)(lVar17 + lVar13);
      lVar6 = (lVar19 + -1) / 2;
      if (lVar19 < 1) goto LAB_00a89818;
      lVar12 = *(long *)(lVar16 + 8);
      lVar13 = lVar6 * 8;
      plVar15 = (long *)(lVar17 + lVar13);
      lVar18 = *(long *)(lVar17 + lVar6 * 8);
      uVar7 = (ulong)*(uint *)(lVar18 + 0xd8);
      lVar11 = lVar19;
      if (lVar12 != *(long *)(lVar16 + 0x10)) break;
LAB_00a89908:
      puVar8 = (uint *)(lVar12 + uVar7 * 8);
      lVar11 = lVar19;
LAB_00a8990c:
      uVar1 = *puVar8;
      lVar19 = lVar6;
      if (cVar4 == '\0') {
        if ((*(byte *)(lVar18 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar18);
          lVar12 = *(long *)(lVar16 + 8);
        }
        iVar3 = *(int *)(lVar18 + 0x108);
        uVar2 = *(uint *)(lVar12 + (ulong)*(uint *)(lVar14 + 0xd8) * 8);
        if ((*(byte *)(lVar14 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar14);
        }
        bVar5 = (ulong)(iVar3 + 1) * (ulong)uVar2 <
                (ulong)(*(int *)(lVar14 + 0x108) + 1) * (ulong)uVar1;
      }
      else {
        if ((*(byte *)(lVar18 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar18);
          lVar12 = *(long *)(lVar16 + 8);
        }
        iVar3 = *(int *)(lVar18 + 0x108);
        uVar2 = *(uint *)(lVar12 + (ulong)*(uint *)(lVar14 + 0xd8) * 8);
        if ((*(byte *)(lVar14 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar14);
        }
        bVar5 = (ulong)(*(int *)(lVar14 + 0x108) + 1) * (ulong)uVar1 <
                (ulong)(iVar3 + 1) * (ulong)uVar2;
      }
    }
  } while( true );
}

