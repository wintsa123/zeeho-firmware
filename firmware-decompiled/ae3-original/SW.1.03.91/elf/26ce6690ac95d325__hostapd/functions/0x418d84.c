// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00418d84
// address: 0x418d84
// body: available
// range: 0x418d84-0x418ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x418ef4 to 0x421f84 FUN_00421f84 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418d84(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  
  FUN_00427ff0(2,"%s: SA Query timer for STA %02x:%02x:%02x:%02x:%02x:%02x (count=%d)",
               *(undefined8 *)(param_1 + 0x10),*(undefined1 *)(param_2 + 0x10),
               *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
               *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
               *(undefined1 *)(param_2 + 0x15),*(undefined4 *)(param_2 + 0x114));
  if ((*(int *)(param_2 + 0x114) < 1) || (iVar2 = FUN_00418cbc(param_1,param_2), iVar2 == 0)) {
    lVar4 = (long)(*(int *)(param_2 + 0x114) + 1);
    if ((-1 < lVar4) &&
       (pvVar3 = realloc(*(void **)(param_2 + 0x120),lVar4 << 1), pvVar3 != (void *)0x0)) {
      if (*(int *)(param_2 + 0x114) == 0) {
        FUN_00429244(param_2 + 0x128);
      }
      iVar2 = *(int *)(param_2 + 0x114);
      *(void **)(param_2 + 0x120) = pvVar3;
      *(int *)(param_2 + 0x114) = iVar2 + 1;
      lVar5 = (long)(iVar2 << 1);
      lVar4 = (long)pvVar3 + lVar5;
      iVar2 = FUN_00429490(lVar4,2);
      if (iVar2 < 0) {
        *(undefined2 *)((long)pvVar3 + lVar5) = 0x3412;
      }
      uVar1 = *(uint *)(*(long *)(param_1 + 0x10) + 0x270);
      FUN_00425ee4((uVar1 / 1000 << 10) / 1000,(uVar1 % 1000) * 0x400,FUN_00418d84,param_1,param_2);
      FUN_00428a48(param_1,param_2 + 0x10,1,1,"association SA Query attempt %d",
                   *(undefined4 *)(param_2 + 0x114));
      FUN_00421f84(param_1,param_2 + 0x10,lVar4);
      return;
    }
  }
  return;
}

