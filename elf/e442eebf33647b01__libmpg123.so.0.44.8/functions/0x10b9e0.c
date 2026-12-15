// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010b9e0
// address: 0x10b9e0
// body: available
// range: 0x10b9e0-0x10bad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010b9e0(long *param_1,void *param_2,size_t param_3)

{
  size_t __n;
  long *plVar1;
  size_t sVar2;
  long lVar3;
  long lVar4;
  
  do {
    if ((long)param_3 < 1) {
      return 0;
    }
    plVar1 = (long *)param_1[1];
    if (plVar1 == (long *)0x0) goto LAB_0010ba74;
    lVar3 = plVar1[1];
    if (plVar1[2] <= lVar3) goto LAB_0010ba74;
    sVar2 = plVar1[2] - lVar3;
    __n = param_3;
    if ((long)sVar2 < (long)param_3) {
      __n = sVar2;
    }
    param_3 = param_3 - __n;
    memcpy((void *)(*plVar1 + lVar3),param_2,__n);
    param_2 = (void *)((long)param_2 + __n);
    lVar3 = param_1[2];
    *(size_t *)(param_1[1] + 8) = *(long *)(param_1[1] + 8) + __n;
    param_1[2] = lVar3 + __n;
    if (0 < (long)param_3) {
LAB_0010ba74:
      lVar3 = param_1[9];
      if (lVar3 == 0) {
        lVar3 = FUN_0010b980(param_3,param_1[6]);
        if (lVar3 == 0) {
          return 0xfffffffe;
        }
      }
      else {
        lVar4 = param_1[8];
        param_1[9] = *(long *)(lVar3 + 0x18);
        *(undefined8 *)(lVar3 + 8) = 0;
        *(undefined8 *)(lVar3 + 0x18) = 0;
        param_1[8] = lVar4 + -1;
      }
      if (param_1[1] == 0) {
        if (*param_1 == 0) {
          *param_1 = lVar3;
        }
      }
      else {
        *(long *)(param_1[1] + 0x18) = lVar3;
      }
      param_1[1] = lVar3;
    }
  } while( true );
}

