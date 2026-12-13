// 功能：功能未能确认；可见对 _rl_dispatch_subseq、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00117d40
// address: 0x117d40
// body: available
// range: 0x117d40-0x117e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117dc4 to 0x115d30 _rl_dispatch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117d40(long param_1,ulong param_2)

{
  long lVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  ushort **ppuVar5;
  __int32_t **pp_Var6;
  code *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  lVar3 = _rl_dispatching_keymap;
  if (*(char *)(_rl_dispatching_keymap + 0x1000) == '\0') {
    uVar8 = param_2 & 0xffffffff;
    pcVar7 = *(code **)(_rl_dispatching_keymap + 0x1008);
    if (pcVar7 != rl_do_lowercase_version) {
      uVar9 = -(uVar8 >> 0x1f) & 0xfffffff000000000 | uVar8 << 4;
      lVar1 = _rl_dispatching_keymap + uVar9;
      uVar2 = *(undefined1 *)(_rl_dispatching_keymap + uVar9);
      uVar10 = *(undefined8 *)(lVar1 + 8);
      *(undefined1 *)(_rl_dispatching_keymap + uVar9) = 0;
      *(code **)(lVar1 + 8) = pcVar7;
      _rl_dispatching_keymap = param_1;
      _rl_dispatch_subseq(uVar8,lVar3,0);
      *(undefined1 *)(lVar3 + uVar9) = uVar2;
      *(undefined8 *)(lVar1 + 8) = uVar10;
      return;
    }
    ppuVar5 = __ctype_b_loc();
    if (((*ppuVar5)[param_2 & 0xff] >> 8 & 1) == 0) {
      uVar4 = (uint)param_2 & 0xff;
    }
    else {
      pp_Var6 = __ctype_tolower_loc();
      uVar4 = (*pp_Var6)[param_2 & 0xff];
    }
  }
  else {
    uVar4 = 0x100;
    param_1 = _rl_dispatching_keymap;
  }
  _rl_dispatch(uVar4,param_1);
  return;
}

