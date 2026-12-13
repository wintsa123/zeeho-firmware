// 功能：功能未能确认；函数体调用了 FUN_00a786d4、FUN_00a5a00c。
// rea decompile_all
// name: FUN_00b23fe0
// address: 0xb23fe0
// body: available
// range: 0xb23fe0-0xb24357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b23fe0(undefined8 param_1,long param_2,char param_3,uint param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  undefined1 uVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  undefined1 local_38;
  
  bVar9 = *(char *)(*(long *)(param_2 + 0x18) + 4) != '\0';
  if (bVar9) {
    puVar14 = *(uint **)(param_2 + 0x28);
    if ((char)*puVar14 != '\0') {
      return 0;
    }
    lVar20 = (ulong)param_4 * 0x20;
    uVar11 = *puVar14 >> 8 & 0xfff;
    lVar19 = (ulong)param_5 * 0x20;
    puVar12 = puVar14 + (ulong)param_4 * 8;
    uVar18 = puVar14[1];
    puVar14 = puVar14 + (ulong)param_5 * 8;
    uVar15 = puVar12[1];
    uVar16 = puVar14[1];
  }
  else {
    lVar20 = (ulong)param_4 * 0x20;
    lVar19 = (ulong)param_5 * 0x20;
    puVar12 = (uint *)(*(long *)(param_2 + 0x28) + lVar20);
    puVar14 = (uint *)(*(long *)(param_2 + 0x28) + lVar19);
    uVar11 = 0;
    uVar18 = 0;
    uVar15 = puVar12[1];
    uVar16 = puVar14[1];
  }
  bVar5 = *(byte *)((long)puVar14 + 3);
  uVar2 = *puVar14;
  bVar6 = *(byte *)((long)puVar12 + 3);
  uVar3 = *puVar12;
  bVar8 = (bVar5 & 1 ^ 1) & bVar5 >> 2 & 1;
  bVar17 = (bVar6 & 1 ^ 1) & bVar6 >> 2 & 1;
  local_38 = 0;
  if (0 < (int)uVar15) {
    local_38 = FUN_00a786d4();
  }
  uVar10 = 0;
  if (0 < (int)uVar16) {
    uVar10 = FUN_00a786d4(*(long *)(param_2 + 0x28) + lVar19);
  }
  if ((((uVar18 == uVar15) && (bVar9)) && (param_4 < *(ushort *)(*(long *)(param_2 + 0x18) + 2))) &&
     ((uVar4 = *(uint *)(*(long *)(*(long *)(param_2 + 0x18) + 0x28) + (ulong)param_4 * 8 + 4),
      (uVar4 & 1) != 0 && ((uVar4 >> 0x10 & 0xf) == 0)))) {
    uVar11 = uVar2 >> 8 & 0xfff;
    bVar8 = 0;
    uVar18 = uVar16;
  }
  else if (((uVar18 == uVar16) &&
           ((bVar9 && (param_5 < *(ushort *)(*(long *)(param_2 + 0x18) + 2))))) &&
          (uVar4 = *(uint *)(*(long *)(*(long *)(param_2 + 0x18) + 0x28) + (ulong)param_5 * 8 + 4),
          (uVar4 & 1) != 0)) {
    if ((uVar4 >> 0x10 & 0xf) == 0) {
      bVar17 = 0;
      uVar18 = uVar15;
      uVar11 = uVar3 >> 8 & 0xfff;
    }
  }
  if (param_3 != '\0') {
    uVar13 = FUN_00a5a00c(param_2);
    param_2 = FUN_00a51ce8(uVar13,param_2);
  }
  if (bVar9) {
    FUN_00a78440(*(undefined8 *)(param_2 + 0x28),uVar18);
    uVar18 = **(uint **)(param_2 + 0x28);
    **(uint **)(param_2 + 0x28) = uVar18 & 0xfff00000 | uVar18 & 0xff | uVar11 << 8;
  }
  FUN_00a78440(*(long *)(param_2 + 0x28) + lVar19,uVar15);
  FUN_00a78440(*(long *)(param_2 + 0x28) + lVar20,uVar16);
  uVar18 = *(uint *)(*(long *)(param_2 + 0x28) + lVar19);
  *(uint *)(*(long *)(param_2 + 0x28) + lVar19) =
       uVar18 & 0xfff00000 | uVar18 & 0xff | (uVar3 >> 8 & 0xfff) << 8;
  uVar18 = *(uint *)(*(long *)(param_2 + 0x28) + lVar20);
  *(uint *)(*(long *)(param_2 + 0x28) + lVar20) =
       uVar18 & 0xfff00000 | uVar18 & 0xff | (uVar2 >> 8 & 0xfff) << 8;
  lVar1 = *(long *)(param_2 + 0x28) + lVar19;
  bVar7 = *(byte *)(lVar1 + 3);
  *(byte *)(lVar1 + 3) = bVar7 & 0xf8 | bVar7 & 3 | bVar17 << 2;
  lVar1 = *(long *)(param_2 + 0x28) + lVar20;
  bVar17 = *(byte *)(lVar1 + 3);
  *(byte *)(lVar1 + 3) = bVar17 & 0xf8 | bVar17 & 3 | bVar8 << 2;
  lVar1 = *(long *)(param_2 + 0x28) + lVar19;
  bVar8 = *(byte *)(lVar1 + 3);
  *(byte *)(lVar1 + 3) = bVar8 & 0xe0 | bVar8 & 0xf | (bVar6 >> 4 & 1) << 4;
  lVar1 = *(long *)(param_2 + 0x28) + lVar20;
  bVar8 = *(byte *)(lVar1 + 3);
  *(byte *)(lVar1 + 3) = bVar8 & 0xe0 | bVar8 & 0xf | (bVar5 >> 4 & 1) << 4;
  lVar1 = *(long *)(param_2 + 0x28) + lVar19;
  bVar8 = *(byte *)(lVar1 + 3);
  *(byte *)(lVar1 + 3) = bVar8 & 0xc0 | bVar8 & 0x1f | (bVar6 >> 5 & 1) << 5;
  lVar1 = *(long *)(param_2 + 0x28) + lVar20;
  bVar8 = *(byte *)(lVar1 + 3);
  *(byte *)(lVar1 + 3) = bVar8 & 0xc0 | bVar8 & 0x1f | (bVar5 >> 5 & 1) << 5;
  if (0 < (int)uVar15) {
    FUN_00a78720(*(long *)(param_2 + 0x28) + lVar19,local_38);
  }
  if (0 < (int)uVar16) {
    FUN_00a78720(*(long *)(param_2 + 0x28) + lVar20,uVar10);
  }
  return param_2;
}

