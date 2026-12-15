// 功能：功能未能确认；可见对 QQuickItem::window、QQuickItem::isVisible 的调用。
// rea decompile_all
// name: FUN_002b0f10
// address: 0x2b0f10
// body: available
// range: 0x2b0f10-0x2b107f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b0f70 to 0x2ae898 FUN_002ae898 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b0f10(long param_1,QEvent *param_2,char param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  QQuickItem *this;
  
  if (*(char *)(param_1 + 0x18) == param_3) {
    lVar6 = *(long *)(param_1 + 8);
    if (((*(byte *)(lVar6 + 0x70) >> 3 & 1) != 0) && ((*(byte *)(lVar6 + 0x70) >> 1 & 1) == 0)) {
      if ((*(QQuickItem **)(lVar6 + 0x88) != (QQuickItem *)0x0) &&
         (lVar4 = QQuickItem::window(*(QQuickItem **)(lVar6 + 0x88)), lVar4 != 0)) {
        *(byte *)(lVar6 + 0x70) = *(byte *)(lVar6 + 0x70) | 2;
        for (iVar7 = 0; iVar3 = FUN_00229c8c(lVar6 + 0x80), iVar7 < iVar3; iVar7 = iVar7 + 1) {
          puVar5 = (undefined8 *)FUN_00229cc4(lVar6 + 0x80,iVar7);
          this = (QQuickItem *)*puVar5;
          if ((this != (QQuickItem *)0x0) && (cVar2 = QQuickItem::isVisible(this), cVar2 != '\0')) {
            param_2[0x12] = (QEvent)((byte)param_2[0x12] | 4);
            QCoreApplication::sendEvent((QObject *)this,param_2);
            if (((byte)param_2[0x12] >> 2 & 1) != 0) {
              *(byte *)(lVar6 + 0x70) = *(byte *)(lVar6 + 0x70) & 0xfd;
              return;
            }
          }
        }
        *(byte *)(lVar6 + 0x70) = *(byte *)(lVar6 + 0x70) & 0xfd;
      }
      FUN_002be164(lVar6 + 0xa0,param_2);
      *(byte *)(lVar6 + 0xb2) = *(byte *)(lVar6 + 0xb2) & 0xfb;
      FUN_002af22c(param_1,lVar6 + 0x90);
      bVar1 = *(byte *)(lVar6 + 0xb2) >> 2;
      param_2[0x12] =
           (QEvent)((byte)param_2[0x12] & 0xf8 | (byte)param_2[0x12] & 3 | (bVar1 & 1) << 2);
      if ((bVar1 & 1) != 0) {
        return;
      }
      goto LAB_002b0f5c;
    }
  }
  param_2[0x12] = (QEvent)((byte)param_2[0x12] & 0xfb);
LAB_002b0f5c:
  FUN_002ae898(param_1 + 0x10,param_2,param_3);
  return;
}

