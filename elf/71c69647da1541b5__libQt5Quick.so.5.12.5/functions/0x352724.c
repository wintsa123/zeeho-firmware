// 功能：功能未能确认；可见对 QQuickItemViewTransitioner::canTransition、QHashData::firstNode 的调用。
// rea decompile_all
// name: FUN_00352724
// address: 0x352724
// body: available
// range: 0x352724-0x35289f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00352724(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  Node *pNVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  
  if (*(QQuickItemViewTransitioner **)(param_1 + 0x6f8) == (QQuickItemViewTransitioner *)0x0) {
    return;
  }
  cVar3 = QQuickItemViewTransitioner::canTransition
                    (*(QQuickItemViewTransitioner **)(param_1 + 0x6f8),4,1);
  if ((cVar3 != '\0') ||
     (cVar3 = QQuickItemViewTransitioner::canTransition
                        (*(QQuickItemViewTransitioner **)(param_1 + 0x6f8),4,0), cVar3 != '\0')) {
    FUN_00357404(param_2);
    plVar1 = (long *)(param_1 + 0x700);
    pNVar4 = (Node *)QHashData::firstNode((QHashData *)*param_2);
    while (FUN_00357404(param_2), (Node *)*param_2 != pNVar4) {
      if (*(int *)(pNVar4 + 0xc) < 0) {
        lVar7 = *(long *)(pNVar4 + 0x18);
        FUN_0034ecd8(lVar7,0);
        lVar5 = *plVar1;
        *(undefined1 *)(lVar7 + 0x40) = 1;
        iVar2 = *(int *)(lVar5 + 4);
        uVar8 = *(uint *)(lVar5 + 8);
        cVar3 = FUN_00229bf8();
        uVar6 = iVar2 + 1;
        uVar8 = uVar8 & 0x7fffffff;
        if (cVar3 == '\0') {
          if (uVar8 < uVar6) {
            lVar5 = 8;
            goto LAB_0035285c;
          }
        }
        else {
          lVar5 = (ulong)(uVar8 < uVar6) << 3;
LAB_0035285c:
          iVar2 = *(int *)(*plVar1 + 4);
          if (uVar8 < uVar6) {
            uVar6 = iVar2 + 1;
          }
          else {
            uVar6 = *(uint *)(*plVar1 + 8) & 0x7fffffff;
          }
          FUN_0034e668(plVar1,iVar2,uVar6,lVar5);
        }
        lVar5 = *plVar1;
        *(long *)(lVar5 + *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8) = lVar7;
        *(int *)(*plVar1 + 4) = *(int *)(*plVar1 + 4) + 1;
        FUN_0034ed68(lVar7,*(undefined8 *)(param_1 + 0x6f8),4,1);
        pNVar4 = (Node *)FUN_00357708(param_2,pNVar4);
      }
      else {
        pNVar4 = (Node *)QHashData::nextNode(pNVar4);
      }
    }
  }
  return;
}

