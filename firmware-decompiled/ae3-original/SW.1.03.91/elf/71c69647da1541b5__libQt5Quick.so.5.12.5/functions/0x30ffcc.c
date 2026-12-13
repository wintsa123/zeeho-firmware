// 功能：功能未能确认；可见对 QMatrix::map、QInputControl::isCommonTextEditShortcut 的调用。
// rea decompile_all
// name: FUN_0030ffcc
// address: 0x30ffcc
// body: available
// range: 0x30ffcc-0x310153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030ffcc(undefined1 param_1 [16],undefined8 param_2,long param_3,QKeyEvent *param_4,
                 QPointF *param_5)

{
  ushort uVar1;
  QKeyEvent QVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar5 = *(long *)(param_3 + 8);
  if (*(uint *)(lVar5 + 0xe0) != 0) {
    uVar1 = *(ushort *)(param_4 + 0x10);
    if (uVar1 != 7) {
      uVar4 = (uint)uVar1;
      if (uVar1 < 8) {
        if (uVar4 == 4) {
          local_10 = QMatrix::map(param_5);
          uStack_8 = param_2;
          FUN_0030efcc(lVar5,param_4,&local_10);
          return;
        }
        if (4 < uVar1) {
          if (uVar4 == 5) {
            local_10 = QMatrix::map(param_5);
            uStack_8 = param_2;
            FUN_0030ee1c(lVar5,param_4,&local_10);
            return;
          }
          if (uVar1 == 6) {
            FUN_0030e728(lVar5);
            return;
          }
          return;
        }
        if (uVar1 == 2) {
          local_10 = QMatrix::map(param_5);
          uStack_8 = param_2;
          FUN_0030f580(lVar5,param_4,&local_10);
          return;
        }
        if (uVar4 == 3) {
          local_10 = QMatrix::map(param_5);
          uStack_8 = param_2;
          FUN_0030fdcc(lVar5,param_4,&local_10);
          return;
        }
        return;
      }
      if (uVar4 != 0x33) {
        if (0x33 < uVar4) {
          if (uVar4 - 0x7f < 3) {
            local_10 = QMatrix::map(param_5);
            uStack_8 = param_2;
            FUN_0030f3ac(lVar5,param_4,&local_10);
            return;
          }
          return;
        }
        if (uVar4 < 10) {
          FUN_0030f0f8(lVar5);
          return;
        }
        return;
      }
      if ((*(uint *)(lVar5 + 0xe0) >> 4 & 1) == 0) {
        return;
      }
      cVar3 = QInputControl::isCommonTextEditShortcut(param_4);
      if (cVar3 == '\0') {
        return;
      }
      QVar2 = (QKeyEvent)((byte)param_4[0x12] | 4);
      goto LAB_0030fff0;
    }
    if (*(int *)(param_4 + 0x28) != 0x1000061) {
      return;
    }
  }
  QVar2 = (QKeyEvent)((byte)param_4[0x12] & 0xfb);
LAB_0030fff0:
  param_4[0x12] = QVar2;
  return;
}

