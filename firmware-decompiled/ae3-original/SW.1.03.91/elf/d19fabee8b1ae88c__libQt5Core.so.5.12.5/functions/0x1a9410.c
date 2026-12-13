// 功能：构造 QThreadStorageData 对象。
// rea decompile_all
// name: QThreadStorageData::QThreadStorageData
// address: 0x1a9410
// body: available
// range: 0x1a9410-0x1a956b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QThreadStorageData::QThreadStorageData(void (*)(void*)) */

void __thiscall
QThreadStorageData::QThreadStorageData(QThreadStorageData *this,_func_void_void_ptr *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  undefined *local_8;
  
  local_8 = &DAT_00503f80;
  QMutex::lock((QMutex *)&DAT_00503f80);
  local_8 = (undefined *)((ulong)local_8 | 1);
  plVar4 = (long *)FUN_001a9318();
  if (plVar4 == (long *)0x0) {
                    /* try { // try from 001a9454 to 001a9557 has its CatchHandler @ 001a956c */
    lVar5 = FUN_001a4d84(1);
    *(undefined4 *)this = *(undefined4 *)(*(long *)(lVar5 + 0x50) + 4);
    goto LAB_001a9464;
  }
  lVar5 = *plVar4;
  iVar1 = *(int *)(lVar5 + 4);
  *(undefined4 *)this = 0;
  while( true ) {
    iVar2 = *(int *)this;
    if (iVar1 <= iVar2) break;
    if (*(long *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)iVar2 * 8) == 0) goto LAB_001a9550;
    *(int *)this = iVar2 + 1;
  }
  if (iVar2 != iVar1) {
LAB_001a9550:
    FUN_001a9cc4(plVar4);
    *(_func_void_void_ptr **)(*plVar4 + *(long *)(*plVar4 + 0x10) + (long)iVar2 * 8) = param_1;
    goto LAB_001a9464;
  }
  uVar8 = *(uint *)(lVar5 + 8);
  uVar6 = iVar1 + 1;
  cVar3 = FUN_0019a450();
  lVar5 = *plVar4;
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar8 < uVar6) {
      lVar7 = 8;
      goto LAB_001a950c;
    }
    lVar7 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8;
  }
  else {
    lVar7 = (ulong)(uVar8 < uVar6) << 3;
LAB_001a950c:
    if (uVar8 < uVar6) {
      uVar6 = *(int *)(lVar5 + 4) + 1;
    }
    else {
      uVar6 = *(uint *)(lVar5 + 8) & 0x7fffffff;
    }
    FUN_001a9b28(plVar4,*(int *)(lVar5 + 4),uVar6,lVar7);
    lVar7 = *plVar4;
    lVar5 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
  }
  *(_func_void_void_ptr **)(lVar7 + lVar5) = param_1;
  *(int *)(*plVar4 + 4) = *(int *)(*plVar4 + 4) + 1;
LAB_001a9464:
  FUN_0019663c(&local_8);
  return;
}

