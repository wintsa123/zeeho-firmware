// 功能：功能未能确认；可见对 getuid、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0040eb80
// address: 0x40eb80
// body: available
// range: 0x40eb80-0x40ec7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040eb80(int param_1)

{
  __uid_t _Var1;
  int iVar2;
  char local_c8;
  char local_c7;
  char local_68 [24];
  ulong local_50;
  char local_48;
  undefined5 uStack_47;
  undefined2 uStack_42;
  undefined6 uStack_40;
  
  _Var1 = getuid();
  if (_Var1 == 0) {
    builtin_strncpy(local_68,"adbd is already running ",0x18);
    local_50._0_1_ = 'a';
    local_50._1_1_ = 's';
    local_50._2_1_ = ' ';
    local_50._3_1_ = 'r';
    local_50._4_1_ = 'o';
    local_50._5_1_ = 'o';
    local_50._6_1_ = 't';
    local_50._7_1_ = '\n';
    local_48 = '\0';
    FUN_00408b10(param_1,local_68,0x20);
    iVar2 = close(param_1);
    return iVar2;
  }
  if ((local_c8 == '1') && (local_c7 == '\0')) {
    builtin_strncpy(local_68,"restarting adbd as root\n",0x18);
    local_50 = local_50 & 0xffffffffffffff00;
    FUN_00408b10(param_1,local_68,0x18);
    iVar2 = close(param_1);
    return iVar2;
  }
  builtin_strncpy(local_68,"adbd cannot run as root ",0x18);
  local_50._0_1_ = 'i';
  local_50._1_1_ = 'n';
  local_50._2_1_ = ' ';
  local_50._3_1_ = 'p';
  local_50._4_1_ = 'r';
  local_50._5_1_ = 'o';
  local_50._6_1_ = 'd';
  local_50._7_1_ = 'u';
  local_48 = 99;
  uStack_47 = 0x206e6f6974;
  uStack_42 = 0x7562;
  uStack_40 = 0xa73646c69;
  FUN_00408b10(param_1,local_68,0x2d);
  iVar2 = close(param_1);
  return iVar2;
}

