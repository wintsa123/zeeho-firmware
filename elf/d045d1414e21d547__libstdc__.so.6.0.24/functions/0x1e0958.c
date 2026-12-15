// 功能：功能未能确认；可见对 wstring 的调用。
// rea decompile_all
// name: FUN_001e0958
// address: 0x1e0958
// body: available
// range: 0x1e0958-0x1e0a3f inclusive
// range: 0x1e0a64-0x1e0a73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001e0958(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined1 param_6,undefined8 param_7,int *param_8,wstring *param_9)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined4 unaff_w19;
  undefined1 auVar3 [16];
  undefined4 uStack_5c;
  int local_4c;
  undefined1 auStack_48 [40];
  undefined1 local_20 [16];
  wstring awStack_8 [8];
  
  uStack_5c = (undefined4)((ulong)param_3 >> 0x20);
  FUN_001dfbc8(auStack_48);
  local_4c = 0;
  uVar2 = FUN_001dddd0(param_1 + 0x10);
                    /* try { // try from 001e09c4 to 001e09ff has its CatchHandler @ 001e0a50 */
  auVar3 = FUN_001e3544(unaff_w19,uVar2,param_2,param_3,param_4,param_5,param_6,param_7,&local_4c,0,
                        auStack_48);
  local_20 = auVar3;
  if (local_4c == 0) {
    FUN_001e0f54(awStack_8,auStack_48);
                    /* try { // try from 001e0a0c to 001e0a0f has its CatchHandler @ 001e0a40 */
    std::wstring::operator=(param_9,awStack_8);
    std::wstring::~wstring(awStack_8);
  }
  else {
    *param_8 = local_4c;
  }
  auVar1._12_4_ = uStack_5c;
  auVar1._0_12_ = auVar3._0_12_;
  FUN_001dde6c(auStack_48);
  return auVar1;
}

