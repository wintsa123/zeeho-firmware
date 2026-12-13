// 功能：QDate：添加 Months。
// rea decompile_all
// name: QDate::addMonths
// address: 0x1d4464
// body: available
// range: 0x1d4464-0x1d4557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d44f8 to 0x1d43fc FUN_001d43fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDate::addMonths(int) const */

undefined8 __thiscall QDate::addMonths(QDate *this,int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  undefined1 auVar9 [16];
  
  cVar2 = FUN_001d99b8();
  if (cVar2 == '\0') {
    uVar4 = 0x8000000000000000;
  }
  else {
    uVar4 = *(undefined8 *)this;
    if (param_1 != 0) {
      auVar9 = FUN_001d3720(uVar4);
      uVar7 = auVar9._0_8_ >> 0x20;
      uVar5 = auVar9._0_8_ & 0xffffffff;
      iVar3 = param_1;
      do {
        iVar8 = (int)uVar5;
        if (iVar3 < -0xb) {
          uVar5 = (ulong)(iVar8 - 1);
          iVar3 = iVar3 + 0xc;
        }
        else {
          iVar6 = (int)uVar7;
          if (iVar3 < 0) {
            uVar1 = iVar6 + iVar3;
            uVar7 = (ulong)uVar1;
            if ((int)uVar1 < 1) {
              uVar5 = (ulong)(iVar8 - 1);
              uVar7 = (ulong)(uVar1 + 0xc);
            }
            break;
          }
          if (iVar3 < 0xc) {
            if (iVar6 != 0xc) {
              uVar1 = iVar6 + iVar3;
              uVar7 = (ulong)uVar1;
              if (0xc < (int)uVar1) {
                uVar5 = (ulong)(iVar8 + 1);
                uVar7 = (ulong)(uVar1 - 0xc);
              }
              break;
            }
            uVar5 = (ulong)(iVar8 + 1);
            uVar7 = 0;
          }
          else {
            uVar5 = (ulong)(iVar8 + 1);
            iVar3 = iVar3 + -0xc;
          }
        }
      } while (iVar3 != 0);
      iVar8 = auVar9._0_4_;
      iVar3 = (int)uVar5;
      if ((0 < iVar8 && iVar3 < 1) || ((-1 >= iVar8 && iVar3 < 0) == -1 < iVar8)) {
        iVar8 = -1;
        if (0 < param_1) {
          iVar8 = 1;
        }
        uVar5 = (ulong)(uint)(iVar3 + iVar8);
      }
      uVar4 = FUN_001d43fc(uVar5,uVar7,auVar9._8_8_);
      return uVar4;
    }
  }
  return uVar4;
}

