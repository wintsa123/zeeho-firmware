// 功能：功能未能确认；可见对 Str_vcat、Color_length 的调用。
// rea decompile_all
// name: Box_setColumn
// address: 0x43ef44
// body: available
// range: 0x43ef44-0x43f127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43ef9c to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Box_setColumn(long param_1,uint param_2,long param_3,undefined8 param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  size_t sVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  if (param_1 == 0) {
    pcVar4 = "AssertException: t at %s:%d\naborting..\n";
    uVar8 = 0xee;
  }
  else if ((int)param_2 < 1) {
    pcVar4 = "AssertException: index > 0 at %s:%d\naborting..\n";
    uVar8 = 0xef;
  }
  else {
    if (param_2 <= *(uint *)(param_1 + 0x18)) {
      lVar10 = (long)(int)(param_2 - 1) * 0x38;
      FUN_0043eccc(*(long *)(param_1 + 0x20) + lVar10);
      if (param_3 != 0) {
        lVar11 = *(long *)(param_1 + 0x20);
        local_e0 = auStack_30;
        uStack_d8 = 0xffffff80ffffffd8;
        local_f0 = (undefined1 *)register0x00000008;
        puStack_e8 = (undefined1 *)register0x00000008;
        uVar8 = Str_vcat(param_3,&local_f0);
        *(undefined8 *)(lVar11 + lVar10 + 8) = uVar8;
        lVar11 = *(long *)(param_1 + 0x20) + lVar10;
        iVar3 = Color_length(*(undefined8 *)(lVar11 + 8));
        *(int *)(lVar11 + 0x18) = iVar3;
        if (iVar3 != 0) {
          lVar11 = *(long *)(param_1 + 0x20) + lVar10;
          lVar5 = *(long *)(lVar11 + 8);
          if (lVar5 != 0) {
            iVar7 = 0;
            iVar3 = 0;
            bVar2 = false;
            while( true ) {
              lVar9 = (long)iVar3;
              cVar1 = *(char *)(lVar5 + lVar9);
              if (cVar1 == '\0') break;
              if ((cVar1 == '\x1b') && (*(char *)(lVar5 + lVar9 + 1) == '[')) {
                iVar3 = iVar3 + 1;
                *(undefined1 *)(lVar11 + iVar7 + 0x30) = 0x1b;
                bVar2 = true;
                *(undefined1 *)(lVar11 + (iVar7 + 1) + 0x30) = 0x5b;
                iVar7 = iVar7 + 2;
              }
              else if (bVar2) {
                *(char *)(lVar11 + iVar7 + 0x30) = cVar1;
                if ((byte)(*(char *)(lVar5 + lVar9) - 0x40U) < 0x3f) break;
                iVar7 = iVar7 + 1;
              }
              iVar3 = iVar3 + 1;
            }
          }
          Color_strip();
        }
        lVar10 = *(long *)(param_1 + 0x20) + lVar10;
        sVar6 = strlen(*(char **)(lVar10 + 8));
        *(size_t *)(lVar10 + 0x20) = sVar6;
      }
      return;
    }
    pcVar4 = "AssertException: index <= t->columnsCount at %s:%d\naborting..\n";
    uVar8 = 0xf0;
  }
  LogCritical(pcVar4,"src/terminal/Box.c",uVar8);
                    /* WARNING: Subroutine does not return */
  abort();
}

