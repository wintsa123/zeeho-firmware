// 功能：功能未能确认；检查条件 param_2 == 4。
// rea decompile_all
// name: FUN_0068d8d4
// address: 0x68d8d4
// body: available
// range: 0x68d8d4-0x68d8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0068d8d4(long param_1,byte param_2,char param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if ((param_3 - 0x10U & 0xef) != 0) {
    return 1;
  }
  if (param_2 == 4) {
    FUN_0068bcd0(param_1,0xffffffff);
    return 1;
  }
  if (param_2 < 5) {
    if (param_2 == 2) {
      iVar1 = *(int *)(param_1 + 0x24) + -1;
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      FUN_00689f40(param_1,iVar1);
      return 1;
    }
    if (param_2 == 3) {
      uStack_18 = 0xffffffffffffffff;
      uStack_10 = 0;
      uStack_8 = 0;
      iVar2 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                        (*(long **)(param_1 + 0x28),&uStack_18);
      iVar1 = *(int *)(param_1 + 0x24) + 1;
      if (iVar2 + -1 < iVar1) {
        iVar1 = iVar2 + -1;
      }
      FUN_00689f40(param_1,iVar1);
      return 1;
    }
  }
  else {
    if (param_2 == 6) {
      return 1;
    }
    if (param_2 < 6) {
      FUN_0068bcd0(param_1,1);
      return 1;
    }
    if (param_2 == 7) {
      FUN_005ef5c8();
      return 1;
    }
  }
  return 0;
}

