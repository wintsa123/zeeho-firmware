// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0010e324
// address: 0x10e324
// body: available
// range: 0x10e324-0x10e53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e398 to 0x10dfd8 FUN_0010dfd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10e510 to 0x10f0e4 FUN_0010f0e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e324(char *param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  char *pcVar3;
  undefined8 uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *__s;
  int iVar7;
  size_t sVar8;
  byte *pbVar9;
  
  if (param_1 == (char *)0x0) {
    if (param_2 == 0) {
      return;
    }
LAB_0010e3ac:
    bVar1 = false;
  }
  else {
    if (*param_1 == '\0') {
      bVar1 = false;
    }
    else {
      pcVar3 = strchr(param_1,10);
      if (pcVar3 == (char *)0x0) {
        FUN_0010df58(&DAT_0016b383,param_1);
        if (param_2 == 0) goto LAB_0010e378;
        goto LAB_0010e3ac;
      }
      bVar1 = true;
      FUN_0010df58("%s",param_1);
    }
    if (param_2 == 0) {
LAB_0010e378:
      FUN_0010dfd8(&DAT_0016b3b8);
      return;
    }
  }
  uVar4 = FUN_00111e08(param_2,3,0,0);
  pbVar5 = (byte *)FUN_0010f904();
  FUN_00111e08(param_2,3,pbVar5,uVar4);
  bVar2 = 0;
  __s = pbVar5;
  do {
    if ((bool)((bVar1 ^ 1U) & bVar2)) {
      if (param_1 == (char *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = strlen(param_1);
      }
      FUN_0010df58("%*s  ",uVar6 & 0xffffffff,&DAT_00193a4d);
    }
    pcVar3 = strchr((char *)__s,10);
    if (pcVar3 == (char *)0x0) {
      sVar8 = strlen((char *)__s);
    }
    else {
      sVar8 = (long)pcVar3 - (long)__s;
    }
    if (bVar1) {
      FUN_0010df58();
    }
    else {
      FUN_0010dfd8(&DAT_0016b388,sVar8 & 0xffffffff,__s);
    }
    __s = __s + sVar8;
    if (pcVar3 != (char *)0x0) {
      __s = (byte *)(pcVar3 + 1);
    }
    iVar7 = 0;
    pbVar9 = __s;
    while( true ) {
      bVar2 = *pbVar9;
      if (bVar2 == 0) break;
      if (bVar2 == 0x29) {
        iVar7 = iVar7 + 1;
      }
      else {
        pcVar3 = strchr("\n \t",(uint)bVar2);
        if (pcVar3 == (char *)0x0) goto LAB_0010e4dc;
      }
      pbVar9 = pbVar9 + 1;
    }
    if (iVar7 != 0) {
      while (iVar7 = iVar7 + -1, iVar7 != -1) {
        FUN_0010dfd8(")");
      }
      __s = &DAT_00193a4d;
    }
LAB_0010e4dc:
    FUN_0010dfd8(&DAT_0016b3b8);
    bVar2 = 1;
    if (*__s == 0) {
      FUN_0010f0e4(pbVar5);
      return;
    }
  } while( true );
}

