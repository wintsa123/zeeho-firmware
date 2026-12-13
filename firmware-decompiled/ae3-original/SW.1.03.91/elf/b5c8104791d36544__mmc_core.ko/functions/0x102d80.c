// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: mmc_erase
// address: 0x102d80
// body: available
// range: 0x102d80-0x102e53 inclusive
// range: 0x102e58-0x102f5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_erase(long *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  
  _mcount();
  if ((((((*(uint *)(*param_1 + 0x314) >> 10 & 1) == 0) ||
        ((*(ushort *)((long)param_1 + 0x366) >> 5 & 1) == 0)) ||
       (uVar1 = *(uint *)((long)param_1 + 0x2cc), uVar1 == 0)) ||
      (((int)param_1[0x58] == 1 && param_4 != 0 ||
       (((int)param_4 < 0 && ((*(byte *)((long)param_1 + 0x392) & 1) == 0)))))) ||
     (((param_4 & 0x8001) != 0 && ((*(byte *)((long)param_1 + 0x392) >> 4 & 1) == 0)))) {
    return 0xffffffa1;
  }
  if (param_4 == 0x80000000) {
    uVar6 = 0;
    if (uVar1 != 0) {
      uVar6 = param_2 / uVar1;
    }
    if (param_2 != uVar6 * uVar1) {
      return 0xffffffea;
    }
    uVar6 = 0;
    if (uVar1 != 0) {
      uVar6 = param_3 / uVar1;
    }
    if (param_3 != uVar6 * uVar1) {
      return 0xffffffea;
    }
  }
  else if (param_4 == 0) {
    if ((uVar1 - 1 & uVar1) == 0) {
      uVar6 = (param_2 - 1 | uVar1 - 1) + 1;
      param_2 = uVar6 - param_2;
      if (param_3 <= param_2) {
        return 0;
      }
      param_3 = -uVar1 & param_3 - param_2;
      param_2 = uVar6;
    }
    else {
      uVar6 = 0;
      if (uVar1 != 0) {
        uVar6 = param_2 / uVar1;
      }
      iVar2 = param_2 - uVar6 * uVar1;
      if (iVar2 != 0) {
        uVar6 = uVar1 - iVar2;
        if (param_3 <= uVar6) {
          return 0;
        }
        param_2 = param_2 + uVar6;
        param_3 = param_3 - uVar6;
      }
      uVar6 = 0;
      if (uVar1 != 0) {
        uVar6 = param_3 / uVar1;
      }
      param_3 = uVar6 * uVar1;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_3 + param_2 <= param_2) {
    return 0xffffffea;
  }
  uVar3 = (param_3 + param_2) - 1;
  uVar6 = param_2;
  if ((param_4 & 0x8001) != 0) {
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = param_2 / uVar1;
    }
    uVar1 = uVar1 - (param_2 - uVar4 * uVar1);
    if ((int)param_1[0x5b] != 0 && uVar1 < param_3) {
      uVar6 = uVar1 + param_2;
      uVar5 = FUN_001029f8(param_1,param_2,uVar6 - 1,param_4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (uVar3 <= uVar6) {
        return 0;
      }
    }
  }
  uVar5 = FUN_001029f8(param_1,uVar6,uVar3,param_4);
  return uVar5;
}

