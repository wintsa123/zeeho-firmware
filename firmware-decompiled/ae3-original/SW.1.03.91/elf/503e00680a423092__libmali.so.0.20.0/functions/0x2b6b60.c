// 功能：功能未能确认；可见将 0xffffffff 写入 puVar11 偏移 4 处的操作。
// rea decompile_all
// name: FUN_002b6b60
// address: 0x2b6b60
// body: available
// range: 0x2b6b60-0x2b6d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6b60(long param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 *puVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) & 0xfffffffd;
  }
  else {
    *(uint *)(param_1 + 0xc30) = *(uint *)(param_1 + 0xc30) | 2;
  }
  uVar23 = 2;
  lVar25 = 0;
  lVar24 = (ulong)*(uint *)(param_1 + 0x257c0) * 0x470;
  lVar10 = param_1 + 0x13bb0 + lVar24;
  puVar11 = (undefined8 *)(param_1 + 0x13bb0 + lVar24 + 0x10);
  puVar22 = (undefined8 *)(lVar10 + 0x38);
  *puVar11 = 0xffffffffffffffff;
  puVar11[1] = 0xffffffffffffffff;
  puVar11[2] = 0xffffffffffffffff;
  puVar11[3] = 0xffffffffffffffff;
  *(undefined4 *)(puVar11 + 4) = 0xffffffff;
  *(undefined4 *)((long)puVar11 + 0x24) = 0x1ffffff;
  *(undefined8 *)(lVar10 + 0x48) = 0xffffffffffffffff;
  *(undefined4 *)(lVar10 + 0x50) = 0xffffff;
  *puVar22 = 0xffffffffffffffff;
  *(undefined8 *)(lVar10 + 0x40) = 0xffffffffffffffff;
  do {
    uVar2 = uVar23 + 8;
    uVar13 = uVar2 >> 5;
    uVar3 = uVar23 + 0x10;
    puVar1 = &DAT_010906d0 + lVar25;
    uVar14 = uVar3 >> 5;
    uVar4 = uVar23 + 0x18;
    uVar5 = uVar23 + 4;
    uVar6 = uVar23 + 0xc;
    uVar7 = uVar23 + 0x14;
    uVar15 = uVar4 >> 5;
    uVar8 = uVar23 + 0x1c;
    uVar9 = uVar23 + 0x20;
    uVar12 = uVar23 & 0x1f;
    uVar16 = uVar9 >> 5;
    lVar25 = lVar25 + 1;
    uVar17 = uVar23 >> 5;
    uVar18 = uVar5 >> 5;
    uVar19 = uVar6 >> 5;
    uVar20 = uVar7 >> 5;
    uVar21 = uVar8 >> 5;
    uVar23 = uVar23 + 0x24;
    if ((*puVar1 & 0xffff) != 0) {
      *(uint *)((long)puVar22 + (ulong)uVar17 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar17 * 4) & (1 << (ulong)uVar12 ^ 0xffffffffU);
      *(uint *)((long)puVar22 + (ulong)uVar18 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar18 * 4) & (1 << (ulong)(uVar5 & 0x1f) ^ 0xffffffffU)
      ;
      *(uint *)((long)puVar22 + (ulong)uVar13 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar13 * 4) & (1 << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU)
      ;
      *(uint *)((long)puVar22 + (ulong)uVar19 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar19 * 4) & (1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU)
      ;
      *(uint *)((long)puVar22 + (ulong)uVar14 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar14 * 4) & (1 << (ulong)(uVar3 & 0x1f) ^ 0xffffffffU)
      ;
      *(uint *)((long)puVar22 + (ulong)uVar20 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar20 * 4) & (1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU)
      ;
      *(uint *)((long)puVar22 + (ulong)uVar15 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar15 * 4) & (1 << (ulong)(uVar4 & 0x1f) ^ 0xffffffffU)
      ;
      *(uint *)((long)puVar22 + (ulong)uVar21 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar21 * 4) & (1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU)
      ;
      *(uint *)((long)puVar22 + (ulong)uVar16 * 4) =
           *(uint *)((long)puVar22 + (ulong)uVar16 * 4) & (1 << (ulong)(uVar9 & 0x1f) ^ 0xffffffffU)
      ;
    }
  } while (lVar25 != 6);
  puVar22 = (undefined8 *)(param_1 + 0x13c08);
  do {
    *puVar22 = 0;
    puVar22[1] = 0;
    puVar22 = puVar22 + 0x8e;
  } while (puVar22 != (undefined8 *)(param_1 + 0x25808));
  puVar22 = (undefined8 *)(param_1 + 0x13c18);
  do {
    *puVar22 = 0;
    puVar22[1] = 0;
    puVar22 = puVar22 + 0x8e;
  } while (puVar22 != (undefined8 *)(param_1 + 0x25818));
  *(undefined4 *)(param_1 + 0x667c4) = 0;
  *(undefined4 *)(param_1 + 0x667c8) = 0;
  *(undefined1 *)(param_1 + 0x667cc) = 1;
  return;
}

