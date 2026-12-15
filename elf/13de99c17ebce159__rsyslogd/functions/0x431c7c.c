// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00431c7c
// address: 0x431c7c
// body: available
// range: 0x431c7c-0x431d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431c7c(undefined4 *param_1,code *param_2,undefined8 param_3)

{
  long lVar1;
  
  do {
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
    switch(*param_1) {
    case 4000:
    case 0xfa5:
    case 0xfa6:
    case 0xfa7:
    case 0xfa8:
      break;
    case 0xfa1:
      if (*(long *)(param_1 + 0xe) != 0) {
        FUN_00431c7c(*(long *)(param_1 + 0xe),param_2,param_3);
      }
      lVar1 = *(long *)(param_1 + 0x10);
      goto LAB_00431d30;
    case 0xfa2:
      lVar1 = *(long *)(param_1 + 0x14);
      goto LAB_00431d3c;
    case 0xfa3:
      if (*(long *)(param_1 + 8) != 0) {
        FUN_00431c7c(*(long *)(param_1 + 8),param_2,param_3);
      }
      lVar1 = *(long *)(param_1 + 10);
      goto LAB_00431d30;
    case 0xfa4:
      if (Debug != 0) {
        dbgprintf("iterateAllActions calling into action %p\n",*(undefined8 *)(param_1 + 6));
      }
      (*param_2)(*(undefined8 *)(param_1 + 6),param_3);
      break;
    case 0xfa9:
      lVar1 = *(long *)(param_1 + 8);
LAB_00431d30:
      if (lVar1 != 0) {
LAB_00431d3c:
        FUN_00431c7c(lVar1,param_2,param_3);
      }
      break;
    default:
      dbgprintf("error: unknown stmt type %u during iterateAll\n");
    }
    param_1 = *(undefined4 **)(param_1 + 2);
  } while( true );
}

