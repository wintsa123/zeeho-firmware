// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: FUN_001166c8
// address: 0x1166c8
// body: available
// range: 0x1166c8-0x1167a3 inclusive
// range: 0x1167a8-0x1167f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001166c8(long param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong *puVar6;
  
  _mcount();
  puVar6 = *(ulong **)(param_1 + 0xd0);
  if (puVar6 == (ulong *)0x0) {
    return;
  }
  kbase_gpu_vm_lock(*(undefined8 *)(param_1 + 0x38));
  if (*puVar6 != 0) {
    bVar1 = false;
    iVar5 = 0;
    uVar3 = 0;
    do {
      while( true ) {
        if (param_2 != '\0') break;
        cVar2 = kbase_sticky_resource_release(*(undefined8 *)(param_1 + 0x38),0);
        iVar5 = iVar5 + 1;
        uVar3 = (ulong)iVar5;
        if (cVar2 == '\0') {
          bVar1 = true;
        }
        if (*puVar6 <= uVar3) goto LAB_00116770;
      }
      lVar4 = kbase_sticky_resource_acquire
                        (*(undefined8 *)(param_1 + 0x38),puVar6[uVar3 + 1] & 0xfffffffffffffffe);
      if (lVar4 == 0) {
        if (0 < iVar5) {
          do {
            iVar5 = iVar5 + -1;
            kbase_sticky_resource_release
                      (*(undefined8 *)(param_1 + 0x38),0,
                       puVar6[(long)iVar5 + 1] & 0xfffffffffffffffe);
          } while (iVar5 != 0);
        }
        *(undefined4 *)(param_1 + 0xd8) = 0x4003;
        kbase_gpu_vm_unlock(*(undefined8 *)(param_1 + 0x38));
        return;
      }
      iVar5 = iVar5 + 1;
      uVar3 = (ulong)iVar5;
    } while (uVar3 < *puVar6);
LAB_00116770:
    if (bVar1) {
      *(undefined4 *)(param_1 + 0xd8) = 0x4003;
      goto LAB_0011677c;
    }
  }
  *(undefined4 *)(param_1 + 0xd8) = 1;
LAB_0011677c:
  kbase_gpu_vm_unlock(*(undefined8 *)(param_1 + 0x38));
  return;
}

