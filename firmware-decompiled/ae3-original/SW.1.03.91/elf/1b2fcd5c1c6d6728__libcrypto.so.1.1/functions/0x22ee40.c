// 功能：功能未能确认；可见对 OPENSSL_die 的调用。
// rea decompile_all
// name: FUN_0022ee40
// address: 0x22ee40
// body: available
// range: 0x22ee40-0x22eefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0022ee40(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  auVar5._8_8_ = param_2;
  auVar5._0_8_ = param_1;
  if (-1 < (int)param_2) {
    param_4 = &DAT_00310a30;
    if ((int)param_2 < DAT_00310a58) goto LAB_0022ee78;
  }
  pcVar2 = "assertion failed: list >= 0 && list < sh.freelist_size";
  param_3 = 0x135;
  while( true ) {
    while( true ) {
      auVar5 = OPENSSL_die(pcVar2,"crypto/mem_sec.c");
LAB_0022ee78:
      uVar3 = auVar5._0_8_ - param_4[2];
      uVar4 = (ulong)param_4[3] >> (auVar5._8_8_ & 0x3f);
      if ((uVar4 - 1 & uVar3) == 0) break;
      pcVar2 = "assertion failed: ((ptr - sh.arena) & ((sh.arena_size >> list) - 1)) == 0";
      param_3 = 0x136;
    }
    uVar1 = 0;
    if (uVar4 != 0) {
      uVar1 = uVar3 / uVar4;
    }
    uVar1 = (1L << (auVar5._8_8_ & 0x3f)) + uVar1;
    if ((uVar1 != 0) && (uVar1 < (ulong)param_4[9])) break;
    pcVar2 = "assertion failed: bit > 0 && bit < sh.bittable_size";
    param_3 = 0x138;
  }
  return (uint)*(byte *)(param_3 + (uVar1 >> 3)) & (uint)(1L << ((uint)uVar1 & 7));
}

