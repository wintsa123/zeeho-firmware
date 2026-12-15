// 功能：功能未能确认；检查 *param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0047a27c
// address: 0x47a27c
// body: available
// range: 0x47a27c-0x47a41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a27c(long param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined1 auStack_18 [24];
  
  lVar3 = FUN_00465d5c();
  if ((lVar3 == 0) ||
     ((uVar1 = *(uint *)(lVar3 + 0x34), (uVar1 >> 1 & 1) == 0 &&
      (((uVar1 >> 0xf & 1) == 0 || (param_3 == 0)))))) {
    FUN_004161dc(2,"Data/PS-poll frame from not associated STA %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    if ((*param_2 & 1) == 0) {
      if (lVar3 != 0) {
        if ((*(uint *)(lVar3 + 0x34) >> 0xf & 1) != 0) {
          FUN_004161dc(2,
                       "Association Response to the STA has already been sent, but no TX status yet known - ignore Class 3 frame issue with %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          return;
        }
        if ((*(uint *)(lVar3 + 0x34) & 1) != 0) {
          FUN_0046df0c(param_1,param_2,7);
          return;
        }
      }
      FUN_0046ded8(param_1,param_2,7);
    }
  }
  else if (*(int *)(*(long *)(param_1 + 0x10) + 0x244) != 0) {
    if ((uVar1 & 0x8002) == 0x8000) {
      FUN_004161dc(2,
                   "Postpone 4-address WDS mode enabling for STA %02x:%02x:%02x:%02x:%02x:%02x since TX status for AssocResp is not yet known"
                   ,*(undefined1 *)(lVar3 + 0x10),*(undefined1 *)(lVar3 + 0x11),
                   *(undefined1 *)(lVar3 + 0x12),*(undefined1 *)(lVar3 + 0x13),
                   *(undefined1 *)(lVar3 + 0x14),*(undefined1 *)(lVar3 + 0x15));
      *(byte *)(lVar3 + 0x62) = *(byte *)(lVar3 + 0x62) | 0x80;
    }
    else if ((param_3 != 0) && ((uVar1 >> 0xe & 1) == 0)) {
      FUN_004161dc(2,"Enable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x (aid %u)",
                   *(undefined1 *)(lVar3 + 0x10),*(undefined1 *)(lVar3 + 0x11),
                   *(undefined1 *)(lVar3 + 0x12),*(undefined1 *)(lVar3 + 0x13),
                   *(undefined1 *)(lVar3 + 0x14),*(undefined1 *)(lVar3 + 0x15),
                   *(undefined2 *)(lVar3 + 0x30));
      *(uint *)(lVar3 + 0x34) = *(uint *)(lVar3 + 0x34) | 0x4000;
      iVar2 = FUN_0046d744(param_1,auStack_18,lVar3 + 0x10,*(undefined2 *)(lVar3 + 0x30),1);
      if (iVar2 == 0) {
        FUN_00476fd8(param_1,auStack_18);
      }
    }
  }
  return;
}

