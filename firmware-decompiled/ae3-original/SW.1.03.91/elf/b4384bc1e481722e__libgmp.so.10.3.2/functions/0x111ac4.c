// 功能：功能未能确认；可见对 __gmpz_init、__gmpz_add_ui 的调用。
// rea decompile_all
// name: __gmpz_bin_ui
// address: 0x111ac4
// body: available
// range: 0x111ac4-0x111cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_bin_ui(long param_1,long param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 auStack_20 [4];
  int local_1c;
  ulong *local_18;
  undefined1 auStack_10 [4];
  undefined4 local_c;
  undefined8 *local_8;
  
  if (*(int *)(param_2 + 4) < 0) {
    uVar8 = (uint)param_3 & 1;
    __gmpz_init(auStack_20);
    __gmpz_add_ui(auStack_20,param_2,1);
    local_1c = -local_1c;
  }
  else {
    iVar3 = __gmpz_cmp_ui(param_2,param_3);
    if (iVar3 < 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    uVar8 = 0;
    __gmpz_init(auStack_20);
    __gmpz_sub_ui(auStack_20,param_2,param_3);
  }
  *(undefined4 *)(param_1 + 4) = 1;
  **(undefined8 **)(param_1 + 8) = 1;
  iVar3 = __gmpz_cmp_ui(auStack_20,param_3);
  uVar5 = param_3;
  if (iVar3 < 0) {
    uVar5 = *local_18;
    if (local_1c == 0) {
      uVar5 = 0;
    }
    __gmpz_set_ui(auStack_20,param_3);
  }
  uVar6 = 1;
  __gmpz_init_set_ui(auStack_10,1);
  for (uVar7 = 1; uVar7 <= uVar5; uVar7 = uVar7 + 1) {
    __gmpz_add_ui(auStack_20,auStack_20,1);
    __gmpz_mul(auStack_10,auStack_10,auStack_20);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar6;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar7;
    if (SUB168(auVar1 * auVar2,8) == 0) {
      uVar6 = uVar6 * uVar7;
    }
    else {
      __gmpz_mul(param_1,param_1,auStack_10);
      uVar4 = *(undefined8 *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 4);
      local_c = 1;
      *local_8 = 1;
      __gmpn_divexact_1(uVar4,uVar4,(long)iVar3,uVar6);
      *(uint *)(param_1 + 4) =
           *(int *)(param_1 + 4) -
           (uint)(*(long *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 4) * 8 + -8) == 0);
      uVar6 = uVar7;
    }
  }
  __gmpz_mul(param_1,param_1,auStack_10);
  __gmpn_divexact_1(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 8),
                    (long)*(int *)(param_1 + 4),uVar6);
  *(uint *)(param_1 + 4) =
       (*(int *)(param_1 + 4) -
        (uint)(*(long *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 4) * 8 + -8) == 0) ^
       -uVar8) + uVar8;
  __gmpz_clear(auStack_10);
  __gmpz_clear(auStack_20);
  return;
}

