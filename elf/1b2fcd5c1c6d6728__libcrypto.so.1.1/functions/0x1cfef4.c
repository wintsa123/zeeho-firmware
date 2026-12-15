// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_001cfef4
// address: 0x1cfef4
// body: available
// range: 0x1cfef4-0x1d00a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cfef4(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  byte local_1d0 [184];
  undefined1 auStack_118 [120];
  undefined1 auStack_a0 [160];
  
  lVar5 = 0;
  pbVar7 = local_1d0 + 1;
  do {
    bVar3 = *(byte *)(param_2 + lVar5);
    lVar5 = lVar5 + 1;
    pbVar7[-1] = bVar3 & 0xf;
    *pbVar7 = bVar3 >> 4;
    pbVar7 = pbVar7 + 2;
  } while (lVar5 != 0x20);
  lVar5 = 0;
  lVar6 = 0;
  do {
    uVar2 = (int)lVar6 + (uint)local_1d0[lVar5];
    uVar1 = (uVar2 & 0xff) + 8;
    lVar6 = (long)((ulong)uVar1 << 0x38) >> 0x3c;
    cVar4 = (char)uVar1 >> 4;
    local_1d0[lVar5] = (char)uVar2 + cVar4 * -0x10;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x3f);
  lVar5 = 1;
  local_1d0[0x3f] = cVar4 + local_1d0[0x3f];
  FUN_001cfc18(param_1);
  FUN_001cfbfc(param_1 + 0x28);
  FUN_001cfbfc(param_1 + 0x50);
  FUN_001cfc18(param_1 + 0x78);
  do {
    pbVar7 = local_1d0 + lVar5;
    iVar8 = (int)lVar5;
    lVar5 = lVar5 + 2;
    FUN_001cfd68(auStack_118,iVar8 >> 1,*pbVar7);
    FUN_001cf2a4(auStack_a0,param_1,auStack_118);
    FUN_001cef40(param_1,auStack_a0);
  } while (lVar5 != 0x41);
  pbVar7 = local_1d0 + 0x40;
  FUN_001cfc28(auStack_a0,param_1);
  FUN_001ceeec(pbVar7,auStack_a0);
  FUN_001cefb0(auStack_a0,pbVar7);
  FUN_001ceeec(pbVar7,auStack_a0);
  FUN_001cefb0(auStack_a0,pbVar7);
  FUN_001ceeec(pbVar7,auStack_a0);
  lVar5 = 0;
  FUN_001cefb0(auStack_a0,pbVar7);
  FUN_001cef40(param_1,auStack_a0);
  do {
    pbVar7 = local_1d0 + lVar5;
    iVar8 = (int)lVar5;
    lVar5 = lVar5 + 2;
    FUN_001cfd68(auStack_118,iVar8 >> 1,*pbVar7);
    FUN_001cf2a4(auStack_a0,param_1,auStack_118);
    FUN_001cef40(param_1,auStack_a0);
  } while (lVar5 != 0x40);
  OPENSSL_cleanse(local_1d0,0x40);
  return;
}

