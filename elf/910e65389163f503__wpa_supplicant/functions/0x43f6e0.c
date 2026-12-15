// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0043f6e0
// address: 0x43f6e0
// body: available
// range: 0x43f6e0-0x43f807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043f6e0(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  undefined *puVar1;
  int iVar2;
  char *__s;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  char local_1f8 [500];
  undefined1 auStack_4 [4];
  
  __s = local_1f8;
  pbVar3 = param_3;
  for (uVar5 = 0; uVar5 < *(ulong *)(param_3 + 0x1e0); uVar5 = uVar5 + 1) {
    iVar2 = snprintf(__s,(size_t)(auStack_4 + -(long)__s)," %u:",(ulong)*pbVar3);
    if (auStack_4 + -(long)__s <= (undefined1 *)(long)iVar2) break;
    __s = __s + iVar2;
    for (uVar4 = 0; uVar4 < *(ulong *)(pbVar3 + 0x18); uVar4 = uVar4 + 1) {
      puVar1 = &DAT_005034e4;
      if (uVar4 != 0) {
        puVar1 = &DAT_004c8066;
      }
      iVar2 = snprintf(__s,(size_t)(auStack_4 + -(long)__s),"%s%u",puVar1,(ulong)pbVar3[uVar4 + 1]);
      if (auStack_4 + -(long)__s <= (undefined1 *)(long)iVar2) break;
      __s = __s + iVar2;
    }
    pbVar3 = pbVar3 + 0x20;
  }
  *__s = '\0';
  FUN_004384a0(param_1,"%s:%s",param_2,local_1f8);
  return;
}

