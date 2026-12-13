// 功能：功能未能确认；可见对 __dcgettext、_dl_signal_error 的调用。
// rea decompile_all
// name: FUN_00100f10
// address: 0x100f10
// body: available
// range: 0x100f10-0x100fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c079a3778f3924bd778ee8c0c65a2a676e42fa3d144026a86e9cbe96d4e7e6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00100f10(undefined8 *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  code *pcStack_28;
  
  if ((*(uint *)(param_1 + 1) & 0xbfffeef0) == 0) {
    puVar2 = (undefined *)*param_1;
    uVar3 = 0xfffffffffffffffe;
    if (puVar2 == (undefined *)0x0) {
      uVar3 = 0;
      puVar2 = &DAT_00101a08;
    }
    uVar3 = (*_DAT_00113140)(puVar2,*(uint *)(param_1 + 1) | 0x80000000,param_1[3],uVar3,
                             DAT_001120f0,DAT_001120e8,___environ);
    param_1[2] = uVar3;
    return uVar3;
  }
  uVar3 = __dcgettext(&_libc_intl_domainname,"invalid mode parameter",5);
  auVar4 = _dl_signal_error(0,0,0,uVar3);
  uStack_40 = auVar4._0_8_;
  if (_dlfcn_hook != (undefined8 *)0x0) {
    uVar3 = (*(code *)*_dlfcn_hook)(uStack_40,auVar4._8_8_,dlopen);
    return uVar3;
  }
  uStack_38 = auVar4._8_4_;
  pcStack_28 = dlopen;
  iVar1 = FUN_00101568(FUN_00100f10,&uStack_40);
  if (iVar1 != 0) {
    uStack_30 = 0;
  }
  return uStack_30;
}

