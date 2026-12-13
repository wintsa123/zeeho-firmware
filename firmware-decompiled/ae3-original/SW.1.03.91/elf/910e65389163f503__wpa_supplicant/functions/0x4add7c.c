// 功能：功能未能确认；可见对 nlmsg_alloc、genl_ctrl_resolve 的调用。
// rea decompile_all
// name: FUN_004add7c
// address: 0x4add7c
// body: available
// range: 0x4add7c-0x4ade3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004add7c(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_10;
  uint local_8;
  
  local_8 = 0xfffffffe;
  local_10 = param_2;
  lVar3 = nlmsg_alloc();
  if (lVar3 == 0) {
    uVar5 = 0xfffffff4;
  }
  else {
    uVar1 = genl_ctrl_resolve(*(undefined8 *)(param_1 + 0x40),&DAT_00502d9f);
    lVar4 = genlmsg_put(lVar3,0,0,uVar1,0,0,3,0);
    if ((lVar4 == 0) || (iVar2 = nla_put_string(lVar3,2,"nl80211"), iVar2 != 0)) {
      nlmsg_free(lVar3);
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = FUN_004ad234(param_1 + 0x38,*(undefined8 *)(param_1 + 0x40),lVar3,FUN_004acf3c,
                           &local_10);
      if ((int)uVar5 == 0) {
        uVar5 = (ulong)local_8;
      }
    }
  }
  return uVar5;
}

