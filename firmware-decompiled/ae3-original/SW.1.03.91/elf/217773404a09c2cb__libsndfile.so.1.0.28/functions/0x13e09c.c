// 功能：功能未能确认；可见对 memcpy、strlen 的调用。
// rea decompile_all
// name: FUN_0013e09c
// address: 0x13e09c
// body: available
// range: 0x13e09c-0x13e1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013e09c(long param_1,void *param_2,ulong param_3)

{
  long lVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  if (param_2 != (void *)0x0) {
    if (param_3 < (ulong)*(uint *)((long)param_2 + 0x800) + 0x804) {
      uVar3 = 0x34;
    }
    else {
      if (param_3 < 0x4804) {
        if (*(long *)(param_1 + 0x3008) == 0) {
          lVar1 = FUN_0013e094();
          *(long *)(param_1 + 0x3008) = lVar1;
          if (lVar1 == 0) {
            *(undefined4 *)(param_1 + 0x2f88) = 0x11;
            return 0;
          }
        }
        memcpy(*(void **)(param_1 + 0x3008),param_2,0x804);
        FUN_0012d8ac(*(long *)(param_1 + 0x3008) + 0x804,(long)param_2 + 0x804,0x4000,
                     param_3 - 0x804);
        lVar1 = *(long *)(param_1 + 0x3008);
        sVar2 = strlen((char *)(lVar1 + 0x804));
        if ((sVar2 != 0) && (*(char *)(lVar1 + sVar2 + 0x803) != '\n')) {
          strncat((char *)(lVar1 + 0x804),"\r\n",0x3fff - sVar2);
          *(undefined1 *)(lVar1 + 0x4803) = 0;
        }
        lVar1 = *(long *)(param_1 + 0x3008);
        sVar2 = strlen((char *)(lVar1 + 0x804));
        *(uint *)(lVar1 + 0x800) = ((sVar2 & 1) == 0) + 1 + (int)sVar2;
        return 1;
      }
      uVar3 = 0x35;
    }
    *(undefined4 *)(param_1 + 0x2f88) = uVar3;
  }
  return 0;
}

