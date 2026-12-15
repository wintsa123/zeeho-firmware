// 功能：功能未能确认；可见对 __gmpn_toom_eval_pm2rexp、__gmpn_toom22_mul 的调用。
// rea decompile_all
// name: __gmpn_toom8h_mul
// address: 0x135b88
// body: available
// range: 0x135b88-0x1368a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpn_toom8h_mul(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6
                      )

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  uint local_34;
  int local_28;
  int local_24;
  long local_10;
  long local_8;
  
  if (param_3 != param_5) {
    lVar12 = param_5 >> 1;
    iVar10 = 10;
    lVar14 = param_3 * 10;
    if (lVar12 * 0x15 <= lVar14) {
      if (param_3 * 0xd < param_5 * 0x10) {
        iVar11 = 8;
LAB_00136338:
        iVar10 = 9;
      }
      else {
        if (lVar14 < lVar12 * 0x1b) {
          iVar11 = 7;
          goto LAB_00136338;
        }
        if (lVar14 < lVar12 * 0x21) {
          iVar11 = 7;
        }
        else if (param_3 * 4 < param_5 * 7) {
          iVar11 = 6;
        }
        else {
          iVar11 = 6;
          if (param_5 * 0xd <= param_3 * 6) {
            if (param_5 * 9 <= param_3 * 4) {
              if (param_3 * 7 < param_5 * 0x14) {
                iVar11 = 5;
                iVar10 = 0xc;
              }
              else {
                iVar11 = 4;
                iVar10 = 0xd;
                if (param_3 * 9 < param_5 * 0x1c) {
                  iVar10 = 0xc;
                }
              }
              goto LAB_001362b0;
            }
            iVar11 = 5;
          }
          iVar10 = 0xb;
        }
      }
LAB_001362b0:
      uVar17 = (ulong)iVar10;
      local_34 = iVar11 + iVar10 & 1;
      uVar15 = (ulong)iVar11;
      if ((long)(uVar15 * param_3) < (long)(uVar17 * param_5)) {
        uVar18 = 0;
        if (uVar15 != 0) {
          uVar18 = (param_5 - 1U) / uVar15;
        }
      }
      else {
        uVar18 = 0;
        if (uVar17 != 0) {
          uVar18 = (param_3 - 1U) / uVar17;
        }
      }
      local_28 = iVar10 + -1;
      local_24 = iVar11 + -1;
      lVar12 = uVar18 + 1;
      local_10 = param_3 - local_28 * lVar12;
      local_8 = param_5 - local_24 * lVar12;
      if (local_34 != 0) {
        if (local_10 < 1) {
          local_28 = iVar10 + -2;
          local_10 = local_10 + lVar12;
        }
        else {
          if (0 < local_8) goto LAB_00135c00;
          local_24 = iVar11 + -2;
          local_8 = local_8 + lVar12;
        }
        local_34 = 0;
      }
      goto LAB_00135c00;
    }
  }
  local_34 = 0;
  lVar12 = (param_3 + -1 >> 3) + 1;
  local_10 = lVar12 * -7 + param_3;
  local_8 = lVar12 * -7 + param_5;
  local_28 = 7;
  local_24 = 7;
