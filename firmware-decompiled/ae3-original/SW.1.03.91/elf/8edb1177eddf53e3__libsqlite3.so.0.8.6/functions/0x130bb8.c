// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_00130bb8
// address: 0x130bb8
// body: available
// range: 0x130bb8-0x130d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00130bb8(long param_1,undefined8 param_2,undefined8 param_3,long param_4,int param_5,
                code *param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined1 auStack_40 [64];
  
  iVar8 = 0x40;
  iVar6 = 0;
  iVar3 = 0;
  puVar5 = auStack_40;
  do {
    if (iVar3 != 0 || param_5 <= iVar6) {
      if (puVar5 != auStack_40) {
LAB_00130d10:
        sqlite3_free(puVar5);
      }
      if (iVar3 == 0x65) {
LAB_00130d20:
        iVar3 = 0;
      }
      return iVar3;
    }
    lVar7 = (long)iVar6;
    do {
      iVar3 = (int)lVar7;
      if (((char)*(byte *)(param_4 + lVar7) < '\0') ||
         (*(char *)(param_1 + (ulong)*(byte *)(param_4 + lVar7)) != '\0')) goto LAB_00130c38;
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < param_5);
    if (param_5 == iVar3 + 1) {
      if (puVar5 == auStack_40) goto LAB_00130d20;
      iVar3 = 0;
      goto LAB_00130d10;
    }
    iVar3 = iVar3 + 1;
LAB_00130c38:
    uVar4 = (ulong)(iVar3 + 1);
    while ((iVar6 = (int)uVar4, iVar6 < param_5 &&
           (((char)*(byte *)(param_4 + uVar4) < '\0' ||
            (*(char *)(param_1 + (ulong)*(byte *)(param_4 + uVar4)) != '\0'))))) {
      uVar4 = uVar4 + 1;
    }
    iVar1 = iVar6 - iVar3;
    if (iVar8 < iVar1) {
      if (puVar5 != auStack_40) {
        sqlite3_free(puVar5);
      }
      iVar8 = iVar1 * 2;
      puVar5 = (undefined1 *)sqlite3_malloc(iVar8);
      if (puVar5 == (undefined1 *)0x0) {
        iVar3 = 7;
        goto LAB_00130d10;
      }
    }
    for (lVar7 = 0; (int)lVar7 < iVar1; lVar7 = lVar7 + 1) {
      cVar2 = *(char *)(param_4 + iVar3 + lVar7);
      if ((byte)(cVar2 + 0xbfU) < 0x1a) {
        cVar2 = cVar2 + ' ';
      }
      puVar5[lVar7] = cVar2;
    }
    iVar3 = (*param_6)(param_2,0,puVar5,iVar1,iVar3,uVar4 & 0xffffffff);
    iVar6 = iVar6 + 1;
  } while( true );
}

