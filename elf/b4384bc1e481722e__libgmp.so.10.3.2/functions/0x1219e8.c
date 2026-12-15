// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_divrem_1 的调用。
// rea decompile_all
// name: __gmpn_divrem
// address: 0x1219e8
// body: available
// range: 0x1219e8-0x121c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_divrem(undefined8 param_1,long param_2,undefined8 *param_3,long param_4,undefined8 *param_5,
             long param_6)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_f0 [128];
  long local_8;
  
  puVar1 = auStack_f0 + 0x80;
  puVar3 = auStack_f0 + 0x80;
  if (param_6 == 1) {
    local_8 = 0;
    uVar7 = (param_2 + param_4) * 8;
    if (uVar7 < 0x7f01) {
      puVar3 = auStack_f0 + (0x80 - (uVar7 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar3 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    lVar8 = param_2 + param_4 + -1;
    uVar2 = __gmpn_divrem_1(puVar3,param_2,param_3,param_4,*param_5);
    *param_3 = uVar2;
    __gmpn_copyi(param_1,puVar3,lVar8);
    uVar2 = *(undefined8 *)(puVar3 + lVar8 * 8);
  }
  else {
    if (param_6 == 2) {
      uVar2 = __gmpn_divrem_2();
      return uVar2;
    }
    local_8 = 0;
    lVar8 = param_4 - param_6;
    if (param_2 == 0) {
      uVar7 = (lVar8 + 1) * 8;
      if (uVar7 < 0x7f01) {
        lVar4 = -(uVar7 + 0x1e & 0xfffffffffffffff0);
        puVar1 = auStack_f0 + lVar4 + 0x80;
        puVar3 = auStack_f0 + lVar4 + 0x80;
      }
      else {
        puVar3 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      if ((ulong)(param_6 * 8) < 0x7f01) {
        puVar5 = puVar1 + -(param_6 * 8 + 0x1eU & 0xfffffffffffffff0);
      }
      else {
        puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_tdiv_qr(puVar3,puVar5,0,param_3,param_4,param_5,param_6);
      __gmpn_copyi(param_3,puVar5,param_6);
      __gmpn_copyi(param_1,puVar3,lVar8);
      uVar2 = *(undefined8 *)(puVar3 + lVar8 * 8);
    }
    else {
      uVar7 = (param_2 + param_4) * 8;
      if (uVar7 < 0x7f01) {
        lVar4 = -(uVar7 + 0x1e & 0xfffffffffffffff0);
        puVar3 = auStack_f0 + lVar4 + 0x80;
        puVar5 = auStack_f0 + lVar4 + 0x80;
      }
      else {
        puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      lVar4 = 0;
      do {
        *(undefined8 *)(puVar5 + lVar4 * 8) = 0;
        lVar4 = lVar4 + 1;
      } while (param_2 != lVar4);
      lVar8 = lVar8 + param_2;
      __gmpn_copyi(puVar5 + param_2 * 8,param_3,param_4);
      uVar7 = (lVar8 + 1) * 8;
      if (uVar7 < 0x7f01) {
        lVar4 = -(uVar7 + 0x1e & 0xfffffffffffffff0);
        puVar6 = puVar3 + lVar4;
        puVar3 = puVar3 + lVar4;
      }
      else {
        puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      if ((ulong)(param_6 * 8) < 0x7f01) {
        puVar3 = puVar3 + -(param_6 * 8 + 0x1eU & 0xfffffffffffffff0);
      }
      else {
        puVar3 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_tdiv_qr(puVar6,puVar3,0,puVar5,param_2 + param_4,param_5,param_6);
      __gmpn_copyi(param_3,puVar3,param_6);
      __gmpn_copyi(param_1,puVar6,lVar8);
      uVar2 = *(undefined8 *)(puVar6 + lVar8 * 8);
    }
  }
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return uVar2;
}

