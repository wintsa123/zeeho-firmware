// 功能：功能未能确认；可见对 calloc、__snprintf_chk 的调用。
// rea decompile_all
// name: FUN_0011a4e0
// address: 0x11a4e0
// body: available
// range: 0x11a4e0-0x11a66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011a4e0(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  char *pcVar4;
  ulong uVar5;
  float local_108;
  uint local_104;
  undefined1 auStack_100 [255];
  undefined1 local_1;
  
  lVar1 = (long)*(int *)(param_1 + 0x2fc4) + 1;
  if (param_2 == lVar1 * 8) {
    pvVar3 = calloc(1,lVar1 * 0x10);
    *(void **)(param_1 + 0x2fe0) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      uVar2 = 0x11;
    }
    else {
      FUN_0012c820(param_1,&DAT_001468ed,(long)pvVar3 + 4,(long)pvVar3 + 8);
      if (*(int *)(*(long *)(param_1 + 0x2fe0) + 4) == 1) {
        pcVar4 = "  version    : %d\n";
      }
      else {
        pcVar4 = "  version    : %d *** (should be version 1)\n";
      }
      FUN_0012b2d0(param_1,pcVar4);
      FUN_0012b2d0(param_1,"  time stamp : %d\n",*(undefined4 *)(*(long *)(param_1 + 0x2fe0) + 8));
      FUN_0012b2d0(param_1,"    Ch   Position       Value\n");
      for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_1 + 0x2fc4); uVar5 = (ulong)((uint)uVar5 + 1)) {
        FUN_0012c820(param_1,&DAT_00142ae9,&local_108,&local_104);
        lVar1 = *(long *)(param_1 + 0x2fe0) + uVar5 * 0x10;
        *(ulong *)(lVar1 + 0x18) = (ulong)local_104;
        *(double *)(lVar1 + 0x10) = (double)local_108;
        __snprintf_chk(auStack_100,0x100,1,0x100,"    %2d   %-12ld   %g\n",uVar5);
        local_1 = 0;
        FUN_0012b2d0(param_1,&DAT_0014bb4f,auStack_100);
      }
      uVar2 = 0;
    }
  }
  else {
    FUN_0012c820(param_1,&DAT_00142dbd,param_2);
    FUN_0012b2d0(param_1,"*** File PEAK chunk size doesn\'t fit with number of channels (%d).\n",
                 *(undefined4 *)(param_1 + 0x2fc4));
    uVar2 = 0x44;
  }
  return uVar2;
}

