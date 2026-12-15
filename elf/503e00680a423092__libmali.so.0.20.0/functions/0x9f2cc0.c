// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_009f2cc0
// address: 0x9f2cc0
// body: available
// range: 0x9f2cc0-0x9f3143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_009f2cc0(long *param_1,ulong param_2)

{
  long *plVar1;
  bool bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint local_50;
  uint local_48;
  uint local_44;
  int local_40 [4];
  int local_30 [4];
  ulong local_20 [4];
  
  param_2 = param_2 & 0xffffffff;
  lVar9 = param_2 * 0x10;
  plVar1 = param_1 + 1;
  iVar20 = *(int *)(param_1[1] + lVar9 + 0xc);
  uVar4 = FUN_00ff1ef4(plVar1);
  bVar2 = uVar4 == 0;
  if (bVar2) {
    local_44 = 3;
    local_48 = 0x12;
    uVar11 = 2;
    uVar16 = 1;
    local_50 = 9;
    iVar8 = 0;
  }
  else {
    local_20[0] = uVar4 & 0xffffffffffffffc0;
    iVar8 = ((uint)uVar4 & 0x3f) + 1;
    local_44 = 4;
    iVar20 = iVar20 + iVar8;
    local_48 = 0x1b;
    uVar11 = 3;
    uVar16 = 2;
    local_50 = 0x12;
    local_40[0] = iVar8;
  }
  uVar18 = (uint)!bVar2;
  bVar2 = !bVar2;
  lVar13 = param_1[1];
  iVar17 = *(int *)(lVar13 + lVar9 + 8);
  local_40[uVar18] = iVar17;
  iVar8 = iVar8 + iVar17;
  local_20[uVar18] = *(ulong *)(lVar13 + lVar9);
  uVar5 = FUN_00ff214c(plVar1,param_2);
  uVar19 = (uint)uVar16;
  if (uVar5 == 0) {
    if (iVar8 + 1U <= local_50) {
      bVar2 = false;
      uVar19 = 0;
      goto LAB_009f2f4c;
    }
    if (uVar19 != 1) {
      uVar12 = 2;
      local_44 = uVar11;
      goto LAB_009f2dc8;
    }
    uVar12 = 1;
    bVar2 = true;
  }
  else {
    iVar17 = ((uint)uVar5 & 0x3f) + 1;
    iVar8 = iVar8 + iVar17;
    local_20[uVar16] = uVar5 & 0xffffffffffffffc0;
    local_40[uVar16] = iVar17;
    if (iVar8 + 1U <= local_48) {
      uVar16 = (ulong)uVar11;
      bVar2 = false;
      uVar19 = 0;
      goto LAB_009f2f4c;
    }
    bVar2 = true;
    uVar18 = uVar19;
    uVar12 = uVar11;
LAB_009f2dc8:
    uVar19 = uVar18;
    uVar11 = local_44;
  }
  uVar16 = (ulong)uVar11;
  lVar9 = *param_1;
  local_40[uVar12] = local_40[uVar19];
  puVar10 = *(undefined8 **)(lVar9 + 0x58);
  local_20[uVar12] = local_20[uVar19];
  local_40[uVar19] = 0;
  puVar6 = (undefined8 *)*puVar10;
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_005c90c4(puVar10 + 1,0xc0,0x40);
  }
  else {
    *puVar10 = *puVar6;
  }
  puVar6[0x12] = 0;
  puVar6[0x13] = 0;
  puVar6[0x14] = 0;
  puVar6[0x15] = 0;
  *(uint *)((long)puVar6 + 0x94) = *(uint *)((long)puVar6 + 0x94) & 0x80000000;
  *(uint *)(puVar6 + 0x13) = *(uint *)(puVar6 + 0x13) & 0x80000000;
  *(uint *)((long)puVar6 + 0x9c) = *(uint *)((long)puVar6 + 0x9c) & 0x80000000;
  puVar6[1] = 0;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 0x12) = 0;
  puVar6[3] = 0;
  puVar6[2] = 0;
  *(undefined4 *)(puVar6 + 0x14) = 0;
  puVar6[5] = 0;
  puVar6[4] = 0;
  *(uint *)((long)puVar6 + 0xa4) = *(uint *)((long)puVar6 + 0xa4) & 0x80000000;
  puVar6[7] = 0;
  puVar6[6] = 0;
  puVar6[9] = 0;
  puVar6[8] = 0;
  puVar6[0xb] = 0;
  puVar6[10] = 0;
  puVar6[0xd] = 0;
  puVar6[0xc] = 0;
  puVar6[0xf] = 0;
  puVar6[0xe] = 0;
  puVar6[0x11] = 0;
  puVar6[0x10] = 0;
  *(byte *)((long)puVar6 + 0x9f) = *(byte *)((long)puVar6 + 0x9f) & 0x7f;
  *(byte *)((long)puVar6 + 0xa3) = *(byte *)((long)puVar6 + 0xa3) & 0x7f;
  puVar6[0x16] = 0;
  *(byte *)((long)puVar6 + 0x93) = *(byte *)((long)puVar6 + 0x93) & 0x7f;
  *(byte *)((long)puVar6 + 0x97) = *(byte *)((long)puVar6 + 0x97) & 0x7f;
  *(byte *)((long)puVar6 + 0x9b) = *(byte *)((long)puVar6 + 0x9b) & 0x7f;
  *(byte *)((long)puVar6 + 0xa7) = *(byte *)((long)puVar6 + 0xa7) & 0x7f;
  *(undefined4 *)(puVar6 + 0x16) = 0;
  *(uint *)((long)puVar6 + 0xac) = *(uint *)((long)puVar6 + 0xac) & 0x80000000;
  *(uint *)(puVar6 + 0x15) = *(uint *)(puVar6 + 0x15) & 0x80000000;
  *(byte *)((long)puVar6 + 0xaf) = *(byte *)((long)puVar6 + 0xaf) & 0x7f;
  *(byte *)((long)puVar6 + 0xab) = *(byte *)((long)puVar6 + 0xab) & 0x7f;
  *(byte *)((long)puVar6 + 0xb3) = *(byte *)((long)puVar6 + 0xb3) & 0x7f;
  local_20[uVar19] = (ulong)puVar6;
