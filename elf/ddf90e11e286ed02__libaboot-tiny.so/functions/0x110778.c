// 功能：功能未能确认；可见对 snprintf、vsnprintf 的调用。
// rea decompile_all
// name: FUN_00110778
// address: 0x110778
// body: available
// range: 0x110778-0x110b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110778(undefined8 param_1,uint param_2,char *param_3,char *param_4,undefined8 *param_5)

{
  uint param5;
  long lVar1;
  long lVar2;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  char *local_450;
  char *local_448;
  uint local_43c;
  uint *local_438;
  long local_428;
  long local_420;
  char acStack_418 [1024];
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  local_450 = param_4;
  local_448 = param_3;
  local_43c = param_2;
  local_438 = (uint *)param_1;
  local_438 = (uint *)FUN_00123e6c(param_1);
  if (local_438 == (uint *)0x0) {
    local_14 = FUN_00109784();
  }
  else {
    local_14 = *local_438;
  }
  if (local_43c <= local_14) {
    local_18 = (uint)(local_14 == 4);
    switch(local_43c) {
    case 0:
      goto LAB_00110af4;
    case 1:
      local_8 = "error";
      break;
    case 2:
      local_8 = "warning";
      break;
    case 3:
      local_8 = "info";
      break;
    case 4:
      local_8 = "debug";
      break;
    default:
      local_8 = "unknown";
    }
    if (local_18 == 0) {
      local_c = snprintf(acStack_418,0x400,"libusb: %s [%s] ",local_8,local_448);
    }
    else {
      if (DAT_00147cf8 == 0) {
        DAT_00147cf8 = 1;
        FUN_00110710(4,"[timestamp] [threadID] facility level [function call] <message>\n");
        FUN_00110710(4,
                     "--------------------------------------------------------------------------------\n"
                    );
      }
      FUN_00123fd0(&local_428);
      local_428 = local_428 - DAT_00151100;
      local_420 = local_420 - DAT_00151108;
      if (local_420 < 0) {
        local_428 = local_428 + -1;
        local_420 = local_420 + 1000000000;
      }
      lVar2 = local_428;
      lVar1 = local_420 / 1000;
      param5 = FUN_00124048();
      local_c = snprintf(acStack_418,0x400,"[%2ld.%06ld] [%08x] libusb: %s [%s] ",lVar2,lVar1,param5
                         ,local_8,local_448);
    }
    if ((local_c < 0) || (0x3ff < local_c)) {
      local_c = 0;
    }
    local_470 = *param_5;
    uStack_468 = param_5[1];
    local_460 = param_5[2];
    uStack_458 = param_5[3];
    local_10 = vsnprintf(acStack_418 + local_c,0x400 - (long)local_c,local_450,&local_470);
    if ((local_10 < 0) || (0x3ff < local_10 + local_c)) {
      local_10 = 0x400 - local_c;
    }
    if (0x3ff < local_c + local_10 + 2) {
      local_10 = 0x3fe - local_c;
    }
    lVar2 = (long)local_c;
    lVar1 = (long)local_10;
    (acStack_418 + lVar2 + lVar1)[0] = '\n';
    (acStack_418 + lVar2 + lVar1)[1] = '\0';
    FUN_00110710(local_43c,acStack_418);
    if ((local_438 != (uint *)0x0) && (*(long *)(local_438 + 2) != 0)) {
      (**(code **)(local_438 + 2))(local_438,local_43c,acStack_418);
    }
  }
LAB_00110af4:
  return;
}

