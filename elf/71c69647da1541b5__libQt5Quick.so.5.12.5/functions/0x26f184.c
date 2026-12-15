// 功能：功能未能确认；可见对 allocateInNode 的调用。
// rea decompile_all
// name: QSGAreaAllocator::allocateInNode
// address: 0x26f184
// body: available
// range: 0x26f184-0x26f35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGAreaAllocator::allocateInNode(QSize const&, QPoint&, QRect const&, QSGAreaAllocatorNode*) */

char __thiscall
QSGAreaAllocator::allocateInNode
          (QSGAreaAllocator *this,QSize *param_1,QPoint *param_2,QRect *param_3,
          QSGAreaAllocatorNode *param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined8 *puVar7;
  QSGAreaAllocatorNode *pQVar8;
  undefined8 local_20;
  int local_18;
  int local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar2 = *(int *)param_3;
  iVar4 = *(int *)(param_3 + 8) - iVar2;
  if (iVar4 + 1 < *(int *)param_1) {
    return '\0';
  }
  iVar3 = *(int *)(param_3 + 4);
  iVar5 = *(int *)(param_3 + 0xc) - iVar3;
  if (iVar5 + 1 < *(int *)(param_1 + 4)) {
    return '\0';
  }
  if (*(QSGAreaAllocatorNode **)(param_4 + 8) == (QSGAreaAllocatorNode *)0x0) {
    if (param_4[0x20] != (QSGAreaAllocatorNode)0x0) {
      return '\0';
    }
    if ((iVar4 < *(int *)param_1 + 2) && (iVar5 < *(int *)(param_1 + 4) + 2)) {
      param_4[0x20] = (QSGAreaAllocatorNode)0x1;
      *(int *)param_2 = iVar2;
      *(int *)(param_2 + 4) = iVar3;
      return '\x01';
    }
    puVar7 = operator_new(0x28);
    *puVar7 = param_4;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *(undefined1 *)(puVar7 + 4) = 0;
    *(undefined8 **)(param_4 + 8) = puVar7;
    puVar7 = operator_new(0x28);
    *puVar7 = param_4;
    puVar7[1] = 0;
    iVar3 = *(int *)param_3;
    iVar5 = *(int *)(param_3 + 4);
    puVar7[2] = 0;
    iVar2 = *(int *)(param_3 + 8);
    *(undefined1 *)(puVar7 + 4) = 0;
    iVar2 = (iVar2 - iVar3) + 1;
    iVar4 = *(int *)(param_3 + 0xc);
    *(undefined8 **)(param_4 + 0x10) = puVar7;
    local_10 = *(undefined8 *)param_3;
    uVar1 = *(undefined8 *)(param_3 + 8);
    iVar4 = (iVar4 - iVar5) + 1;
    if ((iVar2 - *(int *)param_1) * iVar4 < (iVar4 - *(int *)(param_1 + 4)) * iVar2) {
      *(int *)(param_4 + 0x18) = *(int *)(param_1 + 4) + iVar5;
      *(undefined4 *)(param_4 + 0x1c) = 1;
      local_8 = CONCAT44(iVar5 + *(int *)(param_1 + 4) + -1,(int)uVar1);
    }
    else {
      *(int *)(param_4 + 0x18) = *(int *)param_1 + iVar3;
      *(undefined4 *)(param_4 + 0x1c) = 0;
      local_8 = CONCAT44((int)((ulong)uVar1 >> 0x20),iVar3 + *(int *)param_1 + -1);
    }
    pQVar8 = *(QSGAreaAllocatorNode **)(param_4 + 8);
  }
  else {
    local_20 = *(undefined8 *)param_3;
    local_8 = *(undefined8 *)(param_3 + 8);
    iVar2 = *(int *)(param_4 + 0x18);
    if (*(int *)(param_4 + 0x1c) == 1) {
      _local_18 = CONCAT44(iVar2 + -1,(int)local_8);
      local_10 = CONCAT44(iVar2,(int)local_20);
    }
    else {
      _local_18 = CONCAT44((int)((ulong)local_8 >> 0x20),iVar2 + -1);
      local_10 = CONCAT44((int)((ulong)local_20 >> 0x20),iVar2);
    }
    cVar6 = allocateInNode(this,param_1,param_2,(QRect *)&local_20,
                           *(QSGAreaAllocatorNode **)(param_4 + 8));
    if (cVar6 != '\0') {
      return cVar6;
    }
    pQVar8 = *(QSGAreaAllocatorNode **)(param_4 + 0x10);
  }
  cVar6 = allocateInNode(this,param_1,param_2,(QRect *)&local_10,pQVar8);
  return cVar6;
}

