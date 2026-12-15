// 功能：功能未能确认；可见对 QMapNodeBase::previousNode、ResultIteratorBase::ResultIteratorBase 的调用。
// rea decompile_all
// name: QtPrivate::ResultStoreBase::resultAt
// address: 0x1ad7cc
// body: available
// range: 0x1ad7cc-0x1ad8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::ResultStoreBase::resultAt(int) const */

undefined1  [16] __thiscall QtPrivate::ResultStoreBase::resultAt(ResultStoreBase *this,int param_1)

{
  long lVar1;
  QMapNodeBase *this_00;
  QMapNodeBase *this_01;
  int iVar2;
  QMapNodeBase *pQVar3;
  QMapNodeBase *pQVar4;
  undefined1 auVar5 [16];
  ResultIteratorBase local_10 [16];
  
  lVar1 = *(long *)(this + 8);
  this_01 = (QMapNodeBase *)(lVar1 + 8);
  if (*(int *)(lVar1 + 4) == 0) {
LAB_001ad7f0:
    iVar2 = 0;
  }
  else {
    if (*(QMapNodeBase **)(lVar1 + 0x10) == (QMapNodeBase *)0x0) {
LAB_001ad810:
      this_00 = (QMapNodeBase *)QMapNodeBase::previousNode(this_01);
      if (*(int *)(this_00 + 0x20) == 0) {
        this_01 = (QMapNodeBase *)(*(long *)(this + 8) + 8);
        goto LAB_001ad7f0;
      }
    }
    else {
      this_00 = (QMapNodeBase *)0x0;
      pQVar3 = *(QMapNodeBase **)(lVar1 + 0x10);
      do {
        if (*(int *)(pQVar3 + 0x18) < param_1) {
          pQVar4 = *(QMapNodeBase **)(pQVar3 + 0x10);
        }
        else {
          pQVar4 = *(QMapNodeBase **)(pQVar3 + 8);
          this_00 = pQVar3;
        }
        pQVar3 = pQVar4;
      } while (pQVar4 != (QMapNodeBase *)0x0);
      if ((this_00 == (QMapNodeBase *)0x0) || (this_01 == this_00)) goto LAB_001ad810;
      if (param_1 < *(int *)(this_00 + 0x18)) {
        if (this_00 == *(QMapNodeBase **)(lVar1 + 0x20)) goto LAB_001ad7f0;
        this_00 = (QMapNodeBase *)QMapNodeBase::previousNode(this_00);
      }
    }
    this_01 = this_00;
    iVar2 = param_1 - *(int *)(this_01 + 0x18);
    if (*(int *)(this_01 + 0x20) == 0) {
      if ((iVar2 < 1) && (iVar2 == 0)) goto LAB_001ad7f4;
    }
    else if (iVar2 < *(int *)(this_01 + 0x20)) goto LAB_001ad7f4;
    iVar2 = 0;
    this_01 = (QMapNodeBase *)(*(long *)(this + 8) + 8);
  }
LAB_001ad7f4:
  ResultIteratorBase::ResultIteratorBase(local_10,this_01,iVar2);
  auVar5[0] = local_10[0];
  auVar5[1] = local_10[1];
  auVar5[2] = local_10[2];
  auVar5[3] = local_10[3];
  auVar5[4] = local_10[4];
  auVar5[5] = local_10[5];
  auVar5[6] = local_10[6];
  auVar5[7] = local_10[7];
  auVar5[8] = local_10[8];
  auVar5[9] = local_10[9];
  auVar5[10] = local_10[10];
  auVar5[0xb] = local_10[0xb];
  auVar5[0xc] = local_10[0xc];
  auVar5[0xd] = local_10[0xd];
  auVar5[0xe] = local_10[0xe];
  auVar5[0xf] = local_10[0xf];
  return auVar5;
}

