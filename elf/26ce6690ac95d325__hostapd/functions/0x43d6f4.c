// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_0043d6f4
// address: 0x43d6f4
// body: available
// range: 0x43d6f4-0x43d8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043d6f4(undefined8 param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,int param_7)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 uVar5;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined1 *local_10;
  long local_8;
  
  uVar5 = (undefined4)((ulong)in_stack_ffffffffffffff70 >> 0x20);
  FUN_00427ff0(2,"FT: Received PMK-R1 pull response");
  iVar3 = FUN_00439360(param_5,param_6,2,&local_20,&local_28);
  if ((iVar3 < 0) || (local_20 != 0x10)) {
    FUN_00427ff0(3,"FT: Missing required nonce in %s from %02x:%02x:%02x:%02x:%02x:%02x",
                 "pull response",*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
                 CONCAT44(uVar5,(uint)(byte)param_2[5]));
    FUN_00438700(param_5,param_6);
  }
  else {
    FUN_00428090(2,"FT: nonce",local_28);
    local_10 = (undefined1 *)0x0;
    local_8 = 0;
    local_18 = local_28;
    iVar3 = FUN_0041b58c(param_1,FUN_004398f8,&local_18);
    if (iVar3 != 0) {
      pcVar1 = FUN_0043d6f4;
      if (param_7 != 0) {
        pcVar1 = (code *)0x0;
      }
      iVar3 = FUN_0043a470(param_1,param_2,2,param_3,param_4,param_5,param_6,"pull response",
                           auStack_30,pcVar1);
      if (iVar3 == -2) {
        iVar3 = 0;
        bVar2 = true;
      }
      else {
        if (iVar3 < 0) {
          return -1;
        }
        bVar2 = false;
      }
      local_10 = auStack_30;
      iVar4 = FUN_0041b58c(param_1,FUN_004398f8,&local_18);
      if (iVar4 == 0) {
        return iVar3;
      }
      FUN_00427ff0(2,"FT: Response to a pending pull request for %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(local_8 + 0x10),*(undefined1 *)(local_8 + 0x11),
                   *(undefined1 *)(local_8 + 0x12),*(undefined1 *)(local_8 + 0x13),
                   *(undefined1 *)(local_8 + 0x14),*(undefined1 *)(local_8 + 0x15));
      FUN_00426024(FUN_0043d5bc,local_8,0);
      if (bVar2) {
        *(undefined4 *)(local_8 + 0x3d8) = 0;
      }
      FUN_0043d4ec(local_8);
      return iVar3;
    }
    FUN_00427ff0(2,"FT: Invalid nonce");
  }
  return -1;
}

