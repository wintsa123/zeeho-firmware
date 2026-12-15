// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00422254
// address: 0x422254
// body: available
// range: 0x422254-0x422363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00422254(long param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *param5;
  ulong uVar5;
  undefined1 auStack_30 [16];
  uint local_20;
  
  pcVar3 = (char *)FUN_00425ab4(*(undefined4 *)(param_1 + 0x414));
  pcVar4 = (char *)FUN_00425ab4(*(undefined4 *)(param_1 + 0x418));
  param5 = (char *)FUN_00425be4(*(undefined4 *)(param_1 + 0x41c),*(undefined4 *)(param_1 + 0x410));
  iVar1 = snprintf(param_2,param_3,"pairwise_cipher=%s\ngroup_cipher=%s\nkey_mgmt=%s\n",pcVar3,
                   pcVar4,param5);
  if ((iVar1 < 0) || (uVar5 = (ulong)iVar1, param_3 <= uVar5)) {
    iVar1 = 0;
  }
  else {
    pcVar3 = param_2 + uVar5;
    if ((((*(int *)(param_1 + 0x428) != 0) && (*(long *)(param_1 + 0x448) != 0)) &&
        (iVar2 = FUN_004269b4(*(long *)(param_1 + 0x448),*(undefined8 *)(param_1 + 0x458),auStack_30
                             ), -1 < iVar2)) && ((local_20 & 0xc0) != 0)) {
      pcVar4 = (char *)FUN_00425ab4(*(undefined4 *)(param_1 + 0x420));
      iVar2 = snprintf(pcVar3,param_3 - uVar5,"pmf=%d\nmgmt_group_cipher=%s\n",
                       (local_20 >> 6 & 1) + 1,pcVar4);
      if (iVar2 < 0) {
        return iVar1;
      }
      if (param_3 - uVar5 <= (ulong)(long)iVar2) {
        return iVar1;
      }
      pcVar3 = pcVar3 + iVar2;
    }
    iVar1 = (int)pcVar3 - (int)param_2;
  }
  return iVar1;
}

