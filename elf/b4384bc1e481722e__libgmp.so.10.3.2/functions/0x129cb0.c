// 功能：功能未能确认；可见对 __gmpn_scan1、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpn_perfect_power_p
// address: 0x129cb0
// body: available
// range: 0x129cb0-0x129fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint __gmpn_perfect_power_p(ulong *param_1,ulong param_2)

{
  undefined2 uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong *unaff_x25;
  ulong auStack_490 [128];
  ulong local_28;
  undefined4 local_1c;
  ulong local_18;
  long local_10;
  long local_8;
  
  puVar3 = auStack_490 + 0x80;
  puVar2 = auStack_490 + 0x80;
  local_28 = param_2;
  if ((long)param_2 < 0) {
    local_28 = -param_2;
  }
  uVar5 = local_28;
  if ((local_28 == 0) || ((local_28 == 1 && (*param_1 == 1)))) {
LAB_00129cec:
    uVar7 = 1;
  }
  else {
    local_8 = 0;
    uVar4 = __gmpn_scan1(param_1,0);
    if (uVar4 == 0) {
      uVar5 = 0;
    }
    else {
      if (uVar4 == 1) {
        return 0;
      }
      local_28 = uVar4 >> 6;
      param_1 = param_1 + local_28;
      if ((uVar5 == local_28 + 1) && ((*param_1 - 1 & *param_1) == 0)) {
        if ((long)param_2 < 0) {
          return (uint)((uVar4 - 1 & uVar4) != 0);
        }
        goto LAB_00129cec;
      }
      local_28 = uVar5 - local_28;
      uVar5 = uVar4 & 0x3f;
      puVar3 = auStack_490 + 0x80;
      if (uVar5 != 0) {
        if (local_28 * 8 < 0x7f01) {
          lVar6 = -(local_28 * 8 + 0x1e & 0xfffffffffffffff0);
          puVar2 = (ulong *)((long)auStack_490 + lVar6 + 0x400);
          unaff_x25 = (ulong *)((long)auStack_490 + lVar6 + 0x400);
        }
        else {
          unaff_x25 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        __gmpn_rshift(unaff_x25,param_1,local_28,uVar5);
        local_28 = local_28 - (unaff_x25[local_28 - 1] == 0);
        puVar3 = puVar2;
        param_1 = unaff_x25;
      }
    }
    uVar7 = (uint)(0x14 < (long)local_28);
    if (100 < (long)local_28) {
      uVar7 = uVar7 + 1;
    }
    local_1c = 0;
    uVar1 = *(undefined2 *)(&DAT_0014d168 + (long)(int)uVar7 * 2);
    local_18 = uVar4;
    uVar4 = __gmpn_trialdiv(param_1,local_28,uVar1,&local_1c);
    if (uVar4 != 0) {
      if (uVar5 == 0) {
        if (local_28 * 8 < 0x7f01) {
          unaff_x25 = (ulong *)((long)puVar3 + -(local_28 * 8 + 0x1e & 0xfffffffffffffff0));
        }
        else {
          unaff_x25 = (ulong *)__gmp_tmp_reentrant_alloc(&local_8);
        }
      }
      do {
        uVar5 = (ulong)(byte)__gmp_binvert_limb_table[uVar4 >> 1 & 0x7f];
        lVar6 = uVar5 * 2 - uVar5 * uVar5 * uVar4;
        lVar6 = lVar6 * 2 - lVar6 * lVar6 * uVar4;
        local_10 = lVar6 * 2 - lVar6 * lVar6 * uVar4;
        uVar5 = __gmpn_remove(unaff_x25,&local_28,param_1,local_28,&local_10,1,0xffffffffffffffff);
        if (local_18 != 0) {
          uVar5 = __gmpn_gcd_1(&local_18,1,uVar5);
        }
        local_18 = uVar5;
        if (uVar5 == 1) {
          uVar7 = 0;
          goto LAB_00129ef4;
        }
        if (*unaff_x25 == 1 && local_28 == 1) {
          if ((long)param_2 < 0) {
            uVar7 = (uint)((uVar5 - 1 & uVar5) != 0);
          }
          else {
            uVar7 = 1;
          }
          goto LAB_00129ef4;
        }
        uVar4 = __gmpn_trialdiv(unaff_x25,local_28,uVar1,&local_1c);
        param_1 = unaff_x25;
      } while (uVar4 != 0);
    }
    uVar5 = local_28 * 0x40 - LZCOUNT(param_1[local_28 - 1]);
    local_10 = (long)(*(double *)(&DAT_0014d170 + (long)(int)uVar7 * 8) * (double)uVar5 + 1e-09) + 1
    ;
    uVar7 = FUN_00129af0(param_1,local_28,local_10,local_18,uVar5,param_2 >> 0x3f);
LAB_00129ef4:
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return uVar7;
}

