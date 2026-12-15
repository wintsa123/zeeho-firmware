// 功能：功能未能确认；可见对 memcpy、strcmp 的调用。
// rea decompile_all
// name: FUN_004c0294
// address: 0x4c0294
// body: available
// range: 0x4c0294-0x4c03bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c0294(undefined8 *param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined1 auStack_138 [4];
  char acStack_134 [100];
  int local_d0;
  
  memset(auStack_138,0,0x138);
  if (100 < param_3) {
    param_3 = 99;
  }
  memcpy(acStack_134,param_2,param_3);
  if (param_4 == 0) {
    puVar3 = &DAT_00504619;
    pcVar4 = "added";
  }
  else {
    puVar3 = &DAT_0050aa22;
    pcVar4 = "removed";
  }
  local_d0 = param_4;
  FUN_004161dc(2,"RTM_%sLINK, IFLA_IFNAME: Interface \'%s\' %s",puVar3,acStack_134,pcVar4);
  pcVar4 = (char *)(param_1 + 3);
  iVar1 = strcmp(pcVar4,acStack_134);
  if (iVar1 == 0) {
    if (param_4 == 0) {
      uVar2 = if_nametoindex(pcVar4);
      if (uVar2 == 0) {
        FUN_004161dc(2,"WEXT: Interface %s does not exist - ignore RTM_NEWLINK",pcVar4);
        return;
      }
      if (*(int *)((long)param_1 + 0x54) != 0) {
        *(undefined4 *)((long)param_1 + 0x54) = 0;
        goto LAB_004c035c;
      }
      pcVar4 = "WEXT: if_removed already cleared - ignore event";
    }
    else {
      if (*(int *)((long)param_1 + 0x54) == 0) {
        *(undefined4 *)((long)param_1 + 0x54) = 1;
        goto LAB_004c035c;
      }
      pcVar4 = "WEXT: if_removed already set - ignore event";
    }
    FUN_004161dc(2,pcVar4);
  }
  else {
LAB_004c035c:
    FUN_004a26a4(*param_1,5,auStack_138);
  }
  return;
}

