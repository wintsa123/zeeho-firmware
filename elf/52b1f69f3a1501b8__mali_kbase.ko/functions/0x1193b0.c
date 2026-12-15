// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: FUN_001193b0
// address: 0x1193b0
// body: available
// range: 0x1193b0-0x119453 inclusive
// range: 0x119458-0x1194ab inclusive
// range: 0x1194b0-0x119553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001193b0(ulong *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong local_8;
  
  _mcount();
  uVar10 = param_1[0x15];
  local_8 = param_1[0x13] - *(long *)(*(long *)(uVar10 + 0x20) + 0x30);
  kbase_gpu_vm_lock(*(undefined8 *)(uVar10 + 0x18));
  lVar5 = *(long *)(uVar10 + 0x20);
  if (*(int *)(*(long *)(lVar5 + 0x58) + 0x48) == 3) {
    plVar4 = (long *)FUN_00119300(*(undefined8 *)(lVar5 + 0x38),lVar5 + 0x58,&local_8,1);
    if (plVar4 != (long *)0x0) {
      uVar11 = plVar4[2];
      lVar5 = *(long *)(*plVar4 + 0x10) + plVar4[1] * 8;
      goto LAB_00119410;
    }
  }
  else {
    uVar11 = *(ulong *)(*(long *)(uVar10 + 0x10) + 8);
    lVar5 = *(long *)(*(long *)(uVar10 + 0x10) + 0x10);
LAB_00119410:
    if ((local_8 + *(long *)(param_2 + 8)) - param_1[0x13] < uVar11) {
      lVar6 = *(long *)(uVar10 + 0x10);
      if ((*(long *)(lVar6 + 0x40) == 0) ||
         (((uint)*(undefined8 *)(*(long *)(lVar6 + 0x40) + 0x48) >> 0x14 & 1) == 0)) {
        lVar3 = *(long *)(uVar10 + 0x18);
        uVar9 = *param_1 >> 0xc;
        lVar12 = *(long *)(*(long *)(lVar3 + 8) + 0x1668);
        if ((local_8 < uVar11) && (uVar9 < param_1[1] >> 0xc)) {
          lVar13 = local_8 * 8;
          lVar7 = uVar9 - local_8;
          lVar3 = uVar9 * -8;
          while( true ) {
            lVar1 = uVar9 * 8;
            lVar8 = uVar9 << 0xc;
            uVar9 = uVar9 + 1;
            iVar2 = (**(code **)(lVar12 + 0x20))
                              (lVar12,*(undefined1 *)(lVar6 + 0x59),param_1,lVar8,
                               *(ulong *)(lVar5 + lVar13 + lVar3 + lVar1) >> 0xc,param_1[9]);
            if (((iVar2 != 0x100) || (uVar9 == lVar7 + uVar11)) || (param_1[1] >> 0xc <= uVar9))
            break;
            lVar6 = *(long *)(uVar10 + 0x10);
          }
          kbase_gpu_vm_unlock(*(undefined8 *)(uVar10 + 0x18));
          return iVar2;
        }
        goto LAB_00119434;
      }
    }
  }
  lVar3 = *(long *)(uVar10 + 0x18);
LAB_00119434:
  kbase_gpu_vm_unlock(lVar3);
  return 2;
}

