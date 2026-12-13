// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_00471ed0。
// rea decompile_all
// name: FUN_00472028
// address: 0x472028
// body: available
// range: 0x472028-0x472207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x472180 to 0x470098 FUN_00470098 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00472028(long *param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  
  if (((*(uint *)(param_2 + 0x34) >> 0xb & 1) == 0) ||
     (*(ushort **)(param_2 + 0x100) == (ushort *)0x0)) {
    lVar3 = *param_1;
    if ((*(byte *)(param_2 + 0x61) >> 4 & 1) == 0) {
      *(byte *)(param_2 + 0x61) = *(byte *)(param_2 + 0x61) | 0x10;
      *(int *)(lVar3 + 0x8cc) = *(int *)(lVar3 + 0x8cc) + 1;
    }
    if (*(int *)(param_1[1] + 300) != 0) {
      FUN_004161dc(2,"%s STA %02x:%02x:%02x:%02x:%02x:%02x - no HT, num of non-HT stations %d",
                   "update_sta_no_ht",*(undefined1 *)(param_2 + 0x10),
                   *(undefined1 *)(param_2 + 0x11),*(undefined1 *)(param_2 + 0x12),
                   *(undefined1 *)(param_2 + 0x13),*(undefined1 *)(param_2 + 0x14),
                   *(undefined1 *)(param_2 + 0x15),*(undefined4 *)(lVar3 + 0x8cc));
    }
  }
  else {
    uVar1 = **(ushort **)(param_2 + 0x100);
    FUN_004161dc(2,"HT: STA %02x:%02x:%02x:%02x:%02x:%02x HT Capabilities Info: 0x%04x",
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                 *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                 *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),uVar1);
    if ((uVar1 >> 4 & 1) == 0) {
      lVar3 = *param_1;
      if ((*(byte *)(param_2 + 0x61) >> 3 & 1) == 0) {
        iVar2 = *(int *)(lVar3 + 0x8c8);
        *(byte *)(param_2 + 0x61) = *(byte *)(param_2 + 0x61) | 8;
        *(int *)(lVar3 + 0x8c8) = iVar2 + 1;
      }
      FUN_004161dc(2,
                   "%s STA %02x:%02x:%02x:%02x:%02x:%02x - no greenfield, num of non-gf stations %d"
                   ,"update_sta_ht",*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                   *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                   *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),
                   *(undefined4 *)(lVar3 + 0x8c8));
    }
    if ((uVar1 >> 1 & 1) == 0) {
      lVar3 = *param_1;
      if ((*(byte *)(param_2 + 0x61) >> 6 & 1) == 0) {
        iVar2 = *(int *)(lVar3 + 0x8d0);
        *(byte *)(param_2 + 0x61) = *(byte *)(param_2 + 0x61) | 0x40;
        *(int *)(lVar3 + 0x8d0) = iVar2 + 1;
      }
      FUN_004161dc(2,"%s STA %02x:%02x:%02x:%02x:%02x:%02x - 20 MHz HT, num of 20MHz HT STAs %d",
                   "update_sta_ht",*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
                   *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
                   *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15),
                   *(undefined4 *)(lVar3 + 0x8d0));
    }
    if ((uVar1 >> 0xe & 1) != 0) {
      FUN_00471ed0(*param_1,param_2);
    }
  }
  iVar2 = FUN_00471864(*param_1);
  if (iVar2 < 1) {
    return;
  }
  FUN_00470098(*param_1);
  return;
}

