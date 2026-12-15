// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: AudioFLAC_fixed_restore_signal
// address: 0x109690
// body: available
// range: 0x109690-0x1097db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109754 to 0x103e60 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioFLAC_fixed_restore_signal(void *param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  long lVar2;
  
  switch(param_3) {
  case 0:
    memcpy(param_4,param_1,(ulong)param_2 << 2);
    return;
  case 1:
    break;
  case 2:
    if ((int)param_2 < 1) {
      return;
    }
    lVar2 = 0;
    do {
      piVar1 = (int *)((long)param_1 + lVar2);
      lVar2 = lVar2 + 4;
      *param_4 = (*piVar1 + param_4[-1] * 2) - param_4[-2];
      param_4 = param_4 + 1;
    } while (lVar2 != ((ulong)(param_2 - 1) + 1) * 4);
    return;
  case 3:
    if ((int)param_2 < 1) {
      return;
    }
    lVar2 = 0;
    do {
      piVar1 = (int *)((long)param_1 + lVar2);
      lVar2 = lVar2 + 4;
      *param_4 = (param_4[-1] - param_4[-2]) * 3 + *piVar1 + param_4[-3];
      param_4 = param_4 + 1;
    } while (lVar2 != ((ulong)(param_2 - 1) + 1) * 4);
    return;
  case 4:
    if ((int)param_2 < 1) {
      return;
    }
    lVar2 = 0;
    do {
      piVar1 = (int *)((long)param_1 + lVar2);
      lVar2 = lVar2 + 4;
      *param_4 = (*piVar1 + (param_4[-1] + param_4[-3]) * 4 + param_4[-2] * -6) - param_4[-4];
      param_4 = param_4 + 1;
    } while (lVar2 != ((ulong)(param_2 - 1) + 1) * 4);
  default:
    return;
  }
  if ((int)param_2 < 1) {
    return;
  }
  lVar2 = 0;
  do {
    piVar1 = (int *)((long)param_1 + lVar2);
    lVar2 = lVar2 + 4;
    *param_4 = *piVar1 + param_4[-1];
    param_4 = param_4 + 1;
  } while (((ulong)(param_2 - 1) + 1) * 4 != lVar2);
  return;
}

