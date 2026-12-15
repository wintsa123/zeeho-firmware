// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x174 处的操作。
// rea decompile_all
// name: CRYPTO_gcm128_encrypt
// address: 0x231d74
// body: available
// range: 0x231d74-0x2320af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CRYPTO_gcm128_encrypt(long param_1,long param_2,ulong *param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  code *pcVar7;
  undefined8 uVar8;
  code *pcVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  uint uVar15;
  uint uVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  
  pcVar7 = *(code **)(param_1 + 0x178);
  uVar10 = *(long *)(param_1 + 0x38) + param_4;
  uVar8 = *(undefined8 *)(param_1 + 0x180);
  pcVar9 = *(code **)(param_1 + 0x168);
  if (0xfffffffe0 < uVar10 || uVar10 < param_4) {
    return 0xffffffff;
  }
  *(ulong *)(param_1 + 0x38) = uVar10;
  if (*(int *)(param_1 + 0x174) == 0) {
    uVar15 = *(uint *)(param_1 + 0x170);
  }
  else {
    if (param_4 == 0) {
      (**(code **)(param_1 + 0x160))(param_1 + 0x40,param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x174) = 0;
      return 0;
    }
    uVar15 = 0x10;
    *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar16 = uVar15 & 0xf;
  uVar11 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8
  ;
  uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
  uVar10 = param_4;
  lVar12 = param_2;
  puVar14 = param_3;
  if (uVar16 != 0) {
    lVar5 = 0;
    while( true ) {
      uVar10 = param_4 - lVar5;
      uVar4 = uVar15 + (int)lVar5;
      puVar14 = (ulong *)((long)param_3 + lVar5);
      lVar12 = param_2 + lVar5;
      if (uVar16 == 0 || uVar10 == 0) break;
      uVar10 = (ulong)uVar16;
      uVar16 = uVar16 + 1 & 0xf;
      bVar3 = *(byte *)(param_2 + lVar5) ^ *(byte *)(param_1 + uVar10 + 0x10);
      *(byte *)((long)param_3 + lVar5) = bVar3;
      lVar5 = lVar5 + 1;
      *(byte *)(param_1 + (ulong)uVar4 + 0x188) = bVar3;
    }
    if (uVar16 != 0) {
      *(uint *)(param_1 + 0x170) = uVar4;
      return 0;
    }
    uVar15 = 0;
    (*pcVar9)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x188);
  }
  uVar16 = uVar15;
  if (uVar15 != 0 && 0xf < uVar10) {
    uVar16 = 0;
    (*pcVar9)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x188,uVar15);
  }
  lVar12 = lVar12 + uVar10;
  for (; puVar17 = (ulong *)(lVar12 - uVar10), 0xbff < uVar10; uVar10 = uVar10 - 0xc00) {
    lVar5 = 0;
    uVar15 = uVar11;
    do {
      (*pcVar7)(param_1,param_1 + 0x10,uVar8);
      uVar15 = uVar15 + 1;
      uVar4 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar4 >> 0x10 | uVar4 << 0x10;
      *(ulong *)((long)puVar14 + lVar5) =
           *(ulong *)((long)puVar17 + lVar5) ^ *(ulong *)(param_1 + 0x10);
      lVar2 = lVar5 + 0x10;
      *(ulong *)((long)puVar14 + lVar5 + 8) =
           *(ulong *)((long)puVar17 + lVar5 + 8) ^ *(ulong *)(param_1 + 0x18);
      lVar5 = lVar2;
    } while (lVar2 != 0xc00);
    uVar11 = uVar11 + 0xc0;
    (*pcVar9)(param_1 + 0x40,param_1 + 0x60,puVar14,0xc00);
    puVar14 = puVar14 + 0x180;
  }
  uVar6 = uVar10 & 0xfffffffffffffff0;
  if (uVar6 != 0) {
    iVar1 = uVar11 + 1;
    uVar13 = uVar10 - 0x10 >> 4;
    puVar18 = puVar17;
    puVar19 = puVar14;
    do {
      uVar11 = uVar11 + 1;
      (*pcVar7)(param_1,param_1 + 0x10,uVar8);
      uVar15 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0xc) = uVar15 >> 0x10 | uVar15 << 0x10;
      *puVar19 = *puVar18 ^ *(ulong *)(param_1 + 0x10);
      puVar19[1] = puVar18[1] ^ *(ulong *)(param_1 + 0x18);
      puVar18 = puVar18 + 2;
      puVar19 = puVar19 + 2;
    } while (iVar1 + (int)uVar13 != uVar11);
    lVar12 = uVar13 + 1;
    uVar10 = uVar10 & 0xf;
    puVar14 = puVar14 + lVar12 * 2;
    puVar17 = puVar17 + lVar12 * 2;
    (*pcVar9)(param_1 + 0x40,param_1 + 0x60,(long)puVar14 - uVar6);
  }
  uVar15 = uVar16;
  if (uVar10 != 0) {
    uVar15 = (uVar11 + 1 & 0xff00ff00) >> 8 | (uVar11 + 1 & 0xff00ff) << 8;
    (*pcVar7)(param_1,param_1 + 0x10,uVar8);
    *(uint *)(param_1 + 0xc) = uVar15 >> 0x10 | uVar15 << 0x10;
    for (uVar6 = 0; uVar15 = uVar16 + (int)uVar6, uVar10 != uVar6; uVar6 = uVar6 + 1) {
      bVar3 = *(byte *)(param_1 + uVar6 + 0x10) ^ *(byte *)((long)puVar17 + uVar6);
      *(byte *)((long)puVar14 + uVar6) = bVar3;
      *(byte *)(param_1 + (ulong)uVar15 + 0x188) = bVar3;
    }
  }
  *(uint *)(param_1 + 0x170) = uVar15;
  return 0;
}

