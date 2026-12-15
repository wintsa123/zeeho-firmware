// 功能：功能未能确认；函数体调用了 FUN_001e3c00。
// rea decompile_all
// name: inet6_option_next
// address: 0x1e3d00
// body: available
// range: 0x1e3d00-0x1e3dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int inet6_option_next(cmsghdr *__cmsg,uint8_t **__tptrp)

{
  uint8_t *puVar1;
  int iVar2;
  ulong uVar3;
  uint8_t *puVar4;
  size_t *psVar5;
  uint8_t **ppuVar6;
  uint8_t *local_8;
  
  if ((((__cmsg->cmsg_level != 0x29) || (__cmsg->cmsg_type != 0x36 && __cmsg->cmsg_type != 0x3b)) ||
      (__cmsg->cmsg_len < 0x12)) ||
     (uVar3 = (ulong)(*(byte *)((long)&__cmsg[1].cmsg_len + 1) + 1),
     __cmsg->cmsg_len < uVar3 * 8 + 0x10)) {
    return -1;
  }
  puVar1 = (uint8_t *)((long)&__cmsg[1].cmsg_len + 2);
  puVar4 = *__tptrp;
  psVar5 = &__cmsg[1].cmsg_len + uVar3;
  if (puVar4 == (uint8_t *)0x0) {
    ppuVar6 = &local_8;
    local_8 = puVar1;
LAB_001e3d88:
    *__tptrp = local_8;
    iVar2 = FUN_001e3c00(ppuVar6,local_8,psVar5);
    return iVar2;
  }
  if (puVar1 <= puVar4) {
    ppuVar6 = &local_8;
    iVar2 = FUN_001e3c00(ppuVar6,puVar4,psVar5);
    if (iVar2 == 0) {
      goto LAB_001e3d88;
    }
  }
  return -1;
}

