// 功能：功能未能确认；函数体调用了 FUN_0019d270、FUN_0019d150。
// rea decompile_all
// name: FUN_001ab1e8
// address: 0x1ab1e8
// body: available
// range: 0x1ab1e8-0x1ab2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ab2b8 to 0x19d4e8 FUN_0019d4e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab1e8(undefined8 *param_1,undefined8 *param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  
  iVar1 = param_3 << 1;
  uVar2 = param_3 - 1;
  param_1[(long)iVar1 + -1] = 0;
  puVar4 = param_1 + 1;
  *param_1 = 0;
  if ((int)uVar2 < 1) {
    puVar6 = param_2;
  }
  else {
    uVar3 = FUN_0019d270(puVar4,param_2 + 1,uVar2,*param_2);
    *(undefined8 *)
     ((long)puVar4 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3)) = uVar3;
    puVar4 = param_1 + 3;
    puVar6 = param_2 + 1;
  }
  puVar5 = puVar4 + (long)(int)uVar2 + -1;
  for (iVar7 = param_3 + -2; 0 < iVar7; iVar7 = iVar7 + -1) {
    uVar3 = FUN_0019d150(puVar4,puVar6 + 1,iVar7,*puVar6);
    *puVar5 = uVar3;
    puVar4 = puVar4 + 2;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0019d4e8(param_1,param_1,param_1,iVar1);
  FUN_0019d340(param_4,param_2,param_3);
  FUN_0019d4e8(param_1,param_1,param_4,iVar1);
  return;
}

