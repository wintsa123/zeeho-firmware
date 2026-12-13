// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x174 处的操作。
// rea decompile_all
// name: CRYPTO_gcm128_decrypt
// address: 0x2320b0
// body: available
// range: 0x2320b0-0x2323df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_gcm128_decrypt(long param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  code *pcVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong *puVar19;
  
  pcVar7 = *(code **)(param_1 + 0x178);
  uVar18 = *(long *)(param_1 + 0x38) + param_4;
  uVar8 = *(undefined8 *)(param_1 + 0x180);
  pcVar3 = *(code **)(param_1 + 0x168);
  if (0xfffffffe0 < uVar18 || uVar18 < param_4) {
    return 0xffffffff;
  }
  *(ulong *)(param_1 + 0x38) = uVar18;
  if (*(int *)(param_1 + 0x174) == 0) {
    uVar16 = *(uint *)(param_1 + 0x170);
  }
  else {
    if (param_4 == 0) {
      (**(code **)(param_1 + 0x160))(param_1 + 0x40,param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x174) = 0;
      return 0;
    }
    uVar16 = 0x10;
    *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar17 = uVar16 & 0xf;
  uVar9 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
  lVar11 = param_3;
  lVar13 = param_2;
  uVar18 = param_4;
  if (uVar17 != 0) {
    lVar6 = 0;
    while( true ) {
      uVar18 = param_4 - lVar6;
      uVar5 = uVar16 + (int)lVar6;
      lVar11 = param_3 + lVar6;
      lVar13 = param_2 + lVar6;
      if (uVar17 == 0 || uVar18 == 0) break;
      bVar4 = *(byte *)(param_2 + lVar6);
      *(byte *)(param_1 + (ulong)uVar5 + 0x188) = bVar4;
      uVar18 = (ulong)uVar17;
      uVar17 = uVar17 + 1 & 0xf;
      *(byte *)(param_3 + lVar6) = bVar4 ^ *(byte *)(param_1 + uVar18 + 0x10);
      lVar6 = lVar6 + 1;
    }
    if (uVar17 != 0) {
      *(uint *)(param_1 + 0x170) = uVar5;
      return 0;
    }
    uVar16 = 0;
    (*pcVar3)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x188);
  }
  uVar17 = uVar16;
  if (uVar16 != 0 && 0xf < uVar18) {
    uVar17 = 0;
    (*pcVar3)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x188,uVar16);
  }
  lVar13 = lVar13 + uVar18;
  lVar11 = lVar11 + uVar18;
  while( true ) {
    puVar19 = (ulong *)(lVar13 - uVar18);
    puVar10 = (ulong *)(lVar11 - uVar18);
    if (uVar18 < 0xc00) break;
    (*pcVar3)(param_1 + 0x40,param_1 + 0x60,puVar19,0xc00);
    lVar6 = 0;
    uVar16 = uVar9;
    do {
      (*pcVar7)(param_1,param_1 + 0x10,uVar8);
      uVar16 = uVar16 + 1;
      uVar5 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar5 >> 0x10 | uVar5 << 0x10;
      *(ulong *)((long)puVar10 + lVar6) =
           *(ulong *)((long)puVar19 + lVar6) ^ *(ulong *)(param_1 + 0x10);
      lVar2 = lVar6 + 0x10;
      *(ulong *)((long)puVar10 + lVar6 + 8) =
           *(ulong *)((long)puVar19 + lVar6 + 8) ^ *(ulong *)(param_1 + 0x18);
      lVar6 = lVar2;
    } while (lVar2 != 0xc00);
    uVar9 = uVar9 + 0xc0;
    uVar18 = uVar18 - 0xc00;
  }
  if ((uVar18 & 0xfffffffffffffff0) != 0) {
    uVar12 = uVar18 - 0x10 >> 4;
    (*pcVar3)(param_1 + 0x40,param_1 + 0x60,puVar19,uVar18 & 0xfffffffffffffff0);
    iVar1 = uVar9 + 1;
    puVar14 = puVar19;
    puVar15 = puVar10;
    do {
      uVar9 = uVar9 + 1;
      (*pcVar7)(param_1,param_1 + 0x10,uVar8);
      uVar16 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar16 >> 0x10 | uVar16 << 0x10;
      *puVar15 = *puVar14 ^ *(ulong *)(param_1 + 0x10);
      puVar15[1] = puVar14[1] ^ *(ulong *)(param_1 + 0x18);
      puVar14 = puVar14 + 2;
      puVar15 = puVar15 + 2;
    } while (iVar1 + (int)uVar12 != uVar9);
    lVar13 = uVar12 + 1;
    uVar18 = uVar18 & 0xf;
    puVar10 = puVar10 + lVar13 * 2;
    puVar19 = puVar19 + lVar13 * 2;
  }
  uVar16 = uVar17;
  if (uVar18 != 0) {
    uVar16 = (uVar9 + 1 & 0xff00ff00) >> 8 | (uVar9 + 1 & 0xff00ff) << 8;
    (*pcVar7)(param_1,param_1 + 0x10,uVar8);
    *(uint *)(param_1 + 0xc) = uVar16 >> 0x10 | uVar16 << 0x10;
    for (uVar12 = 0; uVar16 = uVar17 + (int)uVar12, uVar18 != uVar12; uVar12 = uVar12 + 1) {
      bVar4 = *(byte *)((long)puVar19 + uVar12);
      *(byte *)(param_1 + (ulong)uVar16 + 0x188) = bVar4;
      *(byte *)((long)puVar10 + uVar12) = bVar4 ^ *(byte *)(param_1 + uVar12 + 0x10);
    }
  }
  *(uint *)(param_1 + 0x170) = uVar16;
  return 0;
}

