// 功能：功能未能确认；可见对 __assert_fail、strcmp 的调用。
// rea decompile_all
// name: rtnl_link_build_change_request
// address: 0x127738
// body: available
// range: 0x127738-0x127877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1277f0 to 0x11b9e0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rtnl_link_build_change_request(long param_1,long param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong local_10;
  undefined8 local_8;
  
  local_8 = 0;
  uVar6 = *(ulong *)(param_2 + 0x30);
  iVar3 = *(int *)(param_1 + 0x48);
  local_10 = CONCAT44(*(undefined4 *)(param_1 + 0x50),iVar3) & 0xffffffff000000ff;
  uVar5 = (uint)uVar6;
  if ((uVar5 >> 9 & 1) != 0) {
    local_8 = CONCAT44(*(uint *)(param_2 + 0x2c8),
                       *(uint *)(param_1 + 0x54) & (*(uint *)(param_2 + 0x2c8) ^ 0xffffffff) |
                       *(uint *)(param_2 + 0x54));
  }
  if ((*(int *)(param_2 + 0x48) != 0) && (iVar3 != *(int *)(param_2 + 0x48))) {
    fprintf(_stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link.c",0x6b9,
            "rtnl_link_build_change_request","link change: family is immutable");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link.c",0x6b9,"rtnl_link_build_change_request");
  }
  if ((((*(ulong *)(param_1 + 0x30) & 0xc00) == 0xc00) && ((uVar5 >> 10 & 1) != 0)) &&
     (iVar1 = strcmp((char *)(param_1 + 0x38),(char *)(param_2 + 0x38)), iVar1 == 0)) {
    *(ulong *)(param_2 + 0x30) = uVar6 & 0xfffffffffffffbff;
  }
  lVar4 = rtnl_link_af_ops_lookup(iVar3);
  if (lVar4 == 0) {
    uVar2 = 0x10;
  }
  else {
    uVar2 = 0x10;
    if (*(int *)(lVar4 + 0x70) != 0) {
      uVar2 = 0x13;
    }
  }
  iVar3 = FUN_00127524(uVar2,&local_10,param_2,param_3,param_4);
  if (0 < iVar3) {
    iVar3 = 0;
  }
  return iVar3;
}

