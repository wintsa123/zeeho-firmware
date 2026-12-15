// 功能：功能未能确认；可见对 _mcount、__mmc_switch 的调用。
// rea decompile_all
// name: FUN_00106fd8
// address: 0x106fd8
// body: available
// range: 0x106fd8-0x107023 inclusive
// range: 0x107028-0x107183 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00106fd8(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  _mcount();
  if (((*(uint *)((long)param_1 + 0x4cc) & 0xc0) == 0) ||
     (lVar3 = *param_1, *(char *)(lVar3 + 0x349) != '\x03')) {
LAB_00107010:
    iVar1 = 0;
  }
  else {
    iVar1 = __mmc_switch(param_1,1,0xffffffb9,1,*(undefined4 *)((long)param_1 + 0x3a4),1,0);
    if (iVar1 != 0) {
      lVar2 = *(long *)(lVar3 + 0x58);
      if (lVar2 == 0) {
        lVar2 = *(long *)(lVar3 + 0x18);
      }
      printk(&DAT_00116ca0,lVar2,iVar1);
      return iVar1;
    }
    mmc_set_timing(*param_1,1);
    mmc_set_clock(lVar3,(int)param_1[0x76]);
    iVar1 = FUN_00106eb8(param_1);
    if (iVar1 == 0) {
      iVar1 = mmc_switch(param_1,1,0xffffffb7,6,*(undefined4 *)((long)param_1 + 0x3a4));
      if (iVar1 != 0) {
        lVar2 = *(long *)(lVar3 + 0x58);
        if (lVar2 == 0) {
          lVar2 = *(long *)(lVar3 + 0x18);
        }
        printk(&DAT_00116cd8,lVar2,iVar1);
        return iVar1;
      }
      iVar1 = __mmc_switch(param_1,1,0xffffffb9,(*(uint *)(param_1 + 0x9a) & 0xf) << 4 | 3,
                           *(undefined4 *)((long)param_1 + 0x3a4),1,0);
      if (iVar1 != 0) {
        lVar2 = *(long *)(lVar3 + 0x58);
        if (lVar2 == 0) {
          lVar2 = *(long *)(lVar3 + 0x18);
        }
        printk(&DAT_00116d10,lVar2,iVar1);
        return iVar1;
      }
      mmc_set_timing(lVar3,10);
      FUN_00106df0(param_1);
      iVar1 = FUN_00106eb8(param_1);
      if (iVar1 == 0) goto LAB_00107010;
    }
    lVar3 = *(long *)(*param_1 + 0x58);
    if (lVar3 == 0) {
      lVar3 = *(long *)(*param_1 + 0x18);
    }
    printk(&DAT_00116d38,lVar3,"mmc_select_hs400",iVar1);
  }
  return iVar1;
}

