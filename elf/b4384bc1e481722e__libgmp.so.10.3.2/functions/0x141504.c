// 功能：功能未能确认；可见对 __gmpn_binvert、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpn_mu_bdiv_q
// address: 0x141504
// body: available
// range: 0x141504-0x1419a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x141698 to 0x10b930 __gmpn_mullo_n (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_mu_bdiv_q(long param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                     long param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long local_8;
  
  if (param_5 < param_3) {
    lVar10 = 0;
    if (param_5 != 0) {
      lVar10 = (param_3 + -1) / param_5;
    }
    lVar17 = 0;
    if (lVar10 + 1 != 0) {
      lVar17 = (param_3 + -1) / (lVar10 + 1);
    }
    lVar17 = lVar17 + 1;
    lVar5 = lVar17 + param_5;
    lVar4 = lVar17 * 8;
    lVar10 = param_6 + lVar4;
    lVar8 = param_6 + lVar5 * 8;
    __gmpn_binvert(param_6,param_4,lVar17,lVar10);
    __gmpn_copyi(lVar10,param_2,param_5);
    local_8 = param_2 + param_5 * 8;
    __gmpn_mullo_n(param_1,lVar10,param_6,lVar17);
    iVar2 = 0;
    lVar16 = param_6 + lVar17 * 0x10;
    lVar9 = param_6 + (lVar17 + lVar5) * 8;
    plVar12 = (long *)(param_6 + (param_5 + lVar5) * 8);
    for (lVar15 = param_3 - lVar17; lVar17 < lVar15; lVar15 = lVar15 - lVar17) {
      if (lVar17 < 0xd) {
        __gmpn_mul(lVar8,param_4,param_5,param_1,lVar17);
      }
      else {
        lVar7 = __gmpn_mulmod_bnm1_next_size(param_5);
        lVar6 = param_6 + (lVar7 + lVar5) * 8;
        __gmpn_mulmod_bnm1(lVar8,lVar7,param_4,param_5,param_1,lVar17,lVar6);
        lVar7 = lVar5 - lVar7;
        if (0 < lVar7) {
          iVar1 = __gmpn_sub_n(lVar6,lVar8,lVar10,lVar7);
          lVar6 = (lVar7 + lVar5) * 8;
          plVar11 = (long *)(param_6 + lVar6);
          uVar13 = *(ulong *)(param_6 + lVar6);
          *(ulong *)(param_6 + lVar6) = uVar13 - (long)iVar1;
          if (uVar13 < (ulong)(long)iVar1) {
            do {
              plVar11 = plVar11 + 1;
              lVar6 = *plVar11;
              *plVar11 = lVar6 + -1;
            } while (lVar6 == 0);
          }
        }
      }
      param_1 = param_1 + lVar4;
      if (param_5 != lVar17) {
        iVar1 = __gmpn_sub_n(lVar10,lVar16,lVar9,param_5 - lVar17);
        iVar2 = iVar2 + iVar1;
        if (iVar2 == 2) {
          plVar11 = plVar12;
          do {
            lVar6 = *plVar11;
            *plVar11 = lVar6 + 1;
            plVar11 = plVar11 + 1;
          } while (lVar6 + 1 == 0);
          iVar2 = 1;
        }
      }
      iVar2 = __gmpn_sub_nc(param_6 + param_5 * 8,local_8,plVar12,lVar17,(long)iVar2);
      local_8 = local_8 + lVar4;
      __gmpn_mullo_n(param_1,lVar10,param_6,lVar17);
    }
    if (lVar17 < 0xd) {
      __gmpn_mul(lVar8,param_4,param_5,param_1,lVar17);
    }
    else {
      lVar7 = __gmpn_mulmod_bnm1_next_size(param_5);
      lVar6 = param_6 + (lVar7 + lVar5) * 8;
      __gmpn_mulmod_bnm1(lVar8,lVar7,param_4,param_5,param_1,lVar17,lVar6);
      lVar7 = lVar5 - lVar7;
      if (0 < lVar7) {
        iVar1 = __gmpn_sub_n(lVar6,lVar8,lVar10,lVar7);
        lVar5 = (lVar7 + lVar5) * 8;
        plVar11 = (long *)(param_6 + lVar5);
        uVar13 = *(ulong *)(param_6 + lVar5);
        *(ulong *)(param_6 + lVar5) = uVar13 - (long)iVar1;
        if (uVar13 < (ulong)(long)iVar1) {
          do {
            plVar11 = plVar11 + 1;
            lVar5 = *plVar11;
            *plVar11 = lVar5 + -1;
          } while (lVar5 == 0);
        }
      }
    }
    lVar17 = param_5 - lVar17;
    param_1 = param_1 + lVar4;
    if (lVar17 != 0) {
      iVar1 = __gmpn_sub_n(lVar10,lVar16,lVar9,lVar17);
      iVar2 = iVar2 + iVar1;
      if (iVar2 == 2) {
        plVar11 = plVar12;
        do {
          lVar5 = *plVar11;
          *plVar11 = lVar5 + 1;
          plVar11 = plVar11 + 1;
        } while (lVar5 + 1 == 0);
        iVar2 = 1;
      }
    }
    __gmpn_sub_nc(param_6 + param_5 * 8,local_8,plVar12,lVar15 - lVar17,(long)iVar2);
  }
  else {
    lVar15 = param_3 >> 1;
    lVar5 = param_3 - lVar15;
    lVar17 = lVar5 * 8;
    lVar10 = param_6 + lVar17;
    __gmpn_binvert(param_6,param_4,lVar5,lVar10);
    __gmpn_mullo_n(param_1,param_2,param_6,lVar5);
    if (lVar5 < 0xd) {
      __gmpn_mul(lVar10,param_4,param_3,param_1,lVar5);
    }
    else {
      lVar8 = __gmpn_mulmod_bnm1_next_size(param_3);
      lVar16 = (param_3 + lVar5) - lVar8;
      __gmpn_mulmod_bnm1(lVar10,lVar8,param_4,param_3,param_1,lVar5,param_6 + (lVar8 + lVar5) * 8);
      if (0 < lVar16) {
        lVar8 = lVar16;
        do {
          lVar9 = lVar8 + -1;
          if (lVar8 == 0) {
            uVar3 = 0;
            goto LAB_0014196c;
          }
          uVar14 = *(ulong *)(lVar10 + lVar9 * 8);
          uVar13 = *(ulong *)(param_2 + lVar9 * 8);
          lVar8 = lVar9;
        } while (uVar14 == uVar13);
        uVar3 = 0xffffffff;
        if (uVar13 < uVar14) {
          uVar3 = 0;
        }
LAB_0014196c:
        lVar5 = (lVar16 + lVar5) * 8;
        plVar12 = (long *)(param_6 + lVar5);
        uVar13 = *(ulong *)(param_6 + lVar5);
        *(ulong *)(param_6 + lVar5) = uVar13 - (uVar3 >> 0x1f);
        if (uVar13 < uVar3 >> 0x1f) {
          do {
            plVar12 = plVar12 + 1;
            lVar5 = *plVar12;
            *plVar12 = lVar5 + -1;
          } while (lVar5 == 0);
        }
      }
    }
    __gmpn_sub_n(lVar10,param_2 + lVar17,lVar10 + lVar17,lVar15);
    param_1 = param_1 + lVar17;
  }
  __gmpn_mullo_n(param_1,lVar10,param_6,lVar15);
  return;
}

