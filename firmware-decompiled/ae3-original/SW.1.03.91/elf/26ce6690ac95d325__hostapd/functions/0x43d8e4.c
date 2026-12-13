// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0043d8e4
// address: 0x43d8e4
// body: available
// range: 0x43d8e4-0x43da5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d8e4(long *param_1,undefined1 *param_2,uint param_3,undefined8 param_4,
                 undefined8 param_5,code *param_6,long param_7)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  void *local_10;
  undefined8 uStack_8;
  
  if (param_1 == (long *)0x0) {
    pcVar7 = "FT: Received authentication frame, but WPA SM not available";
  }
  else {
    param_3 = param_3 & 0xffff;
    uVar2 = (uint)(byte)param_2[5];
    uVar3 = (uint)(byte)param_2[4];
    uVar4 = (uint)(byte)param_2[3];
    uVar5 = (uint)(byte)param_2[2];
    uVar8 = param_3;
    FUN_00427ff0(2,
                 "FT: Received authentication frame: STA=%02x:%02x:%02x:%02x:%02x:%02x BSSID=%02x:%02x:%02x:%02x:%02x:%02x transaction=%d"
                 ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                 *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                 *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15),
                 *param_2,param_2[1],uVar5,uVar4,uVar3,uVar2,param_3);
    *(char *)(param_1 + 0x7a) = (char)param_3;
    uVar1 = *(undefined4 *)(*param_1 + 0x118);
    param_1[0x75] = (long)param_6;
    param_1[0x76] = param_7;
    *(undefined4 *)(param_1 + 0x7b) = uVar1;
    uVar6 = FUN_0043c8b8(param_1,param_4,param_5,&local_10,&uStack_8);
    if (-1 < (int)uVar6) {
      FUN_00427ff0(2,
                   "FT: FT authentication response: dst=%02x:%02x:%02x:%02x:%02x:%02x auth_transaction=%d status=%d"
                   ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                   *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                   *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15),
                   param_3 + 1,uVar6 & 0xffff,uVar5,uVar4,uVar3,uVar2,uVar8);
      FUN_00428090(2,"FT: Response IEs",local_10,uStack_8);
      (*param_6)(param_7,param_1 + 2,param_2,param_3 + 1,uVar6,local_10,uStack_8);
      free(local_10);
      return;
    }
    pcVar7 = "FT: Callback postponed until response is available";
  }
  FUN_00427ff0(2,pcVar7);
  return;
}

