// 功能：功能未能确认；可见对 ecLog、operator_new__ 的调用。
// rea decompile_all
// name: CarbitECSDK::EC_ParseH264Header
// address: 0x300d28
// body: available
// range: 0x300d28-0x300ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x300ff4 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::EC_ParseH264Header(unsigned char*, unsigned int, int*, int*) */

undefined8 CarbitECSDK::EC_ParseH264Header(uchar *param_1,uint param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int extraout_w9;
  int extraout_w9_00;
  undefined4 *extraout_x9;
  undefined4 *extraout_x10;
  void *extraout_x11;
  uint local_4;
  
  local_4 = 3;
  iVar3 = 0;
  do {
    uVar2 = local_4 & 0x1f;
    local_4 = local_4 + 1;
    iVar3 = (uint)(((uint)*param_1 & 0x80 >> uVar2) != 0) + iVar3 * 2;
  } while (local_4 != 8);
  if (iVar3 != 7) {
    ecLog(1,1,"DEBUG","[ECBase]EC_ParseH264Header() failed");
    return 0;
  }
  iVar3 = 8;
  do {
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x10);
  local_4 = 0x20;
  FUN_00300c10(param_1,param_2,&local_4,param_1[1]);
  if ((extraout_w9 == 100 || extraout_w9 == 0x6e) || (extraout_w9 == 0x7a || extraout_w9 == 0x90)) {
    iVar3 = FUN_00300c10(param_1,param_2,&local_4);
    if (iVar3 == 3) {
      local_4 = local_4 + 1;
    }
    FUN_00300c10(param_1,param_2,&local_4);
    FUN_00300c10(param_1,param_2);
    uVar2 = local_4 + 1;
    uVar1 = local_4 + 2;
    local_4 = local_4 + 10;
    if (((uint)param_1[uVar2 >> 3] & 0x80 >> (uVar2 & 7)) == 0) {
      local_4 = uVar1;
    }
  }
  FUN_00300c10(param_1,param_2,&local_4);
  iVar3 = FUN_00300c10(param_1,param_2);
  if (iVar3 == 0) {
    FUN_00300c10(param_1,param_2);
  }
  else if (iVar3 == 1) {
    local_4 = local_4 + 1;
    FUN_00300cf0(param_1,param_2);
    FUN_00300cf0(param_1,param_2);
    iVar3 = FUN_00300c10(param_1,param_2);
    if (0x1ffffffffffffffe < (ulong)(long)iVar3) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar5 = operator_new__((long)iVar3 << 2);
    if (0 < iVar3) {
      do {
        uVar4 = FUN_00300cf0(param_1,param_2,&local_4);
        *extraout_x9 = uVar4;
        pvVar5 = extraout_x11;
      } while (extraout_x10 != extraout_x9 + 1);
    }
    operator_delete__(pvVar5);
  }
  FUN_00300c10(param_1,param_2,&local_4);
  local_4 = local_4 + 1;
  FUN_00300c10(param_1,param_2);
  iVar3 = FUN_00300c10(param_1,param_2);
  *param_3 = (extraout_w9_00 + 1) * 0x10;
  *param_4 = (iVar3 + 1) * 0x10;
  ecLog(1,1,"DEBUG","[ECBase]EC_ParseH264Header(),pWidth=%d,pHeight=%d",*param_3);
  return 1;
}

