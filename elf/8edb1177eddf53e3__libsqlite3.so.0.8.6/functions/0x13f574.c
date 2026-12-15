// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_value_bytes 的调用。
// rea decompile_all
// name: FUN_0013f574
// address: 0x13f574
// body: available
// range: 0x13f574-0x13f73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f734 to 0x10e5e0 sqlite3_get_auxdata (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013f574(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  
  pvVar5 = (void *)sqlite3_value_text(*param_2);
  iVar2 = sqlite3_value_bytes(*param_2);
  if (pvVar5 == (void *)0x0) {
    lVar9 = 0;
  }
  else {
    uVar8 = 0;
    uVar10 = 0xffffffff;
    iVar4 = 0;
    lVar9 = 0;
    iVar3 = 0;
    do {
      lVar6 = sqlite3_get_auxdata(param_1,iVar4 + -0x68f72);
      iVar11 = iVar4;
      if (lVar6 == 0) break;
      uVar1 = *(uint *)(lVar6 + 0x28);
      iVar11 = iVar3;
      if (((lVar9 == 0) && (*(int *)(lVar6 + 0x24) == iVar2)) &&
         (iVar3 = memcmp(*(void **)(lVar6 + 0x10),pvVar5,(long)iVar2), iVar3 == 0)) {
        *(undefined1 *)(lVar6 + 0x21) = 0;
        lVar9 = lVar6;
      }
      else if (uVar1 < uVar10) {
        uVar10 = uVar1;
        iVar11 = iVar4;
      }
      iVar4 = iVar4 + 1;
      if (uVar8 < uVar1) {
        uVar8 = uVar1;
      }
      iVar3 = iVar11;
    } while (iVar4 != 4);
    if (lVar9 == 0) {
      puVar7 = (undefined8 *)sqlite3_malloc(iVar2 + 0x31);
      if (puVar7 == (undefined8 *)0x0) {
        sqlite3_result_error_nomem(param_1);
      }
      else {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7[4] = 0;
        puVar7[5] = 0;
        puVar7[2] = puVar7 + 6;
        pvVar5 = memcpy(puVar7 + 6,pvVar5,(long)(iVar2 + 1));
        iVar4 = FUN_0013843c(puVar7,param_3,pvVar5);
        if (iVar4 == 0) {
          *(int *)((long)puVar7 + 0x24) = iVar2;
          *(uint *)(puVar7 + 5) = uVar8 + 1;
          sqlite3_set_auxdata(param_1,iVar11 + -0x68f72,puVar7,FUN_0011c1e4);
          lVar9 = sqlite3_get_auxdata(param_1,iVar11 + -0x68f72);
          return lVar9;
        }
        sqlite3_free(puVar7);
      }
    }
    else {
      *(undefined1 *)(lVar9 + 0x21) = 0;
      *(uint *)(lVar9 + 0x28) = uVar8 + 1;
    }
  }
  return lVar9;
}

