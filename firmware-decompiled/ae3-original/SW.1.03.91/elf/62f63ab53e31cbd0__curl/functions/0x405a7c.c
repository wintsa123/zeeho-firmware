// 功能：功能未能确认；可见对 curl_mime_addpart、curl_mime_subparts 的调用。
// rea decompile_all
// name: FUN_00405a7c
// address: 0x405a7c
// body: available
// range: 0x405a7c-0x405c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00405a7c(undefined8 param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 local_8;
  
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar1 = FUN_00405a7c(param_1,*(undefined8 *)(param_2 + 4));
  if (iVar1 == 0) {
    lVar2 = curl_mime_addpart(param_3);
    if (lVar2 == 0) {
      puVar3 = (undefined *)0x0;
      iVar1 = 0x1b;
    }
    else {
      puVar3 = *(undefined **)(param_2 + 10);
      switch(*param_2) {
      case 1:
        iVar1 = FUN_00405a14(param_1,param_2,&local_8);
        if ((iVar1 == 0) && (iVar1 = curl_mime_subparts(lVar2,local_8), iVar1 != 0)) {
          curl_mime_free(local_8);
        }
        break;
      case 2:
        iVar1 = curl_mime_data(lVar2,*(undefined8 *)(param_2 + 6),0xffffffffffffffff);
        break;
      case 3:
      case 4:
        iVar1 = curl_mime_filedata(lVar2,*(undefined8 *)(param_2 + 6));
        if (((iVar1 == 0) && (*param_2 == 4)) && (puVar3 == (undefined *)0x0)) {
          iVar1 = curl_mime_filename(lVar2,0);
        }
        break;
      case 5:
        if (puVar3 == (undefined *)0x0) {
          puVar3 = &DAT_00417f13;
        }
      case 6:
        iVar1 = curl_mime_data_cb(lVar2,*(undefined8 *)(param_2 + 0x16),FUN_00404e48,FUN_00404f48,0,
                                  param_2);
      }
    }
  }
  else {
    lVar2 = 0;
    puVar3 = (undefined *)0x0;
  }
  if (iVar1 == 0 && puVar3 != (undefined *)0x0) {
    iVar1 = curl_mime_filename(lVar2,puVar3);
  }
  if (((iVar1 == 0) && (iVar1 = curl_mime_type(lVar2,*(undefined8 *)(param_2 + 0xc)), iVar1 == 0))
     && ((iVar1 = curl_mime_headers(lVar2,*(undefined8 *)(param_2 + 0x10),0), iVar1 == 0 &&
         (iVar1 = curl_mime_encoder(lVar2,*(undefined8 *)(param_2 + 0xe)), iVar1 == 0)))) {
    iVar1 = curl_mime_name(lVar2,*(undefined8 *)(param_2 + 8));
  }
  return iVar1;
}

