// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00421da8
// address: 0x421da8
// body: available
// range: 0x421da8-0x421ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00421da8(long param_1,char *param_2,ulong param_3)

{
  int iVar1;
  char *pcVar2;
  long *plVar3;
  undefined1 local_10 [16];
  
  FUN_00429244(local_10);
  snprintf(param_2,param_3,"Index / SPA / PMKID / expiration (in seconds) / opportunistic\n");
  if (param_3 < 0x3f) {
    iVar1 = 0;
  }
  else {
    pcVar2 = param_2 + 0x3e;
    for (plVar3 = *(long **)(param_1 + 0x400); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      snprintf(pcVar2,(size_t)(param_2 + (param_3 - (long)pcVar2)),
               "%d %02x:%02x:%02x:%02x:%02x:%02x ",0,(uint)*(byte *)((long)plVar3 + 0x74),
               (uint)*(byte *)((long)plVar3 + 0x75),(uint)*(byte *)((long)plVar3 + 0x76),
               (uint)*(byte *)((long)plVar3 + 0x77),(uint)*(byte *)(plVar3 + 0xf),
               (uint)*(byte *)((long)plVar3 + 0x79));
      if (param_2 + (param_3 - (long)pcVar2) < (char *)0x15) break;
      pcVar2 = pcVar2 + 0x14;
      iVar1 = FUN_00426eb4(pcVar2,param_2 + (param_3 - (long)pcVar2),plVar3 + 2);
      pcVar2 = pcVar2 + iVar1;
      iVar1 = snprintf(pcVar2,(size_t)(param_2 + (param_3 - (long)pcVar2))," %d %d\n",
                       (int)plVar3[0xd] - local_10._0_4_,*(int *)(plVar3 + 0x17));
      if (param_2 + (param_3 - (long)pcVar2) <= (char *)(long)iVar1) break;
      pcVar2 = pcVar2 + iVar1;
    }
    iVar1 = (int)pcVar2 - (int)param_2;
  }
  return iVar1;
}

