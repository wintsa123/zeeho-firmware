// 功能：功能未能确认；可见对 sprintf、opendir 的调用。
// rea decompile_all
// name: FUN_0046bcfc
// address: 0x46bcfc
// body: available
// range: 0x46bcfc-0x46be5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0046bcfc(ulong param_1,long param_2,int param_3)

{
  int *piVar1;
  size_t sVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  int local_74;
  long local_70;
  ulong local_68;
  undefined1 local_60 [8];
  dirent *local_58;
  char acStack_50 [32];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  int local_14;
  DIR *local_10;
  int local_4;
  
  local_4 = 0;
  local_74 = param_3;
  local_70 = param_2;
  local_68 = param_1;
  sprintf(acStack_50,"/proc/%lld/task",param_1);
  local_10 = opendir(acStack_50);
  if (local_10 != (DIR *)0x0) {
    while (local_58 = readdir(local_10), local_58 != (dirent *)0x0) {
      if (((byte)local_58->d_name[0] - 0x30 < 10) &&
         (sVar2 = strlen(local_58->d_name), sVar2 < 0x15)) {
        sscanf(local_58->d_name,"%lld",local_60);
        FUN_00409e20(&local_30,local_68 & 0xffffffff,(long)local_60._0_4_,0);
        local_a0 = local_30;
        uStack_98 = uStack_28;
        local_90 = local_20;
        local_14 = FUN_0046b684(&local_a0);
        if ((-1 < local_14) && (local_14 < local_74)) {
          piVar1 = (int *)(local_70 + (long)local_14 * 4);
          *piVar1 = *piVar1 + 1;
          local_4 = local_4 + 1;
        }
      }
    }
    closedir(local_10);
  }
  return local_4;
}

