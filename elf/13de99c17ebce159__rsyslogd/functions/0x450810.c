// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00450810
// address: 0x450810
// body: available
// range: 0x450810-0x45093b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x450890 to 0x4502d8 FUN_004502d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450810(long param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  
  lVar3 = 0;
  do {
    if (param_3 - 0x124U < 2) {
      *(char *)(param_1 + lVar3) = (char)(1 << (ulong)(param_2 & 0x1f));
    }
    else {
      if (param_3 == 0x128) {
        bVar1 = (byte)*(undefined4 *)(&DAT_0046f280 + (long)(int)param_2 * 4);
      }
      else if (param_3 == 0x126) {
        bVar1 = (byte)*(undefined4 *)(&DAT_0046f280 + (long)(int)(param_2 + 1) * 4);
      }
      else {
        if (param_3 == 0x129) {
          bVar1 = (byte)*(undefined4 *)(&DAT_0046f280 + (long)(int)(param_2 + 1) * 4);
        }
        else {
          if (param_3 != 0x127) {
            if (Debug != 0) {
              uVar2 = FUN_004503c8(param_3);
              dbgprintf("prifiltSetSeverity: program error, invalid mode %s\n",uVar2);
            }
            goto LAB_00450864;
          }
          bVar1 = (byte)*(undefined4 *)(&DAT_0046f280 + (long)(int)param_2 * 4);
        }
        bVar1 = ~bVar1;
      }
      *(byte *)(param_1 + lVar3) = bVar1;
    }
LAB_00450864:
    lVar3 = lVar3 + 1;
    if (lVar3 == 0x1a) {
      if (param_3 == 0x125) {
        FUN_004502d8(param_1);
        return;
      }
      return;
    }
  } while( true );
}

