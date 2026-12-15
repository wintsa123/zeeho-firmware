// 功能：功能未能确认；通过 *param_1 + 0xc0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00b2583c
// address: 0xb2583c
// body: available
// range: 0xb2583c-0xb25ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b2583c(long *param_1,long param_2,char param_3,ulong param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  ulong uVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 uVar14;
  uint *puVar15;
  uint uVar16;
  code *pcVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  long lVar21;
  long lVar22;
  undefined1 local_88;
  undefined1 local_84;
  uint local_8;
  uint local_4;
  
  local_4 = (uint)param_4;
  if ((param_5 == 0xffffffff) || (local_4 == 0xffffffff)) {
    local_8 = param_5;
    cVar11 = (**(code **)(*param_1 + 0xc0))(param_1,param_2,&local_4,&local_8);
    if (cVar11 != '\0') {
      param_4 = (ulong)local_4;
      pcVar17 = *(code **)(*param_1 + 0x18);
      param_5 = local_8;
      goto joined_r0x00b25c08;
    }
LAB_00b25b70:
    param_2 = 0;
  }
  else {
    pcVar17 = *(code **)(*param_1 + 0x18);
joined_r0x00b25c08:
    uVar9 = (ulong)param_5;
    local_8 = param_5;
    if (pcVar17 != FUN_00b23fe0) {
      lVar21 = (*pcVar17)(param_1,param_2,param_3,param_4,uVar9);
      return lVar21;
    }
    bVar10 = *(char *)(*(long *)(param_2 + 0x18) + 4) != '\0';
    if (bVar10) {
      puVar15 = *(uint **)(param_2 + 0x28);
      if ((char)*puVar15 != '\0') goto LAB_00b25b70;
      lVar21 = (param_4 & 0xffffffff) * 0x20;
      uVar12 = *puVar15 >> 8 & 0xfff;
      puVar13 = puVar15 + (param_4 & 0xffffffff) * 8;
      uVar16 = puVar15[1];
      puVar15 = puVar15 + uVar9 * 8;
      uVar18 = puVar13[1];
      uVar19 = puVar15[1];
    }
    else {
      lVar21 = (param_4 & 0xffffffff) * 0x20;
      puVar13 = (uint *)(*(long *)(param_2 + 0x28) + lVar21);
      puVar15 = (uint *)(*(long *)(param_2 + 0x28) + uVar9 * 0x20);
      uVar12 = 0;
      uVar16 = 0;
      uVar18 = puVar13[1];
      uVar19 = puVar15[1];
    }
    lVar22 = uVar9 * 0x20;
    bVar5 = *(byte *)((long)puVar15 + 3);
    bVar6 = *(byte *)((long)puVar13 + 3);
    uVar2 = *puVar15;
    bVar20 = (bVar5 & 1 ^ 1) & bVar5 >> 2 & 1;
    uVar3 = *puVar13;
    local_88 = 0;
    bVar8 = (bVar6 & 1 ^ 1) & bVar6 >> 2 & 1;
    if (0 < (int)uVar18) {
      local_88 = FUN_00a786d4();
    }
    local_84 = 0;
    if (0 < (int)uVar19) {
      local_84 = FUN_00a786d4(*(long *)(param_2 + 0x28) + lVar22);
    }
    if ((((uVar18 == uVar16) && (bVar10)) &&
        ((uint)param_4 < (uint)*(ushort *)(*(long *)(param_2 + 0x18) + 2))) &&
       ((uVar4 = *(uint *)(*(long *)(*(long *)(param_2 + 0x18) + 0x28) + (param_4 & 0xffffffff) * 8
                          + 4), (uVar4 & 1) != 0 && ((uVar4 >> 0x10 & 0xf) == 0)))) {
      bVar20 = 0;
      uVar16 = uVar19;
      uVar12 = uVar2 >> 8 & 0xfff;
    }
    else if ((((uVar19 == uVar16) &&
              ((bVar10 && (param_5 < *(ushort *)(*(long *)(param_2 + 0x18) + 2))))) &&
             (uVar4 = *(uint *)(*(long *)(*(long *)(param_2 + 0x18) + 0x28) + uVar9 * 8 + 4),
             (uVar4 & 1) != 0)) && ((uVar4 >> 0x10 & 0xf) == 0)) {
      bVar8 = 0;
      uVar16 = uVar18;
      uVar12 = uVar3 >> 8 & 0xfff;
    }
    if (param_3 != '\0') {
      uVar14 = FUN_00a5a00c(param_2);
      param_2 = FUN_00a51ce8(uVar14,param_2);
    }
    if (bVar10) {
      FUN_00a78440(*(undefined8 *)(param_2 + 0x28),uVar16);
      uVar16 = **(uint **)(param_2 + 0x28);
      **(uint **)(param_2 + 0x28) = uVar16 & 0xfff00000 | uVar16 & 0xff | uVar12 << 8;
    }
    FUN_00a78440(*(long *)(param_2 + 0x28) + lVar22,uVar18);
    FUN_00a78440(*(long *)(param_2 + 0x28) + lVar21,uVar19);
    uVar16 = *(uint *)(*(long *)(param_2 + 0x28) + lVar22);
    *(uint *)(*(long *)(param_2 + 0x28) + lVar22) =
         uVar16 & 0xfff00000 | uVar16 & 0xff | (uVar3 >> 8 & 0xfff) << 8;
    uVar16 = *(uint *)(*(long *)(param_2 + 0x28) + lVar21);
    *(uint *)(*(long *)(param_2 + 0x28) + lVar21) =
         uVar16 & 0xfff00000 | uVar16 & 0xff | (uVar2 >> 8 & 0xfff) << 8;
    lVar1 = *(long *)(param_2 + 0x28) + lVar22;
    bVar7 = *(byte *)(lVar1 + 3);
    *(byte *)(lVar1 + 3) = bVar7 & 0xf8 | bVar7 & 3 | bVar8 << 2;
    lVar1 = *(long *)(param_2 + 0x28) + lVar21;
    bVar8 = *(byte *)(lVar1 + 3);
    *(byte *)(lVar1 + 3) = bVar8 & 0xf8 | bVar8 & 3 | bVar20 << 2;
    lVar1 = *(long *)(param_2 + 0x28) + lVar22;
    bVar20 = *(byte *)(lVar1 + 3);
    *(byte *)(lVar1 + 3) = bVar20 & 0xe0 | bVar20 & 0xf | (bVar6 >> 4 & 1) << 4;
    lVar1 = *(long *)(param_2 + 0x28) + lVar21;
    bVar20 = *(byte *)(lVar1 + 3);
    *(byte *)(lVar1 + 3) = bVar20 & 0xe0 | bVar20 & 0xf | (bVar5 >> 4 & 1) << 4;
    lVar1 = *(long *)(param_2 + 0x28) + lVar22;
    bVar20 = *(byte *)(lVar1 + 3);
    *(byte *)(lVar1 + 3) = bVar20 & 0xc0 | bVar20 & 0x1f | (bVar6 >> 5 & 1) << 5;
    lVar1 = *(long *)(param_2 + 0x28) + lVar21;
    bVar20 = *(byte *)(lVar1 + 3);
    *(byte *)(lVar1 + 3) = bVar20 & 0xc0 | bVar20 & 0x1f | (bVar5 >> 5 & 1) << 5;
    if (0 < (int)uVar18) {
      FUN_00a78720(*(long *)(param_2 + 0x28) + lVar22,local_88);
    }
    if (0 < (int)uVar19) {
      FUN_00a78720(*(long *)(param_2 + 0x28) + lVar21,local_84);
      return param_2;
    }
  }
  return param_2;
}

