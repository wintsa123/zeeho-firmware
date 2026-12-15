// 功能：功能未能确认；可见对 PasswordUnlockData::verifySuccess 的调用。
// rea decompile_all
// name: FUN_00630c58
// address: 0x630c58
// body: available
// range: 0x630c58-0x630d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x630d00 to 0x6c47e0 PasswordUnlockData::verifySuccess (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00630c58(long param_1,ulong param_2)

{
  PasswordUnlockData *this;
  long *plVar1;
  ulong uVar2;
  
  uVar2 = param_2 >> 8 & 0xff;
  _mmi_vlog(6,"PasswordUnlockData",0x78,"onVerifyReuslt==>isSuccess:%d, remainTimes:%d",
            (uint)param_2 & 0xff,uVar2);
  if ((param_2 & 0xff) == 0) {
    FUN_00630c18(*(undefined8 *)(param_1 + 8),1);
    FUN_00630c40(*(undefined8 *)(param_1 + 8),uVar2);
    plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x40);
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x68) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00630ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x10))(plVar1,7);
    return;
  }
  this = *(PasswordUnlockData **)(param_1 + 8);
  this[0x6c] = (PasswordUnlockData)0x1;
  PasswordUnlockData::verifySuccess(this);
  return;
}

