// 功能：功能未能确认；可见对 strstr、strtol 的调用。
// rea decompile_all
// name: FUN_002869b8
// address: 0x2869b8
// body: available
// range: 0x2869b8-0x286c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002869b8(long param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  char acStack_28 [40];
  
  pcVar3 = (char *)(param_1 + 8);
  pcVar2 = strstr(pcVar3,"handle");
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  FUN_002841b0(pcVar3,"handle",param_1 + 0x55d,0x20);
  FUN_002841b0(pcVar3,"subject",param_1 + 0x5d4,0x400);
  FUN_002841b0(pcVar3,"datetime",param_1 + 0x57e,0x20);
  FUN_002841b0(pcVar3,"recipient_name",param_1 + 0x418,0x30);
  FUN_002841b0(pcVar3,"sender_name",param_1 + 0x418,0x30);
  FUN_002841b0(pcVar3,"recipient_addressing",param_1 + 0x449,0x20);
  FUN_002841b0(pcVar3,"sender_addressing",param_1 + 0x449,0x20);
  FUN_002841b0(pcVar3,"folder",param_1 + 0x46a,0x30);
  FUN_002841b0(pcVar3,"old_folder",param_1 + 0x49b,0x30);
  FUN_002841b0(pcVar3,&LAB_005a3fa0,param_1 + 0x59f,0x30);
  cVar1 = FUN_002841b0(pcVar3,"msg_type",acStack_28,0x20);
  if (cVar1 != '\0') {
    pcVar2 = strstr(acStack_28,"MMS");
    if (pcVar2 == (char *)0x0) {
      pcVar2 = strstr(acStack_28,"SMS_CDMA");
      if (pcVar2 == (char *)0x0) {
        pcVar2 = strstr(acStack_28,"SMS_GSM");
        if (pcVar2 == (char *)0x0) {
          pcVar2 = strstr(acStack_28,"EMAIL");
          if (pcVar2 != (char *)0x0) {
            *(undefined4 *)(param_1 + 0x414) = 4;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x414) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x414) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x414) = 8;
    }
  }
  cVar1 = FUN_002841b0(pcVar3,&LAB_005a3f78,acStack_28,0x20);
  if (cVar1 != '\0') {
    lVar4 = strtol(acStack_28,(char **)0x0,10);
    *(char *)(param_1 + 0x5d1) = (char)lVar4;
  }
  cVar1 = FUN_002841b0(pcVar3,&DAT_005a6b68,acStack_28,0x20);
  if (cVar1 != '\0') {
    pcVar2 = strstr(acStack_28,"yes");
    if (pcVar2 == (char *)0x0) {
      *(undefined1 *)(param_1 + 0x5d0) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x5d0) = 1;
    }
  }
  cVar1 = FUN_002841b0(pcVar3,"read",acStack_28,0x20);
  if (cVar1 != '\0') {
    pcVar3 = strstr(acStack_28,"yes");
    if (pcVar3 == (char *)0x0) {
      *(undefined1 *)(param_1 + 0x5d0) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x9d4) = 1;
    }
  }
  FUN_002846bc(param_1);
  map_parse_reset(param_1);
  return 1;
}

