// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpn_sqrtrem
// address: 0x127f48
// body: available
// range: 0x127f48-0x1282ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_sqrtrem(ulong *param_1,long *param_2,long *param_3,ulong param_4)

{
  uint uVar1;
  long *plVar2;
  undefined1 *puVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long alStack_480 [128];
  ulong local_18;
  long local_10;
  long local_8;
  
  plVar2 = alStack_480 + 0x80;
  uVar10 = param_3[param_4 - 1];
  if ((uVar10 & 0xc000000000000000) == 0) {
    iVar4 = (int)LZCOUNT(uVar10) >> 1;
    if (param_4 != 1) goto LAB_00128274;
    uVar5 = FUN_00127600(&local_10,uVar10 << ((ulong)(uint)(iVar4 << 1) & 0x3f));
    uVar5 = uVar5 >> iVar4;
    *param_1 = uVar5;
    if (param_2 == (long *)0x0) goto LAB_00127fdc;
    local_10 = uVar10 - uVar5 * uVar5;
  }
  else {
    if (param_4 != 1) {
      iVar4 = 0;
LAB_00128274:
      uVar10 = (long)(param_4 + 1) / 2;
      if (param_2 == (long *)0x0 && 8 < (long)param_4) {
        iVar4 = FUN_00127b20(param_1,param_3,uVar10,iVar4,(uint)param_4 & 1);
        return (long)iVar4;
      }
      local_8 = 0;
      lVar9 = (long)(param_4 + 1) / 4 + 1;
      if ((param_4 & 1) == 0 && iVar4 == 0) {
        plVar6 = alStack_480 + 0x80;
        if (param_3 != param_2) {
          if (param_2 == (long *)0x0) {
            lVar8 = -(param_4 * 8 + 0x1e & 0xfffffffffffffff0);
            plVar2 = (long *)((long)alStack_480 + lVar8 + 0x400);
            param_2 = (long *)((long)alStack_480 + lVar8 + 0x400);
          }
          __gmpn_copyi(param_2,param_3,param_4);
          plVar6 = plVar2;
        }
        uVar5 = lVar9 * 8;
        if (uVar5 < 0x7f01) {
          puVar3 = (undefined1 *)((long)plVar6 + -(uVar5 + 0x1e & 0xfffffffffffffff0));
        }
        else {
          puVar3 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        lVar9 = FUN_00127828(param_1,param_2,uVar10,0,puVar3);
        param_2[uVar10] = lVar9;
        uVar10 = uVar10 + lVar9;
      }
      else {
        uVar5 = (lVar9 + uVar10 * 2) * 8;
        if (uVar5 < 0x7f01) {
          plVar6 = (long *)((long)alStack_480 + (0x400 - (uVar5 + 0x1e & 0xfffffffffffffff0)));
        }
        else {
          plVar6 = (long *)__gmp_tmp_reentrant_alloc(&local_8);
        }
        *plVar6 = 0;
        if (iVar4 == 0) {
          __gmpn_copyi(plVar6 + (param_4 & 1),param_3,param_4);
        }
        else {
          __gmpn_lshift(plVar6 + (param_4 & 1),param_3,param_4,iVar4 << 1);
        }
        uVar1 = ((uint)param_4 & 1) * 0x20 + iVar4;
        lVar8 = 1L << ((ulong)uVar1 & 0x3f);
        lVar9 = lVar8 + -2;
        if (param_2 != (long *)0x0) {
          lVar9 = 0;
        }
        local_10 = FUN_00127828(param_1,plVar6,uVar10,lVar9,plVar6 + uVar10 * 2);
        local_18 = lVar8 - 1U & *param_1;
        lVar9 = __gmpn_addmul_1(plVar6,param_1,uVar10,local_18 << 1);
        local_10 = local_10 + lVar9;
        uVar5 = __gmpn_submul_1(plVar6,&local_18,1,local_18);
        if (1 < (long)uVar10) {
          uVar7 = plVar6[1];
          plVar6[1] = uVar7 - uVar5;
          if (uVar7 < uVar5) {
            uVar5 = 2;
            do {
              if (uVar5 == uVar10) {
                uVar5 = 1;
                goto LAB_00128100;
              }
              lVar9 = plVar6[uVar5];
              plVar6[uVar5] = lVar9 + -1;
              uVar5 = uVar5 + 1;
            } while (lVar9 == 0);
          }
          uVar5 = 0;
        }
LAB_00128100:
        local_10 = local_10 - uVar5;
        __gmpn_rshift(param_1,param_1,uVar10,(ulong)uVar1);
        uVar1 = uVar1 * 2;
        if (param_2 == (long *)0x0) {
          param_2 = plVar6;
        }
        (plVar6 + uVar10 * 2)[-uVar10] = local_10;
        if (uVar1 < 0x40) {
          uVar10 = uVar10 + 1;
        }
        else {
          plVar6 = plVar6 + 1;
          uVar1 = uVar1 - 0x40;
        }
        if (uVar1 == 0) {
          __gmpn_copyi(param_2,plVar6,uVar10);
        }
        else {
          __gmpn_rshift();
        }
      }
      for (; (0 < (long)uVar10 && (param_2[uVar10 - 1] == 0)); uVar10 = uVar10 - 1) {
      }
      if (local_8 == 0) {
        return uVar10;
      }
      __gmp_tmp_reentrant_free();
      return uVar10;
    }
    uVar10 = FUN_00127600(&local_10,uVar10);
    *param_1 = uVar10;
    if (param_2 == (long *)0x0) goto LAB_00127fdc;
  }
  *param_2 = local_10;
LAB_00127fdc:
  return (ulong)(local_10 != 0);
}

