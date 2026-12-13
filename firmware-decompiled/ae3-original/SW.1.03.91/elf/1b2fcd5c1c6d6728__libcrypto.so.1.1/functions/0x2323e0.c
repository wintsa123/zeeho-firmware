// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x174 处的操作。
// rea decompile_all
// name: CRYPTO_gcm128_encrypt_ctr32
// address: 0x2323e0
// body: available
// range: 0x2323e0-0x232683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CRYPTO_gcm128_encrypt_ctr32(long param_1,long param_2,long param_3,ulong param_4,code *param_5)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  
  uVar5 = *(long *)(param_1 + 0x38) + param_4;
  uVar12 = *(undefined8 *)(param_1 + 0x180);
  pcVar3 = *(code **)(param_1 + 0x168);
  if (0xfffffffe0 < uVar5 || uVar5 < param_4) {
    return 0xffffffff;
  }
  *(ulong *)(param_1 + 0x38) = uVar5;
  if (*(int *)(param_1 + 0x174) == 0) {
    uVar10 = *(uint *)(param_1 + 0x170);
  }
  else {
    if (param_4 == 0) {
      (**(code **)(param_1 + 0x160))(param_1 + 0x40,param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x174) = 0;
      return 0;
    }
    uVar10 = 0x10;
    *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar9 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
  uVar11 = uVar10 & 0xf;
  uVar5 = param_4;
  lVar6 = param_2;
  lVar8 = param_3;
  if (uVar11 != 0) {
    lVar13 = 0;
    while( true ) {
      uVar5 = param_4 - lVar13;
      uVar1 = uVar10 + (int)lVar13;
      lVar8 = param_3 + lVar13;
      lVar6 = param_2 + lVar13;
      if (uVar11 == 0 || uVar5 == 0) break;
      uVar5 = (ulong)uVar11;
      uVar11 = uVar11 + 1 & 0xf;
      bVar2 = *(byte *)(param_2 + lVar13) ^ *(byte *)(param_1 + uVar5 + 0x10);
      *(byte *)(param_3 + lVar13) = bVar2;
      lVar13 = lVar13 + 1;
      *(byte *)(param_1 + (ulong)uVar1 + 0x188) = bVar2;
    }
    if (uVar11 != 0) {
      *(uint *)(param_1 + 0x170) = uVar1;
      return 0;
    }
    (*pcVar3)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x188);
    uVar10 = 0;
  }
  uVar11 = uVar10;
  if (uVar10 != 0 && 0xf < uVar5) {
    uVar11 = 0;
    (*pcVar3)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x188,uVar10);
  }
  lVar8 = lVar8 + uVar5;
  lVar6 = lVar6 + uVar5;
  while( true ) {
    lVar7 = lVar8 - uVar5;
    lVar13 = lVar6 - uVar5;
    if (uVar5 < 0xc00) break;
    uVar9 = uVar9 + 0xc0;
    uVar5 = uVar5 - 0xc00;
    (*param_5)(lVar13,lVar7,0xc0,uVar12,param_1);
    uVar10 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0xc) = uVar10 >> 0x10 | uVar10 << 0x10;
    (*pcVar3)(param_1 + 0x40,param_1 + 0x60,lVar7,0xc00);
  }
  uVar4 = uVar5 & 0xfffffffffffffff0;
  lVar8 = lVar7;
  if (uVar4 != 0) {
    uVar9 = uVar9 + (int)(uVar5 >> 4);
    (*param_5)(lVar13,lVar7,uVar5 >> 4,uVar12,param_1);
    lVar13 = lVar13 + uVar4;
    uVar10 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0xc) = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar5 = uVar5 - uVar4;
    lVar8 = lVar7 + uVar4;
    (*pcVar3)(param_1 + 0x40,param_1 + 0x60,lVar7,uVar4);
  }
  uVar10 = uVar11;
  if (uVar5 != 0) {
    (**(code **)(param_1 + 0x178))(param_1,param_1 + 0x10,uVar12);
    uVar10 = (uVar9 + 1 & 0xff00ff00) >> 8 | (uVar9 + 1 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0xc) = uVar10 >> 0x10 | uVar10 << 0x10;
    for (uVar4 = 0; uVar10 = uVar11 + (int)uVar4, uVar5 != uVar4; uVar4 = uVar4 + 1) {
      bVar2 = *(byte *)(param_1 + uVar4 + 0x10) ^ *(byte *)(lVar13 + uVar4);
      *(byte *)(lVar8 + uVar4) = bVar2;
      *(byte *)(param_1 + (ulong)uVar10 + 0x188) = bVar2;
    }
  }
  *(uint *)(param_1 + 0x170) = uVar10;
  return 0;
}

