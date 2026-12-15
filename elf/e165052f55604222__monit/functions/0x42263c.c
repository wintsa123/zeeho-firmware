// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: Util_handleEscapes
// address: 0x42263c
// body: available
// range: 0x42263c-0x42275b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x422660 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Util_handleEscapes(long param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 extraout_x8;
  undefined8 uVar10;
  undefined8 extraout_x9;
  undefined8 uVar11;
  undefined8 extraout_x10;
  undefined8 uVar12;
  
  if (param_1 == 0) {
    LogCritical("AssertException: buf at %s:%d\naborting..\n","src/util.c",0x1f7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar8 = 0;
  iVar7 = 0;
  uVar9 = 0x5c;
  uVar10 = 0xd;
  uVar11 = 9;
  uVar12 = 10;
  do {
    lVar5 = (long)iVar7;
    cVar3 = *(char *)(param_1 + lVar5);
    if (cVar3 == '\0') {
      *(undefined1 *)(param_1 + (int)lVar8) = 0;
      return;
    }
    iVar6 = iVar7;
    if (cVar3 == '\\') {
      lVar1 = param_1 + lVar5;
      bVar2 = *(byte *)(lVar1 + 1);
      if (bVar2 == 0x5c) {
LAB_00422730:
        *(byte *)(param_1 + lVar8) = bVar2;
        iVar6 = iVar7 + 1;
      }
      else if (bVar2 < 0x5d) {
        if (bVar2 == 0x20) goto LAB_00422730;
        if (bVar2 == 0x30) {
          if (*(char *)(lVar1 + 2) == 'x') {
            if ((*(char *)(param_1 + lVar5 + 3) == '0') && (*(char *)(lVar1 + 4) == '0'))
            goto LAB_00422718;
            uVar4 = FUN_004221b8(param_1 + lVar5 + 3);
            *(undefined1 *)(param_1 + lVar8) = uVar4;
            iVar6 = iVar7 + 4;
            uVar10 = extraout_x8;
            uVar11 = extraout_x9;
            uVar12 = extraout_x10;
          }
        }
        else {
LAB_00422690:
          *(char *)(param_1 + lVar8) = (char)uVar9;
          iVar6 = iVar7;
        }
      }
      else {
        iVar6 = iVar7 + 1;
        if (bVar2 == 0x72) {
          *(char *)(param_1 + lVar8) = (char)uVar10;
        }
        else if (bVar2 == 0x74) {
          *(char *)(param_1 + lVar8) = (char)uVar11;
        }
        else {
          if (bVar2 != 0x6e) goto LAB_00422690;
          *(char *)(param_1 + lVar8) = (char)uVar12;
        }
      }
    }
    else {
LAB_00422718:
      *(char *)(param_1 + lVar8) = cVar3;
    }
    iVar7 = iVar6 + 1;
    lVar8 = lVar8 + 1;
  } while( true );
}

