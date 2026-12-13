// 功能：功能未能确认；可见对 QString::number、QString::QString 的调用。
// rea decompile_all
// name: QQmlJS::AST::FormalParameterList::finish
// address: 0x1caa84
// body: available
// range: 0x1caa84-0x1cac9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::AST::FormalParameterList::finish(QQmlJS::MemoryPool*) */

undefined8 __thiscall
QQmlJS::AST::FormalParameterList::finish(FormalParameterList *this,MemoryPool *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  long local_38;
  long local_30;
  long local_28;
  int local_20 [2];
  undefined *local_18;
  int *local_10;
  long *plStack_8;
  
  uVar12 = *(undefined8 *)(this + 0x18);
  iVar11 = 0;
  *(undefined8 *)(this + 0x18) = 0;
  do {
    lVar10 = *(long *)(this + 0x10);
    if ((lVar10 != 0) && (*(int *)(lVar10 + 0x2c) == 0)) {
      local_20[0] = 4;
      local_18 = &DAT_00383787;
      QString::number(iVar11,10);
      local_10 = local_20;
      plStack_8 = &local_38;
      QString::QString((QString *)&local_30,*(int *)(local_38 + 4) + local_20[0],0);
      local_28 = local_30 + *(long *)(local_30 + 0x10);
      FUN_001cc2fc(&local_10);
      plVar4 = operator_new(8);
      *plVar4 = local_30;
      FUN_001b9930();
      uVar9 = *(int *)(*(long *)(param_1 + 0x28) + 4) + 1;
      uVar2 = *(uint *)(*(long *)(param_1 + 0x28) + 8) & 0x7fffffff;
      cVar3 = FUN_001bd1f8();
      if (cVar3 == '\0') {
        if (uVar2 < uVar9) {
          lVar7 = 8;
          goto LAB_001cac4c;
        }
      }
      else {
        lVar7 = (ulong)(uVar2 < uVar9) << 3;
LAB_001cac4c:
        iVar1 = *(int *)(*(long *)(param_1 + 0x28) + 4);
        if (uVar2 < uVar9) {
          uVar9 = iVar1 + 1;
        }
        else {
          uVar9 = *(uint *)(*(long *)(param_1 + 0x28) + 8) & 0x7fffffff;
        }
        FUN_001cc184(param_1 + 0x28,iVar1,uVar9,lVar7);
      }
      lVar5 = *(long *)(param_1 + 0x28);
      iVar1 = *(int *)(lVar5 + 4);
      lVar7 = *(long *)(lVar5 + 0x10) + (long)iVar1 * 8;
      if (lVar5 + lVar7 != 0) {
        *(long **)(lVar5 + lVar7) = plVar4;
      }
      *(int *)(lVar5 + 4) = iVar1 + 1;
      cVar3 = FUN_001bd1f8();
      if (cVar3 != '\0') {
        uVar9 = *(uint *)(*(long *)(param_1 + 0x28) + 8);
        if ((uVar9 & 0x7fffffff) == 0) {
          uVar6 = QArrayData::allocate(8,8,0,2);
          *(undefined8 *)(param_1 + 0x28) = uVar6;
        }
        else {
          FUN_001cc184(param_1 + 0x28,*(undefined4 *)(*(long *)(param_1 + 0x28) + 4),
                       uVar9 & 0x7fffffff,0);
        }
      }
      lVar7 = *(long *)(param_1 + 0x28);
      plVar4 = *(long **)(lVar7 + *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8 + -8);
      if (plVar4 == (long *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(*plVar4 + 4);
      }
      *(long **)(lVar10 + 0x20) = plVar4;
      *(undefined4 *)(lVar10 + 0x28) = 0;
      *(undefined4 *)(lVar10 + 0x2c) = uVar8;
      FUN_001be5ec((QString *)&local_30);
      FUN_001be5ec(&local_38);
    }
    this = *(FormalParameterList **)(this + 0x18);
    iVar11 = iVar11 + 1;
    if (this == (FormalParameterList *)0x0) {
      return uVar12;
    }
  } while( true );
}