LAB_00135c00:
  lVar19 = param_1 + lVar12 * 0x58;
  lVar13 = param_1 + lVar12 * 0x68 + 0x10;
  uVar8 = __gmpn_toom_eval_pm2rexp(lVar13,lVar19,local_28,param_2,lVar12,local_10,3,param_1);
  lVar16 = param_1 + lVar12 * 0x60 + 8;
  lVar4 = param_6 + lVar12 * 0x60 + 0x20;
  uVar9 = __gmpn_toom_eval_pm2rexp(lVar4,lVar16,local_24,param_4,lVar12,local_8,3,param_1);
  lVar14 = lVar12 + 1;
  lVar5 = param_6 + lVar12 * 0x68 + 0x28;
  if (lVar12 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(param_6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(param_6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(param_6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x134) {
    __gmpn_toom6h_mul();
    __gmpn_toom6h_mul(param_6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else {
    __gmpn_toom8h_mul(param_1,lVar19,lVar14,lVar16,lVar14,lVar5);
    __gmpn_toom8h_mul(param_6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  lVar1 = lVar12 * 2 + 1;
  iVar10 = local_34 + 1;
  __gmpn_toom_couple_handling(param_6,lVar1,param_1,uVar8 ^ uVar9,lVar12,iVar10 * 3,iVar10 * 3 + -3)
  ;
  uVar8 = __gmpn_toom_eval_pm2rexp(lVar13,lVar19,local_28,param_2,lVar12,local_10,2,param_1);
  uVar9 = __gmpn_toom_eval_pm2rexp(lVar4,lVar16,local_24,param_4,lVar12,local_8,2,param_1);
  lVar6 = param_6 + lVar12 * 0x18 + 8;
  if (lVar12 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x134) {
    __gmpn_toom6h_mul();
    __gmpn_toom6h_mul(lVar6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else {
    __gmpn_toom8h_mul(param_1,lVar19,lVar14,lVar16,lVar14,lVar5);
    __gmpn_toom8h_mul(lVar6,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  __gmpn_toom_couple_handling(lVar6,lVar1,param_1,uVar8 ^ uVar9,lVar12,iVar10 * 2,iVar10 * 2 + -2);
  uVar8 = __gmpn_toom_eval_pm2(lVar13,lVar19,local_28,param_2,lVar12,local_10,param_1);
  uVar9 = __gmpn_toom_eval_pm2(lVar4,lVar16,local_24,param_4,lVar12,local_8,param_1);
  lVar2 = param_6 + lVar12 * 0x30 + 0x10;
  if (lVar12 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar2,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar2,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar2,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x134) {
    __gmpn_toom6h_mul();
    __gmpn_toom6h_mul(lVar2,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else {
    __gmpn_toom8h_mul(param_1,lVar19,lVar14,lVar16,lVar14,lVar5);
    __gmpn_toom8h_mul(lVar2,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  __gmpn_toom_couple_handling(lVar2,lVar1,param_1,uVar8 ^ uVar9,lVar12,1,2);
  uVar8 = __gmpn_toom_eval_pm2exp(lVar13,lVar19,local_28,param_2,lVar12,local_10,3,param_1);
  uVar9 = __gmpn_toom_eval_pm2exp(lVar4,lVar16,local_24,param_4,lVar12,local_8,3,param_1);
  lVar3 = param_6 + lVar12 * 0x48 + 0x18;
  if (lVar12 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar3,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar3,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar3,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x134) {
    __gmpn_toom6h_mul();
    __gmpn_toom6h_mul(lVar3,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else {
    __gmpn_toom8h_mul(param_1,lVar19,lVar14,lVar16,lVar14,lVar5);
    __gmpn_toom8h_mul(lVar3,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  __gmpn_toom_couple_handling(lVar3,lVar1,param_1,uVar8 ^ uVar9,lVar12,3,6);
  uVar8 = __gmpn_toom_eval_pm2rexp(lVar13,lVar19,local_28,param_2,lVar12,local_10,1,param_1);
  uVar9 = __gmpn_toom_eval_pm2rexp(lVar4,lVar16,local_24,param_4,lVar12,local_8,1,param_1);
  lVar7 = param_1 + lVar12 * 0x18;
  if (lVar12 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x134) {
    __gmpn_toom6h_mul();
    __gmpn_toom6h_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else {
    __gmpn_toom8h_mul(param_1,lVar19,lVar14,lVar16,lVar14,lVar5);
    __gmpn_toom8h_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  __gmpn_toom_couple_handling(lVar7,lVar1,param_1,uVar8 ^ uVar9,lVar12,iVar10,local_34);
  uVar8 = __gmpn_toom_eval_pm1(lVar13,lVar19,local_28,param_2,lVar12,local_10,param_1);
  if (local_24 == 3) {
    uVar9 = __gmpn_toom_eval_dgr3_pm1(lVar4,lVar16,param_4,lVar12,local_8,param_1);
  }
  else {
    uVar9 = __gmpn_toom_eval_pm1(lVar4,lVar16,local_24,param_4,lVar12,local_8,param_1);
  }
  lVar7 = lVar7 + lVar12 * 0x20;
  if (lVar12 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x134) {
    __gmpn_toom6h_mul();
    __gmpn_toom6h_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else {
    __gmpn_toom8h_mul(param_1,lVar19,lVar14,lVar16,lVar14,lVar5);
    __gmpn_toom8h_mul(lVar7,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  __gmpn_toom_couple_handling(lVar7,lVar1,param_1,uVar8 ^ uVar9,lVar12,0,0);
  uVar8 = __gmpn_toom_eval_pm2exp(lVar13,lVar19,local_28,param_2,lVar12,local_10,2,param_1);
  uVar9 = __gmpn_toom_eval_pm2exp(lVar4,lVar16,local_24,param_4,lVar12,local_8,2,param_1);
  if (lVar12 < 0x38) {
    __gmpn_toom22_mul();
    __gmpn_toom22_mul(lVar19,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x99) {
    __gmpn_toom33_mul();
    __gmpn_toom33_mul(lVar19,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0xcd) {
    __gmpn_toom44_mul();
    __gmpn_toom44_mul(lVar19,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else if (lVar12 < 0x134) {
    __gmpn_toom6h_mul();
    __gmpn_toom6h_mul(lVar19,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  else {
    __gmpn_toom8h_mul(param_1,lVar19,lVar14,lVar16,lVar14,lVar5);
    __gmpn_toom8h_mul(lVar19,lVar13,lVar14,lVar4,lVar14,lVar5);
  }
  __gmpn_toom_couple_handling(lVar19,lVar1,param_1,uVar8 ^ uVar9,lVar12,2,4);
  if (lVar12 < 0x39) {
    __gmpn_toom22_mul();
  }
  else if (lVar12 < 0x9a) {
    __gmpn_toom33_mul();
  }
  else if (lVar12 < 0xce) {
    __gmpn_toom44_mul();
  }
  else if (lVar12 < 0x135) {
    __gmpn_toom6h_mul();
  }
  else {
    __gmpn_toom8h_mul(param_1,param_2,lVar12,param_4,lVar12,lVar4);
  }
  if (local_34 != 0) {
    param_4 = param_4 + local_24 * lVar12 * 8;
    param_2 = param_2 + local_28 * lVar12 * 8;
    if (local_8 < local_10) {
      lVar14 = param_2;
      lVar13 = local_10;
      param_2 = param_4;
      lVar16 = local_8;
    }
    else {
      lVar14 = param_4;
      lVar13 = local_8;
      lVar16 = local_10;
    }
    __gmpn_mul(lVar7 + lVar12 * 0x40,lVar14,lVar13,param_2,lVar16);
  }
  __gmpn_toom_interpolate_16pts
            (param_1,lVar3,lVar2,lVar6,param_6,lVar12,local_10 + local_8,local_34,lVar4);
  return;
}

