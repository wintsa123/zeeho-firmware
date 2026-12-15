// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: FUN_00118f20
// address: 0x118f20
// body: available
// range: 0x118f20-0x119003 inclusive
// range: 0x119008-0x11902b inclusive
// range: 0x119030-0x11904b inclusive
// range: 0x119050-0x119067 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118f20(long param_1,long param_2,ulong param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,long param_7,uint param_8)

{
  uint uVar1;
  ulong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  param_3 = param_3 & 0xffffffff;
  _mcount();
  uVar2 = param_3 >> 0xf & 0xf;
  puVar4 = (&PTR_DAT_0011f870)[param_3 >> 7 & 1];
  puVar3 = (&PTR_DAT_0011f850)[param_3 >> 0x1e];
  if (param_2 == 0) {
    if (param_6 == 0) {
      _dev_info(param_1 + 0x98,"ep%d %s-%s, length %u, timeout %d\n",uVar2,puVar3,puVar4,param_4,
                param_5);
    }
    else {
      _dev_info(param_1 + 0x98,"ep%d %s-%s, actual_length %u, status %d\n",uVar2,puVar3,puVar4,
                param_4,param_5);
    }
  }
  else if (param_6 == 0) {
    _dev_info(param_1 + 0x98,"userurb %pK, ep%d %s-%s, length %u\n",param_2,uVar2,puVar3,puVar4,
              param_4);
  }
  else {
    _dev_info(param_1 + 0x98,"userurb %pK, ep%d %s-%s, actual_length %u status %d\n",param_2,uVar2,
              puVar3,puVar4,param_4,param_5);
  }
  uVar1 = DAT_001279f0;
  if (param_8 < DAT_001279f0) {
    uVar1 = param_8;
  }
  if (param_7 != 0 && uVar1 != 0) {
    print_hex_dump(&DAT_00123550,"data: ",0,0x20,1,param_7,uVar1,1);
  }
  return;
}

