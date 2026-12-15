// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00487c5c
// address: 0x487c5c
// body: available
// range: 0x487c5c-0x487d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00487c5c(undefined8 param_1,undefined8 param_2,char *param_3,undefined8 param_4,
                 undefined8 param_5,long param_6,ulong param_7)

{
  ulong uVar1;
  size_t __n;
  undefined1 *local_70;
  char *pcStack_68;
  undefined8 local_60;
  undefined8 local_58;
  size_t local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  local_58 = 0x20;
  local_70 = auStack_40;
  pcStack_68 = param_3;
  local_50 = strlen(param_3);
  local_60 = param_4;
  uStack_48 = param_5;
  FUN_00487214(param_1,param_2,2,&pcStack_68,&local_50,auStack_40);
  for (uVar1 = 0; uVar1 < param_7; uVar1 = uVar1 + __n) {
    FUN_00487214(param_1,param_2,3,&local_70,&local_58,auStack_20);
    __n = param_7 - uVar1;
    FUN_00487274(param_1,param_2,auStack_40,0x20,auStack_40);
    if (0x20 < __n) {
      __n = 0x20;
    }
    memcpy((void *)(param_6 + uVar1),auStack_20,__n);
  }
  return;
}

