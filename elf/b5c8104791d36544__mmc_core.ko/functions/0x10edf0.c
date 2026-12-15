// 功能：功能未能确认；可见对 _mcount、mmc_wait_for_cmd 的调用。
// rea decompile_all
// name: FUN_0010edf0
// address: 0x10edf0
// body: available
// range: 0x10edf0-0x10eebb inclusive
// range: 0x10eec0-0x10eed3 inclusive
// range: 0x10eed8-0x10eefb inclusive
// range: 0x10ef00-0x10ef17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010edf0(long param_1,int param_2,uint param_3,uint param_4,byte param_5,undefined1 *param_6)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 local_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  local_38 = 0;
  local_30 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if ((param_3 < 8) && (uVar3 = param_4 & 0xfffe0000, (param_4 & 0xfffe0000) == 0)) {
    bVar1 = param_6 != (undefined1 *)0x0;
    param_3 = param_3 << 0x1c;
    if (param_2 != 0) {
      param_3 = param_3 | 0x80000000;
      uVar3 = 0;
      if (bVar1) {
        uVar3 = 0x8000000;
      }
    }
    _local_40 = CONCAT44((uint)param_5 | param_4 << 9 | uVar3 | param_3,0x34);
    local_28 = 0x195;
    uVar2 = mmc_wait_for_cmd(param_1,&local_40,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0) {
      if (!bVar1) {
        return uVar2;
      }
      *param_6 = (char)((ulong)local_38 >> 8);
      return uVar2;
    }
    if (((uint)local_38 >> 0xb & 1) != 0) {
      return 0xfffffffb;
    }
    if (((uint)local_38 >> 9 & 1) == 0) {
      if (((uint)local_38 >> 8 & 1) != 0) {
        return 0xffffffde;
      }
      if (!bVar1) {
        return uVar2;
      }
      *param_6 = (char)local_38;
      return uVar2;
    }
  }
  return 0xffffffea;
}

