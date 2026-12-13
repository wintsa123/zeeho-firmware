// 功能：功能未能确认；可见对 __gmpz_init2、__gmpz_setbit 的调用。
// rea decompile_all
// name: FUN_00148e80
// address: 0x148e80
// body: available
// range: 0x148e80-0x14906b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00148e80(long param_1,undefined8 param_2)

{
  int iVar1;
  bool bVar2;
  ulong *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_40 [16];
  ulong auStack_30 [2];
  undefined1 auStack_20 [4];
  int local_1c;
  ulong local_10 [2];
  
  puVar5 = *(undefined4 **)(param_1 + 8);
  __gmpz_init2(auStack_40,0x4de2);
  __gmpz_init2(auStack_30,0x4de1);
  uVar7 = 0x40118124;
  __gmpz_setbit(auStack_40,0x4de1);
  uVar6 = 0x20000000;
  __gmpz_sub_ui(auStack_40,auStack_40,0x4e3b);
  __gmpz_mod(auStack_30,param_2,auStack_40);
  iVar1 = 0x1e;
  __gmpz_clear(auStack_40);
  __gmpz_add_ui(auStack_30,auStack_30,2);
  __gmpz_init2(auStack_20,0x4de1);
  __gmpz_init_set(local_10,auStack_30);
  do {
    puVar3 = auStack_30;
    while( true ) {
      __gmpz_mul(auStack_30,auStack_30,puVar3);
      while (__gmpz_tdiv_q_2exp(auStack_20,auStack_30,0x4de1), local_1c != 0) {
        __gmpz_tdiv_r_2exp(auStack_30,auStack_30,0x4de1);
        __gmpz_addmul_ui(auStack_30,auStack_20,0x4e37);
      }
      if ((uVar7 & uVar6) == 0) break;
      uVar7 = uVar7 ^ uVar6;
      puVar3 = local_10;
    }
    uVar6 = uVar6 >> 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  __gmpz_clear(auStack_20);
  __gmpz_clear(local_10);
  iVar1 = __gmpz_tstbit(auStack_30,0x4de0);
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar4 = 0x80000000;
  }
  *puVar5 = uVar4;
  __gmpz_clrbit(auStack_30,0x4de0);
  __gmpz_export(puVar5 + 1,local_10,0xffffffff,4,0,0,auStack_30);
  __gmpz_clear(auStack_30);
  bVar2 = false;
  for (uVar6 = local_10[0] + 1; uVar6 < 0x270; uVar6 = uVar6 + 1) {
    puVar5[uVar6] = 0;
    bVar2 = true;
  }
  local_10[0] = local_10[0] + 1;
  if (bVar2) {
    local_10[0] = uVar6;
  }
  __gmp_mt_recalc_buffer(puVar5);
  __gmp_mt_recalc_buffer(puVar5);
  __gmp_mt_recalc_buffer(puVar5);
  puVar5[0x270] = 0x80;
  return;
}

