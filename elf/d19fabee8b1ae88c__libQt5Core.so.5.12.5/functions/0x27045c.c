// 功能：功能未能确认；可见对 QString::indexOf、QString::lastIndexOf 的调用。
// rea decompile_all
// name: FUN_0027045c
// address: 0x27045c
// body: available
// range: 0x27045c-0x2706c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2706c0 to 0x26fd74 FUN_0026fd74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027045c(long param_1,QString *param_2,ulong param_3,uint param_4,int param_5)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  uVar5 = (uint)param_3;
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xe1 | 8;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  if (uVar5 != param_4) {
    uVar3 = QString::indexOf(param_2,0x40,param_3,1);
    if (uVar3 < param_4) {
      FUN_0026fb3c(param_1,param_2,param_3 & 0xffffffff,uVar3);
      if ((param_5 == 1) &&
         (cVar1 = FUN_0026b204(param_1,6,param_2,param_3 & 0xffffffff,uVar3), cVar1 == '\0'))
      goto LAB_00270588;
      uVar5 = uVar3 + 1;
    }
    uVar3 = QString::lastIndexOf(param_2,0x3a,param_4 - 1,1);
    if (((int)uVar3 < (int)uVar5) ||
       (((uVar3 < param_4 && (sVar2 = FUN_001d9994(param_2,uVar5), sVar2 == 0x5b)) &&
        (uVar4 = QString::indexOf(param_2,0x5d,uVar5,1), uVar3 < uVar4)))) {
      uVar3 = 0xffffffff;
    }
    else if (uVar3 < param_4 - 1) {
      uVar6 = 0;
      for (iVar7 = uVar3 + 1; iVar7 < (int)param_4; iVar7 = iVar7 + 1) {
        uVar4 = FUN_001d9994(param_2,iVar7);
        uVar4 = (uVar4 & 0xffff) - 0x30;
        if (9 < (uVar4 & 0xffff)) {
          uVar6 = 0xffffffffffffffff;
          break;
        }
        uVar6 = (long)(int)uVar4 + uVar6 * 10;
      }
      if ((uVar6 & 0xffffffffffff0000) != 0) {
        FUN_0026b048(param_1 + 0x40,0x1000,param_2,uVar3 + 1);
        if (param_5 != 1) {
          if (uVar3 < param_4) {
            param_4 = uVar3;
          }
          FUN_0026fd74(param_1,param_2,uVar5,param_4,param_5);
          return;
        }
        goto LAB_00270588;
      }
      *(int *)(param_1 + 4) = (int)uVar6;
    }
    if (uVar3 < param_4) {
      param_4 = uVar3;
    }
    FUN_0026fd74(param_1,param_2,uVar5,param_4,param_5);
    if (param_5 != 1) {
      return;
    }
    cVar1 = FUN_0026b204(param_1,8,param_2,uVar5,param_4);
    if (cVar1 != '\0') {
      return;
    }
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xe1;
  }
LAB_00270588:
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xe9;
  QString::clear((QString *)(param_1 + 0x10));
  QString::clear((QString *)(param_1 + 0x18));
  QString::clear((QString *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}

