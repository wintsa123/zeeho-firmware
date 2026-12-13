// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: mmc_regulator_set_vqmmc
// address: 0x102570
// body: available
// range: 0x102570-0x1025db inclusive
// range: 0x1025e0-0x1026a3 inclusive
// range: 0x1026a8-0x1026c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_regulator_set_vqmmc(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  
  _mcount();
  uVar6 = *(ulong *)(param_1 + 0x488);
  if (0xfffffffffffff000 < uVar6) {
    return 0xffffffea;
  }
  cVar1 = *(char *)(param_2 + 0xb);
  if (cVar1 == '\x01') {
    uVar5 = FUN_001024e8(uVar6,1700000,1800000,0x1dc130);
    return uVar5;
  }
  if (cVar1 == '\0') {
    uVar5 = 0xffffffea;
    if (*(ushort *)(param_1 + 0x344) != 0) {
      iVar3 = *(ushort *)(param_1 + 0x344) - 7;
      if (iVar3 == 0) {
        iVar2 = 2700000;
        iVar7 = 0x192d50;
        iVar4 = 0x20ce70;
      }
      else {
        iVar3 = iVar3 * 100000;
        iVar2 = iVar3 + 1600000;
        if (iVar3 + 1600000 < 2700000) {
          iVar2 = 2700000;
        }
        iVar7 = iVar3 + 1900000;
        iVar4 = iVar3 + 2200000;
        if (3600000 < iVar3 + 2200000) {
          iVar4 = 3600000;
        }
      }
      uVar5 = FUN_001024e8(uVar6,iVar2,iVar7,iVar4);
      if ((int)uVar5 != 0) {
        uVar5 = FUN_001024e8(*(undefined8 *)(param_1 + 0x488),2700000,iVar7,3600000);
      }
    }
  }
  else {
    if (cVar1 != '\x02') {
      return 0xffffffea;
    }
    uVar5 = FUN_001024e8(uVar6,1100000,1200000,1300000);
  }
  return uVar5;
}