LAB_009f2f4c:
  uVar7 = FUN_00ff2330(uVar16,iVar8,9,local_40,local_30,iVar20,1);
  FUN_009eff98(local_20,uVar16,local_40,local_30);
  if (uVar4 != 0) {
    FUN_00ff1fa0(plVar1,param_2);
  }
  lVar9 = 0;
  bVar3 = 0;
  while( true ) {
    iVar20 = local_30[lVar9];
    uVar4 = local_20[lVar9];
    uVar5 = (ulong)(iVar20 - 1);
    uVar15 = *(undefined8 *)(uVar4 + uVar5 * 0x10 + 8);
    iVar8 = (int)uVar16;
    iVar17 = (int)param_2;
    if ((uVar19 != (uint)lVar9) || (!bVar2)) {
      lVar13 = (ulong)(iVar17 - 1) * 0x10;
      *(int *)(param_1[1] + param_2 * 0x10 + 8) = iVar20;
      if (iVar17 != 0) {
        lVar14 = *(long *)(param_1[1] + lVar13);
        uVar4 = (ulong)*(uint *)(param_1[1] + lVar13 + 0xc);
        *(ulong *)(lVar14 + uVar4 * 8) = uVar5 | *(ulong *)(lVar14 + uVar4 * 8) & 0xffffffffffffffc0
        ;
      }
      FUN_009edcb0(param_1,param_2,uVar15);
    }
    else {
      bVar3 = FUN_009f27ec(param_1,param_2,uVar5 | uVar4 & 0xffffffffffffffc0,uVar15);
      param_2 = (ulong)(iVar17 + (uint)bVar3);
    }
    if (iVar8 == (uint)lVar9 + 1) break;
    lVar9 = lVar9 + 1;
    FUN_00ff21f8(plVar1,param_2);
  }
  while (iVar8 = iVar8 + -1, (int)uVar7 != iVar8) {
    FUN_00ff1fa0(plVar1,param_2);
  }
  *(int *)(param_1[1] + param_2 * 0x10 + 0xc) = (int)((ulong)uVar7 >> 0x20);
  return bVar3;
}

