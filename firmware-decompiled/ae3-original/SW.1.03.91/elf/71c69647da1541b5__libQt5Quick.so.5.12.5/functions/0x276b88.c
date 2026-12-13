// 功能：功能未能确认；可见对 visitChildren 的调用。
// rea decompile_all
// name: QSGNodeVisitorEx::visitChildren
// address: 0x276b88
// body: available
// range: 0x276b88-0x276d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGNodeVisitorEx::visitChildren(QSGNode*) */

void __thiscall QSGNodeVisitorEx::visitChildren(QSGNodeVisitorEx *this,QSGNode *param_1)

{
  char cVar1;
  QSGNodeVisitorEx *pQVar2;
  QSGNode *pQVar3;
  code *pcVar4;
  QSGNode *pQVar5;
  
  for (pQVar5 = *(QSGNode **)(param_1 + 0x18); pQVar5 != (QSGNode *)0x0;
      pQVar5 = *(QSGNode **)(pQVar5 + 0x28)) {
    switch(*(undefined4 *)(pQVar5 + 0x10)) {
    case 0:
      visitChildren(this,pQVar5);
      goto LAB_00276c04;
    case 1:
      if ((*(uint *)(pQVar5 + 0x3c) >> 0x18 & 1) == 0) {
        cVar1 = (**(code **)(*(long *)this + 0x30))(this,pQVar5);
        if (cVar1 != '\0') {
          visitChildren(this,pQVar5);
        }
        pcVar4 = *(code **)(*(long *)this + 0x38);
        break;
      }
      pcVar4 = *(code **)(*(long *)pQVar5 + 0x20);
      pQVar2 = (QSGNodeVisitorEx *)pQVar5;
      pQVar3 = (QSGNode *)this;
      goto LAB_00276c00;
    case 2:
      cVar1 = (**(code **)(*(long *)this + 0x10))(this,pQVar5);
      if (cVar1 != '\0') {
        visitChildren(this,pQVar5);
      }
      pcVar4 = *(code **)(*(long *)this + 0x18);
      break;
    case 3:
      cVar1 = (**(code **)(*(long *)this + 0x20))(this,pQVar5);
      if (cVar1 != '\0') {
        visitChildren(this,pQVar5);
      }
      pcVar4 = *(code **)(*(long *)this + 0x28);
      break;
    case 4:
      cVar1 = (**(code **)(*(long *)this + 0x40))(this,pQVar5);
      if (cVar1 != '\0') {
        visitChildren(this,pQVar5);
      }
      pcVar4 = *(code **)(*(long *)this + 0x48);
      break;
    case 5:
      cVar1 = (**(code **)(*(long *)this + 0x90))(this,pQVar5);
      if (cVar1 != '\0') {
        visitChildren(this,pQVar5);
      }
      pcVar4 = *(code **)(*(long *)this + 0x98);
      break;
    case 6:
      cVar1 = (**(code **)(*(long *)this + 0xb0))(this,pQVar5);
      if (cVar1 != '\0') {
        visitChildren(this,pQVar5);
      }
      pcVar4 = *(code **)(*(long *)this + 0xb8);
      break;
    default:
      goto switchD_00276bc4_default;
    }
    pQVar2 = this;
    pQVar3 = pQVar5;
LAB_00276c00:
    (*pcVar4)(pQVar2,pQVar3);
LAB_00276c04:
  }
switchD_00276bc4_default:
  return;
}

