// 功能：调用 PasswordUnlockData::passwordChanged 处理状态变化。
// rea decompile_all
// name: FUN_006315c0
// address: 0x6315c0
// body: available
// range: 0x6315c0-0x6316d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x63169c to 0x6c4780 PasswordUnlockData::passwordChanged (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006315c0(PasswordUnlockData *param_1)

{
  long lVar1;
  PasswordUnlockData *pPVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  if (((param_1[0x52] != (PasswordUnlockData)0x0) || (param_1[0x6c] != (PasswordUnlockData)0x0)) ||
     (param_1[0x51] == (PasswordUnlockData)0x0)) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x68);
  if (3 < uVar3) {
    return;
  }
  pPVar2 = param_1 + 0x58;
  if (1 < **(uint **)(param_1 + 0x58)) {
    FUN_006322f8(pPVar2,(*(uint **)(param_1 + 0x58))[1]);
  }
  puVar5 = *(uint **)(param_1 + 0x58);
  lVar1 = (long)(int)puVar5[2] + (long)(int)uVar3;
  puVar5[lVar1 * 2 + 4] = puVar5[lVar1 * 2 + 4] + 1;
  iVar4 = *(int *)(param_1 + 0x68);
  if (1 < *puVar5) {
    FUN_006322f8(pPVar2,*(undefined4 *)(*(long *)(param_1 + 0x58) + 4));
    puVar5 = *(uint **)(param_1 + 0x58);
  }
  if (9 < (int)puVar5[((long)(int)puVar5[2] + (long)iVar4) * 2 + 4]) {
    iVar4 = *(int *)(param_1 + 0x68);
    if (1 < *puVar5) {
      FUN_006322f8(pPVar2,*(undefined4 *)(*(long *)(param_1 + 0x58) + 4));
      puVar5 = *(uint **)(param_1 + 0x58);
    }
    puVar5[((long)(int)puVar5[2] + (long)iVar4) * 2 + 4] = 0;
  }
  PasswordUnlockData::passwordChanged(param_1);
  return;
}

