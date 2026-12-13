// 功能：调用 WifiData::cast_IndicatorStateChanged 处理状态变化。
// rea decompile_all
// name: FUN_006cb210
// address: 0x6cb210
// body: available
// range: 0x6cb210-0x6cb2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x6cb228 to 0x6cb1e0 WifiData::QRcodeVisble (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6cb288 to 0x6cb1c8 WifiData::cast_IndicatorStateChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6cb298 to 0x64b0e8 FUN_0064b0e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006cb210(WifiData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      WifiData::cast_IndicatorStateChanged(param_1);
      return;
    }
    if (param_3 == 1) {
      WifiData::QRcodeVisble(param_1,*(uchar *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if (((code *)*puVar1 == WifiData::cast_IndicatorStateChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (((code *)*puVar1 == WifiData::QRcodeVisble) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 0) {
      *(WifiData *)*param_4 = param_1[0x30];
      return;
    }
  }
  else if ((param_2 == 2) && (param_3 == 0)) {
    FUN_0064b0e8(param_1,*(undefined1 *)*param_4);
    return;
  }
  return;
}

