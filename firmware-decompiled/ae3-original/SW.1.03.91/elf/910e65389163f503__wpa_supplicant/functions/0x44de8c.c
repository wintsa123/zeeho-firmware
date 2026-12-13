// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044de8c
// address: 0x44de8c
// body: available
// range: 0x44de8c-0x44e087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044de8c(long param_1,long param_2,long param_3)

{
  undefined1 *__s2;
  int iVar1;
  long lVar2;
  void *__s1;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  iVar1 = FUN_0045dbf4(param_3 + 0xd8);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_004161dc(2,
                 "WPS: Check whether PBC session overlap is present in scan results; selected BSSID %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                 *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                 *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35));
    lVar2 = FUN_0041389c(param_2,0x50f204);
    if (lVar2 == 0) {
      __s1 = (void *)0x0;
      FUN_004161dc(2,"WPS: Selected BSS does not include WPS IE?!");
    }
    else {
      __s1 = (void *)FUN_0044fb04();
      FUN_004162a8(2,"WPS: UUID of the selected BSS",__s1,0x10);
    }
    for (uVar5 = 0; uVar5 < *(ulong *)(param_1 + 0xe18); uVar5 = uVar5 + 1) {
      lVar3 = *(long *)(param_1 + 0xe10);
      __s2 = (undefined1 *)(lVar3 + uVar5 * 0x38);
      if ((*(int *)(__s2 + 0x20) != 0) &&
         (iVar1 = memcmp((void *)(param_2 + 0x30),__s2,6), iVar1 != 0)) {
        FUN_004161dc(2,"WPS: Another BSS in active PBC mode: %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)(lVar3 + uVar5 * 0x38),__s2[1],__s2[2],__s2[3],__s2[4],__s2[5]);
        FUN_004162a8(2,"WPS: UUID of the other BSS",__s2 + 0x24,0x10);
        if ((__s1 == (void *)0x0) || (iVar1 = memcmp(__s1,__s2 + 0x24,0x10), iVar1 != 0)) {
          uVar4 = 1;
          FUN_0041654c(param_1,3,
                       "WPS: PBC overlap detected: %02x:%02x:%02x:%02x:%02x:%02x and %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                       *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                       *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35),*__s2,__s2[1]
                       ,__s2[2],__s2[3],__s2[4],__s2[5]);
          goto LAB_0044e04c;
        }
      }
    }
    uVar4 = 0;
LAB_0044e04c:
    FUN_0041711c(lVar2);
  }
  return uVar4;
}

