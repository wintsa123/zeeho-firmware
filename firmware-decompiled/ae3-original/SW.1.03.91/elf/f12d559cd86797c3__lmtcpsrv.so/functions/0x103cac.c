// 功能：功能未能确认；可见对 strcmp、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00103cac
// address: 0x103cac
// body: available
// range: 0x103cac-0x103ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103cac(long param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *__s1;
  
  for (puVar4 = *(undefined8 **)(param_1 + 0x88); puVar4 != (undefined8 *)0x0;
      puVar4 = (undefined8 *)puVar4[0x11]) {
    __s1 = (char *)*puVar4;
    iVar1 = strcmp(__s1,"0");
    if (iVar1 == 0) {
      __s1 = "514";
    }
    iVar1 = (*DAT_001167d0)(*(undefined8 *)(param_1 + 0x20),puVar4,&LAB_001027a0,__s1,puVar4[1],
                            *(undefined4 *)(param_1 + 0x7c));
    if (iVar1 != 0) {
      (*DAT_00116630)(0,iVar1,"Could not create tcp listener, ignoring port %s bind-address %s.",
                      *puVar4,puVar4[1]);
    }
  }
  if (_Debug != 0) {
    dbgprintf("Allocating buffer for %d TCP sessions.\n",*(undefined4 *)(param_1 + 0x7c));
  }
  pvVar2 = calloc((long)*(int *)(param_1 + 0x7c),8);
  *(void **)(param_1 + 0xa0) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    if (_Debug != 0) {
      dbgprintf("Error: TCPSessInit() could not alloc memory for TCP session table.\n");
    }
    (*DAT_00116630)(0,0xfffff448,
                    "Could not initialize TCP session table, suspending TCP message reception.");
    uVar3 = 0xfffff448;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

