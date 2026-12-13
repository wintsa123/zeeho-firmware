// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0043a5dc
// address: 0x43a5dc
// body: available
// range: 0x43a5dc-0x43a703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043a5dc(long param_1,char *param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;
  undefined1 local_8 [4];
  int local_4;
  
  pcVar3 = *(code **)(param_1 + 0x98);
  if ((*(long *)(param_1 + 0x80) != 0) &&
     (pcVar2 = (char *)(*(long *)(param_1 + 0x80) + -1), param_2 <= pcVar2)) {
    if (param_3 == 1) {
      if (*param_2 == -1) {
        pcVar2 = "isakmp-nat-keep-alive";
        goto LAB_0043a62c;
      }
    }
    else if ((3 < param_3) && (param_2 + 3 <= pcVar2)) {
      if ((*param_2 == '\0') &&
         (((param_2[1] == '\0' && (param_2[2] == '\0')) && (param_2[3] == '\0')))) {
        (*pcVar3)(param_1,"NONESP-encap: ");
        FUN_00439c20(param_1,param_2 + 4,param_3 - 4,param_4);
        return;
      }
      (*pcVar3)(param_1,"UDP-encap: ");
      iVar1 = FUN_00429ed8(param_1,param_2,param_3,param_4,local_8,&local_4);
      if (iVar1 < 1) {
        return;
      }
      FUN_004350b0(param_1,param_2 + iVar1,param_3 - (iVar1 + local_4),local_8[0],param_4);
      return;
    }
  }
  pcVar2 = "[|isakmp]";
LAB_0043a62c:
  (*pcVar3)(param_1,pcVar2);
  return;
}

