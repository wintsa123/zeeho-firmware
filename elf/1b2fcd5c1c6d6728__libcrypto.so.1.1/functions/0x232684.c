// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x174 处的操作。
// rea decompile_all
// name: CRYPTO_gcm128_decrypt_ctr32
// address: 0x232684
// body: available
// range: 0x232684-0x232923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CRYPTO_gcm128_decrypt_ctr32(long param_1,long param_2,long param_3,ulong param_4,code *param_5)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
  uVar5 = *(long *)(param_1 + 0x38) + param_4;
  uVar11 = *(undefined8 *)(param_1 + 0x180);
  pcVar2 = *(code **)(param_1 + 0x168);
  if (0xfffffffe0 < uVar5 || uVar5 < param_4) {
    return 0xffffffff;
  }
  *(ulong *)(param_1 + 0x38) = uVar5;
  if (*(int *)(param_1 + 0x174) == 0) {
    uVar7 = *(uint *)(param_1 + 0x170);
  }
  else {
    if (param_4 == 0) {
      (**(code **)(param_1 + 0x160))(param_1 + 0x40,param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x174) = 0;
      return 0;
    }
    uVar7 = 0x10;
    *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  uVar8 = uVar7 & 0xf;
  uVar6 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
  uVar5 = param_4;
  lVar9 = param_2;
  lVar12 = param_3;
  if (uVar8 != 0) {
    lVar10 = 0;
    while( true ) {
      uVar5 = param_4 - lVar10;
      uVar1 = uVar7 + (int)lVar10;
      lVar12 = param_3 + lVar10;
      lVar9 = param_2 + lVar10;
      if (uVar8 == 0 || uVar5 == 0) break;
      bVar3 = *(byte *)(param_2 + lVar10);
      *(byte *)(param_1 + (ulong)uVar1 + 0x188) = bVar3;
      uVar5 = (ulong)uVar8;
      uVar8 = uVar8 + 1 & 0xf;
      *(byte *)(param_3 + lVar10) = bVar3 ^ *(byte *)(param_1 + uVar5 + 0x10);
      lVar10 = lVar10 + 1;
    }
    if (uVar8 != 0) {
      *(uint *)(param_1 + 0x170) = uVar1;
      return 0;
    }
    (*pcVar2)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x188);
    uVar7 = 0;
  }
  uVar8 = uVar7;
  if (uVar7 != 0 && 0xf < uVar5) {
    uVar8 = 0;
    (*pcVar2)(param_1 + 0x40,param_1 + 0x60,param_1 + 0x188,uVar7);
  }
  lVar12 = lVar12 + uVar5;
  lVar9 = lVar9 + uVar5;
  while( true ) {
    lVar10 = lVar12 - uVar5;
    lVar13 = lVar9 - uVar5;
    if (uVar5 < 0xc00) break;
    (*pcVar2)(param_1 + 0x40,param_1 + 0x60,lVar13,0xc00);
    uVar5 = uVar5 - 0xc00;
    (*param_5)(lVar13,lVar10,0xc0,uVar11,param_1);
    uVar6 = uVar6 + 0xc0;
    uVar7 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0xc) = uVar7 >> 0x10 | uVar7 << 0x10;
  }
  uVar4 = uVar5 & 0xfffffffffffffff0;
  if (uVar4 != 0) {
    (*pcVar2)(param_1 + 0x40,param_1 + 0x60,lVar13,uVar4);
    uVar6 = uVar6 + (int)(uVar5 >> 4);
    (*param_5)(lVar13,lVar10,uVar5 >> 4,uVar11,param_1);
    uVar7 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    lVar10 = lVar10 + uVar4;
    lVar13 = lVar13 + uVar4;
    uVar5 = uVar5 - uVar4;
    *(uint *)(param_1 + 0xc) = uVar7 >> 0x10 | uVar7 << 0x10;
  }
  uVar7 = uVar8;
  if (uVar5 != 0) {
    uVar7 = (uVar6 + 1 & 0xff00ff00) >> 8 | (uVar6 + 1 & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x178))(param_1,param_1 + 0x10,uVar11);
    *(uint *)(param_1 + 0xc) = uVar7 >> 0x10 | uVar7 << 0x10;
    for (uVar4 = 0; uVar7 = uVar8 + (int)uVar4, uVar5 != uVar4; uVar4 = uVar4 + 1) {
      bVar3 = *(byte *)(lVar13 + uVar4);
      *(byte *)(param_1 + (ulong)uVar7 + 0x188) = bVar3;
      *(byte *)(lVar10 + uVar4) = bVar3 ^ *(byte *)(param_1 + uVar4 + 0x10);
    }
  }
  *(uint *)(param_1 + 0x170) = uVar7;
  return 0;
}

