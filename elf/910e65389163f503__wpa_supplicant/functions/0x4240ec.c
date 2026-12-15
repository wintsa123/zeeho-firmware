// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004240ec
// address: 0x4240ec
// body: available
// range: 0x4240ec-0x4242c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004240ec(long *param_1,char *param_2,size_t param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  char *pcVar5;
  undefined1 local_10 [16];
  
  plVar4 = param_1;
  do {
    plVar4 = (long *)*plVar4;
    if (plVar4 == (long *)0x0) {
      bVar1 = false;
      goto LAB_00424124;
    }
  } while ((*(byte *)((long)plVar4 + 0x74) & 1) == 0);
  bVar1 = true;
LAB_00424124:
  FUN_0041af0c(local_10);
  pcVar5 = "";
  if (bVar1) {
    pcVar5 = " / FILS Cache Identifier";
  }
  iVar2 = snprintf(param_2,param_3,
                   "Index / AA / PMKID / expiration (in seconds) / opportunistic%s\n",pcVar5);
  if ((ulong)(long)iVar2 < param_3) {
    pcVar5 = param_2 + iVar2;
    iVar2 = 0;
    for (param_1 = (long *)*param_1; param_1 != (long *)0x0; param_1 = (long *)*param_1) {
      iVar2 = iVar2 + 1;
      iVar3 = snprintf(pcVar5,(size_t)(param_2 + (param_3 - (long)pcVar5)),
                       "%d %02x:%02x:%02x:%02x:%02x:%02x ",iVar2,
                       (uint)*(byte *)((long)param_1 + 0x6c),(uint)*(byte *)((long)param_1 + 0x6d),
                       (uint)*(byte *)((long)param_1 + 0x6e),(uint)*(byte *)((long)param_1 + 0x6f),
                       (uint)*(byte *)(param_1 + 0xe),(uint)*(byte *)((long)param_1 + 0x71));
      if (param_2 + (param_3 - (long)pcVar5) <= (char *)(long)iVar3) break;
      pcVar5 = pcVar5 + iVar3;
      iVar3 = FUN_00414e3c(pcVar5,param_2 + (param_3 - (long)pcVar5),param_1 + 1,0x10);
      pcVar5 = pcVar5 + iVar3;
      iVar3 = snprintf(pcVar5,(size_t)(param_2 + (param_3 - (long)pcVar5))," %d %d",
                       (int)param_1[0xc] - local_10._0_4_,*(int *)(param_1 + 0x11));
      if (param_2 + (param_3 - (long)pcVar5) <= (char *)(long)iVar3) {
        return (int)pcVar5 - (int)param_2;
      }
      pcVar5 = pcVar5 + iVar3;
      if ((*(byte *)((long)param_1 + 0x74) & 1) != 0) {
        snprintf(pcVar5,(size_t)(param_2 + (param_3 - (long)pcVar5))," %02x%02x",
                 (uint)*(byte *)((long)param_1 + 0x72),(uint)*(byte *)((long)param_1 + 0x73));
        if (param_2 + (param_3 - (long)pcVar5) < (char *)0x6) break;
        pcVar5 = pcVar5 + 5;
      }
      snprintf(pcVar5,(size_t)(param_2 + (param_3 - (long)pcVar5)),"\n");
      if (param_2 + (param_3 - (long)pcVar5) < (char *)0x2) break;
      pcVar5 = pcVar5 + 1;
    }
    iVar2 = (int)pcVar5 - (int)param_2;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

