// 功能：free_list：访问内部保存的值。
// rea decompile_all
// name: __gnu_cxx::free_list::_M_get
// address: 0x1ad7c0
// body: available
// range: 0x1ad7c0-0x1ad91f inclusive
// range: 0x1ad97c-0x1ad987 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::free_list::_M_get(unsigned long) */

ulong * __thiscall __gnu_cxx::free_list::_M_get(free_list *this,ulong param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 unaff_w20;
  ulong local_50;
  free_list *local_48;
  ulong *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  int local_4;
  
  local_50 = param_1;
  local_48 = this;
  local_18 = FUN_001ad3b8(this);
                    /* try { // try from 001ad7e4 to 001ad88b has its CatchHandler @ 001ad96c */
  FUN_001ad270(local_18);
  local_20 = FUN_001ad434(local_48);
  uVar3 = FUN_001ad628(local_20);
  uVar4 = FUN_001ad640(local_20);
  local_28 = (undefined8 *)FUN_001ad6f8(uVar3,uVar4,&local_50,unaff_w20);
  puVar5 = (undefined8 *)FUN_001ad640(local_20);
  if ((local_28 == puVar5) ||
     (cVar2 = FUN_001ad4e0(local_48,*(undefined8 *)*local_28,local_50), cVar2 != '\x01')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_001ad2c0(local_18);
    local_4 = 2;
    while (local_4 != 0) {
      local_10 = 0;
      local_4 = local_4 + -1;
                    /* try { // try from 001ad8b8 to 001ad8bb has its CatchHandler @ 001ad920 */
      local_30 = operator_new(local_50 + 8);
      if (local_30 != (ulong *)0x0) {
        *local_30 = local_50;
        goto LAB_001ad97c;
      }
      local_10 = 0;
    }
                    /* try { // try from 001ad8ec to 001ad913 has its CatchHandler @ 001ad96c */
    std::__throw_bad_alloc();
  }
  local_30 = (ulong *)*local_28;
  uVar3 = FUN_001ad434(local_48);
  FUN_001ad658(uVar3,local_28);
  FUN_001ad2c0(local_18);
LAB_001ad97c:
  return local_30 + 1;
}

