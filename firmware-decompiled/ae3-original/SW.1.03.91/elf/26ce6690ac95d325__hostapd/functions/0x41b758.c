// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0041b758
// address: 0x41b758
// body: available
// range: 0x41b758-0x41b837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0041b758(long param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *__ptr;
  
  __ptr = (void *)FUN_00429770(0x128);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((long)__ptr + 0x24) = 1;
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)((long)__ptr + 8) = param_2;
    uVar1 = FUN_0042cd58(uVar1);
    *(undefined4 *)((long)__ptr + 0x18) = uVar1;
    iVar2 = FUN_0045cc24();
    if (iVar2 != 1) {
      FUN_00427ff0(3,
                   "WPA: Not enough entropy in random pool for secure operations - update keys later when the first station connects"
                  );
    }
    iVar2 = FUN_0041ab88(param_1,__ptr);
    if (iVar2 < 0) {
      FUN_00427ff0(5,"Failed to get random data for WPA initialization.");
      free(__ptr);
      __ptr = (void *)0x0;
    }
    else {
      *(undefined4 *)((long)__ptr + 0xc) = 1;
      if (param_3 == 0) {
        FUN_0041b6ec(param_1,__ptr);
        *(undefined4 *)((long)__ptr + 0xc) = 0;
        FUN_0041b6ec(param_1,__ptr);
      }
      else {
        FUN_00427ff0(2,
                     "WPA: Delay group state machine start until Beacon frames have been configured"
                    );
      }
    }
  }
  return __ptr;
}

