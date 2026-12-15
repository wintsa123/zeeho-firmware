// 功能：功能未能确认；可见对 fputs、snprintf 的调用。
// rea decompile_all
// name: FUN_0010458c
// address: 0x10458c
// body: available
// range: 0x10458c-0x10480b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0010458c(uint *param_1,uint param_2,char *param_3,char *param_4,undefined8 *param_5)

{
  uint uVar1;
  int iVar2;
  char *param3;
  long lVar3;
  long lVar4;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  long local_410;
  long local_408;
  char local_400 [1024];
  
  if ((param_1 == (uint *)0x0) && (param_1 = DAT_00123370, DAT_00123370 == (uint *)0x0)) {
    param_1 = (uint *)FUN_001040d4();
    uVar1 = (uint)param_1;
  }
  else {
    uVar1 = *param_1;
  }
  if ((((uVar1 != 0) && (param_2 != 2 || 1 < uVar1)) && (param_2 != 3 || 2 < uVar1)) &&
     (param_2 != 4 || 3 < uVar1)) {
    FUN_0010ca48(1,&local_410);
    if ((uVar1 == 4) && (DAT_00123378 == 0)) {
      DAT_00123378 = 1;
      fputs("[timestamp] [threadID] facility level [function call] <message>\n",_stderr);
      fputs("--------------------------------------------------------------------------------\n",
            _stderr);
    }
    if (local_408 < DAT_00123388) {
      local_410 = local_410 + -1;
      local_408 = local_408 + 1000000000;
    }
    lVar3 = local_410 - DAT_00123380;
    lVar4 = local_408 - DAT_00123388;
    if (param_2 < 5) {
      param_1 = (uint *)((long)(char)(&switchD_001046b8::switchdataD_0010ed88)[param_2] * 4 +
                        0x1046bc);
      switch(param_2) {
      case 0:
        goto switchD_001046b8_caseD_0;
      case 1:
        param3 = "error";
        break;
      case 2:
        param3 = "warning";
        break;
      case 3:
        param3 = "info";
        break;
      case 4:
        param3 = "debug";
      }
    }
    else {
      param3 = "unknown";
    }
    local_410 = lVar3;
    local_408 = lVar4;
    if (uVar1 == 4) {
      uVar1 = FUN_0010a4c0();
      uVar1 = snprintf(local_400,0x400,"[%2d.%06d] [%08x] libusb: %s [%s] ",(int)lVar3,
                       (int)(lVar4 / 1000),uVar1,param3,param_3);
    }
    else {
      uVar1 = snprintf(local_400,0x400,"libusb: %s [%s] ",param3,param_3);
    }
    if (0x3ff < uVar1) {
      uVar1 = 0;
    }
    local_430 = *param_5;
    uStack_428 = param_5[1];
    lVar3 = (long)(int)uVar1;
    local_400[lVar3] = '\0';
    local_420 = param_5[2];
    uStack_418 = param_5[3];
    iVar2 = vsnprintf(local_400 + lVar3,0x400 - lVar3,param_4,&local_430);
    if ((iVar2 < 0) || (0x3ff < (int)(uVar1 + iVar2))) {
      iVar2 = 0x400 - uVar1;
    }
    if (0x3ff < (long)(int)(uVar1 + iVar2) + 2U) {
      iVar2 = (iVar2 + 0x3fe) - (uVar1 + iVar2);
    }
    strcpy(local_400 + lVar3 + iVar2,"\n");
    uVar1 = fputs(local_400,_stderr);
    param_1 = (uint *)(ulong)uVar1;
  }
switchD_001046b8_caseD_0:
  return param_1;
}

