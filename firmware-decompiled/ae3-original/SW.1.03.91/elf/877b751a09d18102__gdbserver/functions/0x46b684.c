// 功能：功能未能确认；可见对 sprintf、fread 的调用。
// rea decompile_all
// name: FUN_0046b684
// address: 0x46b684
// body: available
// range: 0x46b684-0x46b88b inclusive
// range: 0x46b8a0-0x46b8ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0046b684(undefined8 param_1)

{
  char *__ptr;
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong param3;
  FILE *__stream;
  size_t sVar4;
  undefined4 uVar5;
  undefined1 auStack_70 [12];
  undefined4 local_64;
  char *local_60;
  char acStack_58 [60];
  int local_1c;
  int local_18;
  int local_14;
  char *local_10;
  char *local_8;
  
  local_8 = (char *)0x0;
  local_60 = (char *)0x0;
  local_14 = 0;
  iVar3 = FUN_00425a0c(param_1);
  param3 = FUN_0042ffd4(param_1);
  sprintf(acStack_58,"/proc/%lld/task/%lld/stat",(long)iVar3,param3);
  FUN_00411d54(auStack_70,acStack_58,&DAT_00491528);
  cVar2 = FUN_0046f074(auStack_70);
  if (cVar2 == '\x01') {
    do {
                    /* try { // try from 0046b720 to 0046b74f has its CatchHandler @ 0046b88c */
      local_8 = (char *)FUN_0040c060(local_8,(long)(local_14 + 0x400));
      __ptr = local_8 + local_14;
      __stream = (FILE *)FUN_0046f09c(auStack_70);
      sVar4 = fread(__ptr,1,0x400,__stream);
      local_1c = (int)sVar4;
      local_14 = local_14 + local_1c;
    } while (0x3ff < local_1c);
    local_8[local_14] = '\0';
    local_10 = strrchr(local_8,0x29);
    if (local_10 != (char *)0x0) {
      local_10 = local_10 + 1;
    }
    if (local_10 != (char *)0x0) {
      local_10 = strtok_r(local_10," ",&local_60);
    }
    for (local_18 = 0; (local_10 != (char *)0x0 && (local_18 != 0x24)); local_18 = local_18 + 1) {
      local_10 = strtok_r((char *)0x0," ",&local_60);
    }
    if ((local_10 == (char *)0x0) || (iVar3 = sscanf(local_10,"%d",&local_64), iVar3 == 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_64 = 0xffffffff;
    }
    FUN_0046ee24(local_8);
    uVar5 = local_64;
  }
  else {
    uVar5 = 0xffffffff;
  }
  FUN_0046f018(auStack_70);
  return uVar5;
}

