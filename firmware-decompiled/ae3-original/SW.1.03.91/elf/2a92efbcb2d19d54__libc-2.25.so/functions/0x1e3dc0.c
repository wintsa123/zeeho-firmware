// 功能：功能未能确认；函数体调用了 FUN_001e3c00。
// rea decompile_all
// name: inet6_option_find
// address: 0x1e3dc0
// body: available
// range: 0x1e3dc0-0x1e3e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int inet6_option_find(cmsghdr *__cmsg,uint8_t **__tptrp,int __type)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  size_t *psVar5;
  ulong uVar6;
  byte **extraout_x8;
  byte **ppbVar7;
  byte **extraout_x8_00;
  ulong *extraout_x9;
  byte *local_8;
  
  if ((((__cmsg->cmsg_level != 0x29) || (__cmsg->cmsg_type != 0x36 && __cmsg->cmsg_type != 0x3b)) ||
      (__cmsg->cmsg_len < 0x12)) ||
     (uVar4 = (ulong)(*(byte *)((long)&__cmsg[1].cmsg_len + 1) + 1),
     __cmsg->cmsg_len < uVar4 * 8 + 0x10)) {
    return -1;
  }
  uVar6 = (ulong)(uint)__type;
  pbVar2 = *__tptrp;
  psVar5 = &__cmsg[1].cmsg_len + uVar4;
  pbVar3 = (byte *)((long)&__cmsg[1].cmsg_len + 2);
  if (pbVar2 == (byte *)0x0) {
    ppbVar7 = &local_8;
    local_8 = pbVar3;
    goto LAB_001e3e4c;
  }
  if ((pbVar3 <= pbVar2) &&
     (iVar1 = FUN_001e3c00(&local_8,pbVar2,psVar5), ppbVar7 = extraout_x8, iVar1 == 0)) {
    while( true ) {
LAB_001e3e4c:
      pbVar3 = local_8;
      iVar1 = FUN_001e3c00(ppbVar7,local_8,psVar5);
      if (iVar1 != 0) break;
      ppbVar7 = extraout_x8_00;
      if ((uint)*pbVar3 == (uint)uVar6) {
        *extraout_x9 = (ulong)pbVar3;
        return 0;
      }
    }
  }
  return -1;
}

