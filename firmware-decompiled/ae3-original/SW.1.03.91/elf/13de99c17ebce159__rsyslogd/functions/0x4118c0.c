// 功能：功能未能确认；可见对 getSubString、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_004118c0
// address: 0x4118c0
// body: available
// range: 0x4118c0-0x411a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004118c0(long *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  ushort **ppuVar5;
  long lVar6;
  undefined8 uVar7;
  char *local_88;
  byte local_80 [128];
  
  local_88 = (char *)*param_1;
  iVar4 = getSubString(&local_88,local_80,0x80,0x2c);
  if (iVar4 == 0) {
    uVar7 = 0;
    ppuVar5 = __ctype_b_loc();
    lVar6 = 0;
    do {
      pbVar1 = local_80 + lVar6;
      pbVar2 = local_80 + lVar6;
      lVar6 = lVar6 + 1;
    } while (((*ppuVar5)[*pbVar1] >> 0xd & 1) != 0);
    if (pbVar2 != local_80) {
      lVar6 = 0;
      while( true ) {
        bVar3 = pbVar2[lVar6];
        if (bVar3 == 0) break;
        local_80[lVar6] = bVar3;
        lVar6 = lVar6 + 1;
      }
      local_80[lVar6] = 0;
    }
    if (*local_88 == ',') {
      local_88 = local_88 + 1;
    }
    if (param_2 == 1) {
      ochAddLine(local_80,&local_88);
    }
    else if (param_2 == 0) {
      tplAddLine(loadConf,local_80,&local_88);
    }
    else if (param_2 == 2) {
      (*DAT_00484f28)(local_80,&local_88);
    }
    else {
      dbgprintf("INTERNAL ERROR: doNameLine() called with invalid eDir %d.\n",param_2);
    }
    *param_1 = (long)local_88;
  }
  else {
    uVar7 = 0xfffff445;
    (*DAT_00484f08)(0,0xfffff445,"Invalid config line: could not extract name - line ignored");
  }
  return uVar7;
}

