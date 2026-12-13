// 功能：功能未能确认；可见对 OMSRconstruct、strncmp 的调用。
// rea decompile_all
// name: FUN_00441da8
// address: 0x441da8
// body: available
// range: 0x441da8-0x441fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00441da8(long *param_1,undefined8 *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  long lVar7;
  char *pcVar8;
  byte *local_10;
  undefined8 local_8;
  
  local_10 = (byte *)*param_1;
  iVar5 = OMSRconstruct(param_3,1);
  pbVar4 = local_10;
  if (iVar5 == 0) {
    iVar5 = strncmp((char *)local_10,":omusrmsg:",10);
    if (iVar5 == 0) {
      local_10 = pbVar4 + 10;
      bVar3 = false;
    }
    else {
      bVar2 = *pbVar4;
      if ((bVar2 == 0) ||
         ((0x19 < (byte)((bVar2 & 0xdf) + 0xbf) &&
          ((uVar1 = bVar2 - 0x2a & 0xff, 0x35 < uVar1 ||
           ((0x2000000000ffd1U >> ((ulong)uVar1 & 0x3f) & 1) == 0)))))) {
        puVar6 = (undefined4 *)0x0;
        iVar5 = -0x7d1;
        goto LAB_00441ef4;
      }
      bVar3 = true;
      (*DAT_004892c0)(0,0xfffff778,4,
                      "action \'%s\' treated as \':omusrmsg:%s\' - please use \':omusrmsg:%s\' syntax instead, \'%s\' will not be supported in the future"
                      ,pbVar4,pbVar4,pbVar4,pbVar4);
    }
    puVar6 = calloc(1,0xc0);
    if (puVar6 == (undefined4 *)0x0) {
      iVar5 = -6;
    }
    else {
      if (*local_10 == 0x2a) {
        dbgprintf("write-all");
        pcVar8 = " WallFmt";
        local_10 = local_10 + 1;
        *puVar6 = 1;
        lVar7 = *param_3;
      }
      else {
        local_8 = es_newStr(0x80);
        for (; *local_10 != 0x3b && *local_10 != 0; local_10 = local_10 + 1) {
          es_addChar(&local_8);
        }
        FUN_00441b2c(puVar6,local_8);
        es_deleteStr(local_8);
        pcVar8 = " StdUsrMsgFmt";
        lVar7 = *param_3;
      }
      iVar5 = cflineParseTemplateName(&local_10,lVar7,0,0,pcVar8);
      if ((iVar5 == 0) && (iVar5 = 0, bVar3)) {
        iVar5 = -0x88a;
      }
    }
  }
  else {
    puVar6 = (undefined4 *)0x0;
  }
LAB_00441ef4:
  if ((iVar5 == 0 || iVar5 == -0x88a) || (iVar5 == -0x7d7)) {
    *param_2 = puVar6;
    *param_1 = (long)local_10;
  }
  else {
    if (*param_3 != 0) {
      OMSRdestruct();
      *param_3 = 0;
    }
    if (puVar6 != (undefined4 *)0x0) {
      FUN_00441d78(puVar6);
    }
  }
  return iVar5;
}

