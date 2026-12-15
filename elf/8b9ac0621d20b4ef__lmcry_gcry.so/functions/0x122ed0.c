// 功能：功能未能确认；可见对 getRcvFrom、fjson_object_get_string 的调用。
// rea decompile_all
// name: FUN_00122ed0
// address: 0x122ed0
// body: available
// range: 0x122ed0-0x12326f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122ed0(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_c [4];
  undefined8 local_8;
  
  iVar1 = (*DAT_0016b078)(param_2,param_1);
  if (((((iVar1 == 0) &&
        (iVar1 = (*DAT_0016b080)(param_2,"iProtocolVersion",2,param_1 + 0x56), iVar1 == 0)) &&
       (iVar1 = (*DAT_0016b080)(param_2,"iSeverity",2,param_1 + 0x4e), iVar1 == 0)) &&
      ((iVar1 = (*DAT_0016b080)(param_2,"iFacility",2,param_1 + 0x50), iVar1 == 0 &&
       (iVar1 = (*DAT_0016b080)(param_2,"msgFlags",3,param_1 + 0x58), iVar1 == 0)))) &&
     ((iVar1 = (*DAT_0016b080)(param_2,"ttGenTime",3,param_1 + 0x108), iVar1 == 0 &&
      ((iVar1 = (*DAT_0016b080)(param_2,"tRcvdAt",7,param_1 + 0x110), iVar1 == 0 &&
       (iVar1 = (*DAT_0016b080)(param_2,"tTIMESTAMP",7,param_1 + 0x124), iVar1 == 0)))))) {
    if (*(int *)(param_1 + 100) < 0x20) {
      lVar2 = param_1 + 0x1e0;
    }
    else {
      lVar2 = *(long *)(param_1 + 0x1e0);
    }
    iVar1 = (*DAT_0016b080)(param_2,"pszTAG",1,lVar2);
    if (((iVar1 == 0) &&
        (iVar1 = (*DAT_0016b080)(param_2,"pszRawMsg",1,*(undefined8 *)(param_1 + 0x70)), iVar1 == 0)
        ) && (iVar1 = (*DAT_0016b080)(param_2,"pszHOSTNAME",1,*(undefined8 *)(param_1 + 0x78)),
             iVar1 == 0)) {
      FUN_0011f9c0(param_1,&local_8,auStack_c);
      iVar1 = (*DAT_0016b080)(param_2,"pszInputName",1,local_8);
      if (iVar1 == 0) {
        local_8 = getRcvFrom(param_1);
        iVar1 = (*DAT_0016b080)(param_2,"pszRcvFrom",1,local_8);
        if (iVar1 == 0) {
          local_8 = FUN_00122910(param_1);
          iVar1 = (*DAT_0016b080)(param_2,"pszRcvFromIP",1,local_8);
          if (iVar1 == 0) {
            local_8 = *(undefined8 *)(param_1 + 0xc0);
            iVar1 = (*DAT_0016b080)(param_2,"pszStrucData",1);
            if (iVar1 == 0) {
              if (*(long *)(param_1 + 0x138) != 0) {
                local_8 = fjson_object_get_string();
                iVar1 = (*DAT_0016b080)(param_2,&DAT_001540f0,1,local_8);
                if (iVar1 != 0) {
                  return;
                }
              }
              if (*(long *)(param_1 + 0x140) != 0) {
                local_8 = fjson_object_get_string();
                iVar1 = (*DAT_0016b080)(param_2,"localvars",1,local_8);
                if (iVar1 != 0) {
                  return;
                }
              }
              iVar1 = (*DAT_0016b080)(param_2,"pCSAPPNAME",6,*(undefined8 *)(param_1 + 0xd0));
              if ((((iVar1 == 0) &&
                   (iVar1 = (*DAT_0016b080)(param_2,"pCSPROCID",6,*(undefined8 *)(param_1 + 0xd8)),
                   iVar1 == 0)) &&
                  ((iVar1 = (*DAT_0016b080)(param_2,"pCSMSGID",6,*(undefined8 *)(param_1 + 0xe0)),
                   iVar1 == 0 &&
                   (iVar1 = (*DAT_0016b080)(param_2,"pszUUID",1,*(undefined8 *)(param_1 + 0x260)),
                   iVar1 == 0)))) &&
                 (((*(long *)(param_1 + 0x100) == 0 ||
                   (iVar1 = (*DAT_0016b080)(param_2,"pszRuleset",1,
                                            *(undefined8 *)(*(long *)(param_1 + 0x100) + 0x10)),
                   iVar1 == 0)) &&
                  (iVar1 = (*DAT_0016b080)(param_2,"offMSG",2,param_1 + 0x54), iVar1 == 0)))) {
                (*DAT_0016b088)(param_2);
              }
            }
          }
        }
      }
    }
  }
  return;
}

