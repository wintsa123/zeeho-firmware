// 功能：功能未能确认；可见对 skipWhiteSpace、strdup 的调用。
// rea decompile_all
// name: cflineParseTemplateName
// address: 0x411b84
// body: available
// range: 0x411b84-0x411d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cflineParseTemplateName
              (long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  byte bVar1;
  long *plVar2;
  int iVar3;
  ushort **ppuVar4;
  byte *local_18;
  char *local_10;
  long *local_8;
  
  local_18 = (byte *)*param_1;
  local_10 = (char *)0x0;
  local_8 = (long *)0x0;
  skipWhiteSpace(&local_18);
  bVar1 = *local_18;
  if (bVar1 == 0x3b) {
    local_18 = local_18 + 1;
LAB_00411be0:
    skipWhiteSpace(&local_18);
    if (*local_18 == 0x23 || *local_18 == 0) {
      local_10 = strdup(param_5);
LAB_00411c08:
      iVar3 = OMSRsetEntry(param_2,param_3,local_10,param_4);
      if (iVar3 == 0) goto LAB_00411c24;
    }
    else {
      iVar3 = cstrConstruct(&local_8);
      if (iVar3 == 0) {
        while( true ) {
          plVar2 = local_8;
          bVar1 = *local_18;
          if ((bVar1 == 0x23 || bVar1 == 0) ||
             (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[bVar1] >> 0xd & 1) != 0)) break;
          iVar3 = cstrAppendChar(plVar2,(ulong)bVar1);
          if (iVar3 != 0) goto LAB_00411c74;
          local_18 = local_18 + 1;
        }
        if (plVar2[2] != 0) {
          *(undefined1 *)(*plVar2 + plVar2[2]) = 0;
        }
        iVar3 = cstrConvSzStrAndDestruct(&local_8,&local_10,0);
        if (iVar3 == 0) goto LAB_00411c08;
      }
    }
  }
  else {
    if (bVar1 == 0x23 || bVar1 == 0) goto LAB_00411be0;
    iVar3 = -3000;
    (*DAT_00484f08)(0,0xfffff448,"invalid character in selector line - \';template\' expected");
  }
LAB_00411c74:
  free(local_10);
  if (local_8 != (long *)0x0) {
    rsCStrDestruct(&local_8);
  }
LAB_00411c24:
  *param_1 = (long)local_18;
  return iVar3;
}

