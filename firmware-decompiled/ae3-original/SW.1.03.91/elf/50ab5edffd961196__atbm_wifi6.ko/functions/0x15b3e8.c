// 功能：功能未能确认；可见对 _mcount、atbm_rate_mask_to_wsm 的调用。
// rea decompile_all
// name: FUN_0015b3e8
// address: 0x15b3e8
// body: available
// range: 0x15b3e8-0x15b52b inclusive
// range: 0x15b530-0x15b553 inclusive
// range: 0x15b558-0x15b583 inclusive
// range: 0x15b588-0x15b617 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015b3e8(long param_1,long param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  
  _mcount();
  uVar4 = atbm_rate_mask_to_wsm
                    (param_1,*(undefined4 *)(param_2 + (ulong)**(uint **)(param_1 + 0x608) * 4));
  *param_3 = 0;
  *(undefined4 *)(param_3 + 2) = uVar4;
  if (**(int **)(param_1 + 0x608) == 1) {
    *param_3 = 0x10;
  }
  if ((*(char *)(param_2 + 0x12) != '\0') && (*(char *)(param_2 + 0x15) != '\0')) {
    *param_3 = *param_3 | 1;
    *(uint *)(param_3 + 4) = (uint)*(byte *)(param_2 + 0x15);
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0x143c) != 0x19)) {
    uVar6 = 0;
    if (*(char *)(param_2 + 0x28) != '\0') {
      bVar1 = *(byte *)(param_2 + 0x30) & 3;
      if (bVar1 == 2) {
        param_3[6] = 0x3ff;
        param_3[7] = 0;
      }
      else {
        if (bVar1 == 3) {
          param_3[6] = 0;
          param_3[7] = 0;
          uVar6 = *(undefined1 *)(param_2 + 0x28);
          goto LAB_0015b5d8;
        }
        if (bVar1 == 1) {
          param_3[6] = 0x1ff;
          param_3[7] = 0;
        }
        else {
          param_3[6] = 0xff;
          param_3[7] = 0;
        }
      }
      *param_3 = *param_3 | 2;
      uVar6 = *(undefined1 *)(param_2 + 0x28);
    }
LAB_0015b5d8:
    printk(&DAT_002c0f68,atbm_log,uVar6,*(undefined4 *)(param_3 + 6),
           *(undefined4 *)(param_1 + 0x143c));
  }
  if (*(char *)(param_2 + 0x38) != '\0') {
    uVar5 = *(ushort *)(param_2 + 0x4a) & 3;
    if (uVar5 == 3) {
LAB_0015b4e4:
      param_3[8] = 0;
      param_3[9] = 0;
      cVar3 = ieee80211_sta_support_40w(param_2);
      goto joined_r0x0015b4f4;
    }
    cVar3 = (&DAT_002ab270)[uVar5];
    if (cVar3 == '\t') {
      uVar5 = 0x1ff8;
      param_3[8] = 0x1ff8;
      param_3[9] = 0;
    }
    else if (cVar3 == '\v') {
      uVar5 = 0x7ff8;
      param_3[8] = 0x7ff8;
      param_3[9] = 0;
    }
    else {
      if (cVar3 != '\a') goto LAB_0015b4e4;
      uVar5 = 0x7f8;
      param_3[8] = 0x7f8;
      param_3[9] = 0;
    }
    if ((*(uint *)(param_2 + 0x6f) >> 0x10 & 1) == 0) {
      *(uint *)(param_3 + 8) = uVar5 | 7;
    }
    *param_3 = *param_3 | 4;
  }
  cVar3 = ieee80211_sta_support_40w(param_2);
joined_r0x0015b4f4:
  if (cVar3 == '\0') {
    uVar2 = *param_3;
  }
  else {
    uVar2 = *param_3 | 8;
    *param_3 = uVar2;
  }
  printk(&DAT_002c0fa0,atbm_log,"atbm_sta_supp_rate",uVar2,*(undefined4 *)(param_3 + 2),
         *(undefined4 *)(param_2 + (ulong)**(uint **)(param_1 + 0x608) * 4),
         *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 6),*(undefined4 *)(param_3 + 8));
  return;
}

