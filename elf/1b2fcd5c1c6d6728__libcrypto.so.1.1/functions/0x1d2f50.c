// 功能：功能未能确认；可见对 memcpy、OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_001d2f50
// address: 0x1d2f50
// body: available
// range: 0x1d2f50-0x1d31ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001d2f50(long param_1,void *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined1 auStack_140 [56];
  byte local_108;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [64];
  uint local_40 [16];
  
  lVar1 = param_1 + 0x40;
  memcpy(auStack_140,param_2,0x39);
  uVar6 = (uint)local_108;
  local_108 = local_108 & 0x7f;
  uVar7 = FUN_001d46a8(lVar1,auStack_140,1,0);
  bVar5 = local_108;
  lVar2 = param_1 + 0x80;
  FUN_001d226c(param_1,lVar1);
  lVar3 = param_1 + 0xc0;
  FUN_001d4570(lVar2,&DAT_002abeb0,param_1);
  FUN_001d21dc(lVar3,param_1,0x98a9);
  FUN_001d4570(lVar3,&DAT_002abef0,lVar3);
  FUN_001d4570(lVar3,&DAT_002abeb0,lVar3);
  FUN_001d2068(param_1,lVar2,lVar3);
  uVar8 = FUN_001d47e4(lVar3,param_1);
  FUN_001d2068(param_1,lVar3,lVar2);
  uVar9 = FUN_001d4530(param_1);
  FUN_001d4570(local_40,&DAT_002abef0,param_1);
  lVar10 = 0;
  do {
    uVar4 = *(uint *)(param_1 + lVar10 * 4);
    *(uint *)(param_1 + lVar10 * 4) =
         (uVar4 ^ local_40[lVar10]) &
         (uVar9 ^ (int)((uVar6 & 0x80) - 1 & (uVar6 & 0x80 ^ 0xffffffff)) >> 0x1f ^ 0xffffffffU) ^
         uVar4;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x10);
  *(undefined8 *)(param_1 + 0x80) = 1;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  FUN_001d226c(auStack_80,param_1);
  FUN_001d226c(auStack_100,lVar1);
  FUN_001d4604(local_40,auStack_80,auStack_100);
  FUN_001d4604(lVar3,lVar1,param_1);
  FUN_001d226c(auStack_c0,lVar3);
  FUN_001d4570(auStack_c0,auStack_c0,local_40);
  FUN_001d4570(lVar3,auStack_100,auStack_80);
  FUN_001d226c(param_1,lVar2);
  FUN_001d4604(lVar2,param_1,param_1);
  FUN_001d4570(auStack_100,lVar2,local_40);
  FUN_001d2068(param_1,auStack_100,auStack_c0);
  FUN_001d2068(lVar2,lVar3,auStack_100);
  FUN_001d2068(lVar1,lVar3,local_40);
  FUN_001d2068(lVar3,auStack_c0,local_40);
  OPENSSL_cleanse(auStack_100,0x40);
  OPENSSL_cleanse(auStack_c0,0x40);
  OPENSSL_cleanse(auStack_80,0x40);
  OPENSSL_cleanse(local_40,0x40);
  OPENSSL_cleanse(auStack_140,0x39);
  return uVar7 & uVar8 & (int)(bVar5 - 1 & (bVar5 ^ 0xffffffff)) >> 0x1f;
}

