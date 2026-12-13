// 功能：功能未能确认；可见对 QQuickItem::grabMouse、QQuickItem::setKeepMouseGrab 的调用。
// rea decompile_all
// name: FUN_0033d99c
// address: 0x33d99c
// body: available
// range: 0x33d99c-0x33db5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033d99c(QQuickItem *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  char cVar5;
  QArrayData *pQVar6;
  QArrayData *pQVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  QArrayData *local_10;
  long local_8;
  
  param_1[0x78] = (QQuickItem)0x1;
  QQuickItem::grabMouse(param_1);
  QQuickItem::setKeepMouseGrab(param_1,true);
  local_10 = (QArrayData *)&QArrayData::shared_null;
  if ((int)(_QIntValidator & 0x7fffffff) < *(int *)(*(long *)(param_1 + 0x28) + 4)) {
    FUN_0029b7e0(&local_10,QArrayData::shared_null._4_4_,*(int *)(*(long *)(param_1 + 0x28) + 4),0);
  }
  cVar5 = FUN_00229bf8(local_10);
  pQVar7 = local_10;
  if ((cVar5 == '\0') && (pQVar6 = (QArrayData *)QArrayData::allocate(4,8,0,2), pQVar7 != pQVar6)) {
    local_10[0xb] = (QArrayData)((byte)local_10[0xb] | 0x80);
  }
  local_8 = FUN_0033f974(param_1 + 0x28);
  lVar10 = *(long *)(param_1 + 0x28);
  while (lVar4 = local_8, lVar10 + 8 != local_8) {
    if (*(int *)(local_8 + 0x18) != -1) {
      iVar2 = *(int *)(local_10 + 4);
      uVar9 = *(uint *)(local_10 + 8);
      cVar5 = FUN_00229bf8();
      uVar3 = *(undefined4 *)(lVar4 + 0x18);
      uVar1 = iVar2 + 1;
      uVar9 = uVar9 & 0x7fffffff;
      if ((cVar5 == '\0') && (uVar1 <= uVar9)) {
        pQVar7 = local_10;
        pQVar6 = (QArrayData *)(*(long *)(local_10 + 0x10) + (long)*(int *)(local_10 + 4) * 4);
      }
      else {
        if (uVar9 > uVar1 || uVar1 == uVar9) {
          uVar8 = *(uint *)(local_10 + 8) & 0x7fffffff;
        }
        else {
          uVar8 = *(int *)(local_10 + 4) + 1;
        }
        FUN_0029b7e0(&local_10,*(int *)(local_10 + 4),uVar8,
                     (ulong)(uVar9 <= uVar1 && uVar1 != uVar9) << 3);
        pQVar7 = (QArrayData *)(*(long *)(local_10 + 0x10) + (long)*(int *)(local_10 + 4) * 4);
        pQVar6 = local_10;
      }
      *(undefined4 *)(pQVar6 + (long)pQVar7) = uVar3;
      *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + 1;
    }
    FUN_0033f990(&local_8);
  }
  QQuickItem::grabTouchPoints(param_1,(QVector *)&local_10);
  QQuickItem::setKeepTouchGrab(param_1,true);
  cVar5 = FUN_00217750(local_10);
  if (cVar5 == '\0') {
    QArrayData::deallocate(local_10,4,8);
  }
  return;
}

