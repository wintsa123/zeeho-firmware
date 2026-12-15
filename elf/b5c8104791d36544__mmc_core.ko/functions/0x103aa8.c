// 功能：功能未能确认；可见对 _mcount、of_get_property 的调用。
// rea decompile_all
// name: mmc_of_parse_voltage
// address: 0x103aa8
// body: available
// range: 0x103aa8-0x103b6b inclusive
// range: 0x103b70-0x103bb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_of_parse_voltage(long param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  int local_4;
  
  _mcount();
  lVar4 = of_get_property(param_1,"voltage-ranges",&local_4);
  iVar2 = (int)((ulong)(long)local_4 >> 3);
  if (lVar4 == 0) {
    return 0;
  }
  local_4 = iVar2;
  if (iVar2 == 0) {
    printk(&DAT_00116548,*(undefined8 *)(param_1 + 0x18));
    uVar5 = 0xffffffea;
  }
  else {
    iVar6 = 0;
    if (0 < iVar2) {
      do {
        uVar1 = *(uint *)(lVar4 + (long)(iVar6 << 1) * 4);
        uVar3 = *(uint *)(lVar4 + (long)(iVar6 << 1) * 4 + 4);
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
        if (((int)uVar3 < (int)uVar1) || (uVar3 = FUN_00103978(uVar1,uVar3), uVar3 == 0)) {
          printk(&DAT_00116568,*(undefined8 *)(param_1 + 0x18),iVar6);
          return 0xffffffea;
        }
        iVar6 = iVar6 + 1;
        *param_2 = *param_2 | uVar3;
      } while (iVar2 != iVar6);
    }
    uVar5 = 1;
  }
  return uVar5;
}

