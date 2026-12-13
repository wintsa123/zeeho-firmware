// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpz_sub_ui 的调用。
// rea decompile_all
// name: __gmpz_millerrabin
// address: 0x118fdc
// body: available
// range: 0x118fdc-0x1192cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte __gmpz_millerrabin(long param_1,int param_2)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  undefined1 auStack_170 [128];
  long local_78;
  uint local_70 [2];
  undefined1 *local_68;
  uint local_60 [2];
  undefined1 *local_58;
  uint local_50 [2];
  undefined1 *local_48;
  uint local_40 [2];
  undefined1 *local_38;
  uint local_30 [2];
  undefined1 *local_28;
  undefined1 auStack_20 [32];
  
  puVar2 = auStack_170 + 0x80;
  local_70[0] = *(int *)(param_1 + 4) + 1;
  local_78 = 0;
  uVar5 = -(ulong)(local_70[0] >> 0x1f) & 0xfffffff800000000 | (ulong)local_70[0] << 3;
  if (uVar5 < 0x7f01) {
    lVar1 = -(uVar5 + 0x1e & 0xfffffffffffffff0);
    puVar2 = auStack_170 + lVar1 + 0x80;
    local_68 = auStack_170 + lVar1 + 0x80;
  }
  else {
    local_68 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_78);
  }
  __gmpz_sub_ui(local_70,param_1,1);
  local_50[0] = *(int *)(param_1 + 4) + 1;
  uVar5 = -(ulong)(local_50[0] >> 0x1f) & 0xfffffff800000000 | (ulong)local_50[0] << 3;
  if (uVar5 < 0x7f01) {
    lVar1 = -(uVar5 + 0x1e & 0xfffffffffffffff0);
    local_48 = puVar2 + lVar1;
    puVar2 = puVar2 + lVar1;
  }
  else {
    local_48 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_78);
  }
  local_40[0] = *(uint *)(param_1 + 4) << 1;
  uVar5 = -(ulong)((*(uint *)(param_1 + 4) & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
          (ulong)local_40[0] << 3;
  if (uVar5 < 0x7f01) {
    lVar1 = -(uVar5 + 0x10);
    local_38 = puVar2 + lVar1;
    puVar2 = puVar2 + lVar1;
  }
  else {
    local_38 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_78);
  }
  __gmpz_set_ui(local_50,0xd2);
  __gmpz_powm(local_40,local_50,local_70,param_1);
  iVar3 = __gmpz_cmp_ui(local_40,1);
  if (iVar3 == 0) {
    local_30[0] = *(uint *)(param_1 + 4);
    uVar5 = -(ulong)(local_30[0] >> 0x1f) & 0xfffffff800000000 | (ulong)local_30[0] << 3;
    if (uVar5 < 0x7f01) {
      lVar1 = -(uVar5 + 0x1e & 0xfffffffffffffff0);
      local_28 = puVar2 + lVar1;
      puVar2 = puVar2 + lVar1;
    }
    else {
      local_28 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_78);
    }
    uVar5 = __gmpz_scan1(local_70,0);
    __gmpz_tdiv_q_2exp(local_30,local_70,uVar5);
    local_60[0] = *(int *)(param_1 + 4) + 1;
    uVar6 = -(ulong)(local_60[0] >> 0x1f) & 0xfffffff800000000 | (ulong)local_60[0] << 3;
    if (uVar6 < 0x7f01) {
      local_58 = puVar2 + -(uVar6 + 0x1e & 0xfffffffffffffff0);
    }
    else {
      local_58 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_78);
    }
    __gmpz_sub_ui(local_60,param_1,3);
    bVar7 = 1;
    __gmp_randinit_default(auStack_20);
    for (iVar3 = 0; (iVar3 < param_2 & bVar7) != 0; iVar3 = iVar3 + 1) {
      __gmpz_urandomm(local_50,auStack_20,local_60);
      __gmpz_add_ui(local_50,local_50,2);
      __gmpz_powm(local_40,local_50,local_30,param_1);
      iVar4 = __gmpz_cmp_ui(local_40,1);
      if ((iVar4 == 0) || (iVar4 = __gmpz_cmp(local_40,local_70), iVar4 == 0)) {
LAB_0011925c:
        bVar7 = 1;
      }
      else {
        for (uVar6 = 1; uVar6 < uVar5; uVar6 = uVar6 + 1) {
          __gmpz_powm_ui(local_40,local_40,2,param_1);
          iVar4 = __gmpz_cmp(local_40,local_70);
          if (iVar4 == 0) goto LAB_0011925c;
          iVar4 = __gmpz_cmp_ui(local_40,1);
          if (iVar4 < 1) break;
        }
        bVar7 = 0;
      }
    }
    __gmp_randclear(auStack_20);
  }
  else {
    bVar7 = 0;
  }
  if (local_78 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return bVar7;
}

