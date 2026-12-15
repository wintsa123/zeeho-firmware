// 功能：功能未能确认；可见对 LZCOUNT、SUB168 的调用。
// rea decompile_all
// name: __gmpz_get_str
// address: 0x116ac0
// body: available
// range: 0x116ac0-0x116d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * __gmpz_get_str(undefined1 *param_1,uint param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 auStack_e0 [128];
  long local_8;
  
  uVar10 = (ulong)*(int *)(param_3 + 4);
  if ((int)param_2 < 0) {
    if (param_2 != 0xffffffff) {
      if ((int)param_2 < -0x24) {
        return (undefined1 *)0x0;
      }
      pcVar7 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
      param_2 = -param_2;
      goto LAB_00116b10;
    }
    pcVar7 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  }
  else {
    if (1 < (int)param_2) {
      if ((int)param_2 < 0x25) {
        pcVar7 = "0123456789abcdefghijklmnopqrstuvwxyz";
      }
      else {
        if (0x3e < (int)param_2) {
          return (undefined1 *)0x0;
        }
        pcVar7 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
      }
      goto LAB_00116b10;
    }
    pcVar7 = "0123456789abcdefghijklmnopqrstuvwxyz";
  }
  param_2 = 10;
LAB_00116b10:
  if (param_1 == (undefined1 *)0x0) {
    if (uVar10 == 0) {
      uVar5 = 1;
      lVar8 = 1;
    }
    else {
      lVar8 = (long)*(int *)(param_3 + 4) * 8;
      if ((long)uVar10 < 0) {
        lVar8 = uVar10 * -8;
      }
      uVar5 = -uVar10;
      if ((long)uVar10 >= 0) {
        uVar5 = uVar10;
      }
      uVar4 = uVar5 * 0x40 - LZCOUNT(*(undefined8 *)(*(long *)(param_3 + 8) + lVar8 + -8));
      if ((param_2 - 1 & param_2) == 0) {
        uVar6 = (ulong)*(int *)(__gmpn_bases + (long)(int)param_2 * 0x28 + 0x18);
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = ((uVar6 - 1) + uVar4) / uVar6;
        }
      }
      else {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = *(long *)(__gmpn_bases + (long)(int)param_2 * 0x28 + 8) + 1;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar4;
        uVar5 = SUB168(auVar1 * auVar2,8) + 1;
      }
      lVar8 = 1 - ((long)uVar10 >> 0x3f);
    }
    puVar11 = (undefined1 *)(lVar8 + uVar5);
    param_1 = (undefined1 *)(*(code *)__gmp_allocate_func)(puVar11);
  }
  else {
    puVar11 = (undefined1 *)0x0;
  }
  if ((long)uVar10 < 0) {
    uVar10 = -uVar10;
    *param_1 = 0x2d;
    puVar9 = param_1 + 1;
  }
  else {
    puVar9 = param_1;
  }
  local_8 = 0;
  if ((param_2 - 1 & param_2) == 0) {
    puVar12 = *(undefined1 **)(param_3 + 8);
  }
  else {
    uVar5 = (uVar10 | 1) * 8;
    if (uVar5 < 0x7f01) {
      puVar12 = auStack_e0 + (0x80 - (uVar5 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar12 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    __gmpn_copyi(puVar12,*(undefined8 *)(param_3 + 8),uVar10);
  }
  lVar3 = __gmpn_get_str(puVar9,param_2,puVar12,uVar10);
  for (lVar8 = 0; lVar3 != lVar8; lVar8 = lVar8 + 1) {
    puVar9[lVar8] = pcVar7[(byte)puVar9[lVar8]];
  }
  puVar9[lVar8] = 0;
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  if ((puVar11 != (undefined1 *)0x0) && (puVar11 != puVar9 + lVar8 + (1 - (long)param_1))) {
    param_1 = (undefined1 *)(*(code *)__gmp_reallocate_func)(param_1,puVar11);
  }
  return param_1;
}

