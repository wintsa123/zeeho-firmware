// 功能：功能未能确认；可见对 OPENSSL_die 的调用。
// rea decompile_all
// name: FUN_0022ecd0
// address: 0x22ecd0
// body: available
// range: 0x22ecd0-0x22edb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022ecd0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  auVar6._8_8_ = param_2;
  auVar6._0_8_ = param_1;
  if (-1 < (int)param_2) {
    param_5 = &DAT_00310a30;
    if ((int)param_2 < DAT_00310a58) goto LAB_0022ed08;
  }
  pcVar3 = "assertion failed: list >= 0 && list < sh.freelist_size";
  param_3 = 0x140;
  while( true ) {
    while( true ) {
      while( true ) {
        auVar6 = OPENSSL_die(pcVar3,"crypto/mem_sec.c");
LAB_0022ed08:
        uVar4 = auVar6._0_8_ - param_5[2];
        uVar5 = (ulong)param_5[3] >> (auVar6._8_8_ & 0x3f);
        if ((uVar5 - 1 & uVar4) == 0) break;
        pcVar3 = "assertion failed: ((ptr - sh.arena) & ((sh.arena_size >> list) - 1)) == 0";
        param_3 = 0x141;
      }
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = uVar4 / uVar5;
      }
      uVar2 = (1L << (auVar6._8_8_ & 0x3f)) + uVar2;
      if ((uVar2 != 0) && (uVar2 < (ulong)param_5[9])) break;
      pcVar3 = "assertion failed: bit > 0 && bit < sh.bittable_size";
      param_3 = 0x143;
    }
    param_5 = (undefined8 *)(uVar2 >> 3);
    uVar1 = (uint)uVar2 & 7;
    if ((*(byte *)(param_3 + (long)param_5) >> uVar1 & 1) != 0) break;
    pcVar3 = "assertion failed: TESTBIT(table, bit)";
    param_3 = 0x144;
  }
  *(byte *)(param_3 + (long)param_5) =
       *(byte *)(param_3 + (long)param_5) & ((byte)(1L << uVar1) ^ 0xff);
  return;
}

