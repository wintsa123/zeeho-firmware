// 功能：功能未能确认；可见对 curl_mime_data、curl_mime_filedata 的调用。
// rea decompile_all
// name: FUN_001399b8
// address: 0x1399b8
// body: available
// range: 0x1399b8-0x139b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_001399b8(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  switch(*(undefined4 *)(param_2 + 0x18)) {
  case 0:
    goto switchD_001399f4_caseD_0;
  case 1:
    iVar1 = curl_mime_data(param_1,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x78));
    break;
  case 2:
    iVar1 = curl_mime_filedata(param_1,*(undefined8 *)(param_2 + 0x20));
    if (iVar1 != 0x1a) break;
    goto switchD_001399f4_caseD_0;
  case 3:
    iVar1 = curl_mime_data_cb(param_1,*(undefined8 *)(param_2 + 0x78),
                              *(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),
                              *(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
    break;
  case 4:
    lVar2 = curl_mime_init(*param_1);
    if (lVar2 == 0) {
      iVar1 = 0x1b;
    }
    else {
      iVar1 = curl_mime_subparts(param_1,lVar2);
    }
    for (lVar5 = *(long *)(*(long *)(param_2 + 0x40) + 0x10); iVar1 == 0 && lVar5 != 0;
        lVar5 = *(long *)(lVar5 + 0x10)) {
      lVar3 = curl_mime_addpart(lVar2);
      if (lVar3 == 0) {
        iVar1 = 0x1b;
      }
      else {
        iVar1 = FUN_001399b8(lVar3,lVar5);
      }
    }
    break;
  default:
    if (param_1 == (undefined8 *)0x0) {
      return 0x17;
    }
    iVar1 = 0x2b;
    param_1[0x14] = *(undefined8 *)(param_2 + 0xa0);
    goto LAB_00139af8;
  }
  if (iVar1 == 0) {
switchD_001399f4_caseD_0:
    if (*(long *)(param_2 + 0x58) == 0) {
LAB_00139b38:
      if (param_1 != (undefined8 *)0x0) {
        uVar4 = *(undefined8 *)(param_2 + 0x60);
        param_1[0x14] = *(undefined8 *)(param_2 + 0xa0);
        iVar1 = curl_mime_type(param_1,uVar4);
        if ((iVar1 == 0) &&
           (iVar1 = curl_mime_name(param_1,*(undefined8 *)(param_2 + 0x70)), iVar1 == 0)) {
          iVar1 = curl_mime_filename(param_1,*(undefined8 *)(param_2 + 0x68));
        }
        goto LAB_00139af8;
      }
      goto LAB_00139b0c;
    }
    lVar2 = FUN_0012d6a0();
    if (lVar2 == 0) {
      iVar1 = 0x1b;
    }
    else {
      iVar1 = curl_mime_headers(param_1,lVar2,1);
      if (iVar1 == 0) goto LAB_00139b38;
      curl_slist_free_all(lVar2);
    }
  }
  if (param_1 != (undefined8 *)0x0) {
    param_1[0x14] = *(undefined8 *)(param_2 + 0xa0);
LAB_00139af8:
    if (iVar1 == 0 || param_1 == (undefined8 *)0x0) {
      return iVar1;
    }
    FUN_00139244(param_1);
    return iVar1;
  }
LAB_00139b0c:
  return 0x17;
}

