// 功能：功能未能确认；可见对 __gmpn_binvert、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpn_mu_bdiv_qr
// address: 0x141a8c
// body: available
// range: 0x141a8c-0x14201b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x141bfc to 0x10b280 __gmpn_sub_nc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_mu_bdiv_qr(long param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                      long param_6,long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_8;
  
  param_4 = param_4 - param_6;
  if (param_6 < param_4) {
    lVar8 = 0;
    if (param_6 != 0) {
      lVar8 = (param_4 + -1) / param_6;
    }
    lVar2 = 0;
    if (lVar8 + 1 != 0) {
      lVar2 = (param_4 + -1) / (lVar8 + 1);
    }
    lVar2 = lVar2 + 1;
    lVar1 = lVar2 * 8;
    lVar8 = param_7 + lVar1;
    __gmpn_binvert(param_7,param_5,lVar2,lVar8);
    __gmpn_copyi(param_2,param_3,param_6);
    local_8 = param_3 + param_6 * 8;
    lVar11 = 0;
    plVar6 = (long *)(param_7 + (lVar2 + param_6) * 8);
    lVar9 = param_4;
    while (lVar2 < lVar9) {
      __gmpn_mullo_n(param_1,param_2,param_7,lVar2);
      if (lVar2 < 0xd) {
        __gmpn_mul(lVar8,param_5,param_6,param_1,lVar2);
      }
      else {
        lVar10 = __gmpn_mulmod_bnm1_next_size(param_6);
        lVar3 = param_7 + (lVar10 + lVar2) * 8;
        __gmpn_mulmod_bnm1(lVar8,lVar10,param_5,param_6,param_1,lVar2,lVar3);
        lVar10 = (lVar2 + param_6) - lVar10;
        if (0 < lVar10) {
          uVar4 = __gmpn_sub_n(lVar3,lVar8,param_2,lVar10);
          lVar3 = (lVar10 + lVar2) * 8;
          plVar5 = (long *)(param_7 + lVar3);
          uVar7 = *(ulong *)(param_7 + lVar3);
          *(ulong *)(param_7 + lVar3) = uVar7 - uVar4;
          if (uVar7 < uVar4) {
            do {
              plVar5 = plVar5 + 1;
              lVar3 = *plVar5;
              *plVar5 = lVar3 + -1;
            } while (lVar3 == 0);
          }
        }
      }
      lVar9 = lVar9 - lVar2;
      param_1 = param_1 + lVar1;
      if (param_6 != lVar2) {
        lVar3 = __gmpn_sub_n(param_2,param_2 + lVar2 * 8,param_7 + lVar2 * 0x10,param_6 - lVar2);
        lVar11 = lVar11 + lVar3;
        if (lVar11 == 2) {
          plVar5 = plVar6;
          do {
            lVar11 = *plVar5;
            *plVar5 = lVar11 + 1;
            plVar5 = plVar5 + 1;
          } while (lVar11 + 1 == 0);
          lVar11 = 1;
        }
      }
      lVar11 = __gmpn_sub_nc(param_2 + (param_6 - lVar2) * 8,local_8,plVar6,lVar2,lVar11);
      local_8 = local_8 + lVar1;
    }
    __gmpn_mullo_n(param_1,param_2,param_7,lVar9);
    if (lVar9 < 0xd) {
      __gmpn_mul(lVar8,param_5,param_6,param_1,lVar9);
    }
    else {
      lVar3 = __gmpn_mulmod_bnm1_next_size(param_6);
      lVar1 = param_7 + (lVar3 + lVar2) * 8;
      __gmpn_mulmod_bnm1(lVar8,lVar3,param_5,param_6,param_1,lVar9,lVar1);
      lVar3 = (lVar9 + param_6) - lVar3;
      if (0 < lVar3) {
        lVar10 = (lVar3 + lVar2) * 8;
        uVar4 = __gmpn_sub_n(lVar1,lVar8,param_2,lVar3);
        plVar5 = (long *)(param_7 + lVar10);
        uVar7 = *(ulong *)(param_7 + lVar10);
        *(ulong *)(param_7 + lVar10) = uVar7 - uVar4;
        if (uVar7 < uVar4) {
          do {
            plVar5 = plVar5 + 1;
            lVar8 = *plVar5;
            *plVar5 = lVar8 + -1;
          } while (lVar8 == 0);
        }
      }
    }
    lVar8 = param_6 - lVar9;
    if (lVar9 != param_6) {
      lVar2 = __gmpn_sub_n(param_2,param_2 + lVar9 * 8,param_7 + (lVar2 + lVar9) * 8,lVar8);
      lVar11 = lVar11 + lVar2;
      if (lVar11 == 2) {
        plVar5 = plVar6;
        do {
          lVar11 = *plVar5;
          *plVar5 = lVar11 + 1;
          plVar5 = plVar5 + 1;
        } while (lVar11 + 1 == 0);
        lVar11 = 1;
      }
    }
  }
  else {
    lVar9 = param_4 >> 1;
    param_4 = param_4 - lVar9;
    lVar11 = param_4 * 8;
    lVar8 = param_7 + lVar11;
    __gmpn_binvert(param_7,param_5,param_4,lVar8);
    __gmpn_mullo_n(param_1,param_3,param_7,param_4);
    if (param_4 < 0xd) {
      __gmpn_mul(lVar8,param_5,param_6,param_1,param_4);
    }
    else {
      lVar1 = __gmpn_mulmod_bnm1_next_size(param_6);
      lVar2 = param_7 + (lVar1 + param_4) * 8;
      __gmpn_mulmod_bnm1(lVar8,lVar1,param_5,param_6,param_1,param_4,lVar2);
      lVar1 = (param_6 + param_4) - lVar1;
      if (0 < lVar1) {
        uVar4 = __gmpn_sub_n(lVar2,lVar8,param_3,lVar1);
        lVar2 = (lVar1 + param_4) * 8;
        plVar6 = (long *)(param_7 + lVar2);
        uVar7 = *(ulong *)(param_7 + lVar2);
        *(ulong *)(param_7 + lVar2) = uVar7 - uVar4;
        if (uVar7 < uVar4) {
          do {
            plVar6 = plVar6 + 1;
            lVar2 = *plVar6;
            *plVar6 = lVar2 + -1;
          } while (lVar2 == 0);
        }
      }
    }
    param_1 = param_1 + lVar11;
    lVar11 = __gmpn_sub_n(param_2,param_3 + lVar11,lVar8 + lVar11,param_6);
    __gmpn_mullo_n(param_1,param_2,param_7,lVar9);
    if (lVar9 < 0xd) {
      __gmpn_mul(lVar8,param_5,param_6,param_1,lVar9);
    }
    else {
      lVar1 = __gmpn_mulmod_bnm1_next_size(param_6);
      lVar2 = param_7 + (lVar1 + param_4) * 8;
      __gmpn_mulmod_bnm1(lVar8,lVar1,param_5,param_6,param_1,lVar9,lVar2);
      lVar1 = (lVar9 + param_6) - lVar1;
      if (0 < lVar1) {
        lVar3 = (lVar1 + param_4) * 8;
        uVar4 = __gmpn_sub_n(lVar2,lVar8,param_2,lVar1);
        plVar6 = (long *)(param_7 + lVar3);
        uVar7 = *(ulong *)(param_7 + lVar3);
        *(ulong *)(param_7 + lVar3) = uVar7 - uVar4;
        if (uVar7 < uVar4) {
          do {
            plVar6 = plVar6 + 1;
            lVar8 = *plVar6;
            *plVar6 = lVar8 + -1;
          } while (lVar8 == 0);
        }
      }
    }
    lVar8 = param_6 - lVar9;
    lVar2 = __gmpn_sub_n(param_2,param_2 + lVar9 * 8,param_7 + (param_4 + lVar9) * 8,lVar8);
    lVar11 = lVar11 + lVar2;
    local_8 = (param_6 + param_4) * 8;
    plVar6 = (long *)(param_7 + local_8);
    if (lVar11 == 2) {
      plVar5 = plVar6;
      do {
        lVar11 = *plVar5;
        *plVar5 = lVar11 + 1;
        plVar5 = plVar5 + 1;
      } while (lVar11 + 1 == 0);
      lVar11 = 1;
    }
    local_8 = param_3 + local_8;
  }
  __gmpn_sub_nc(param_2 + lVar8 * 8,local_8,plVar6,lVar9,lVar11);
  return;
}

