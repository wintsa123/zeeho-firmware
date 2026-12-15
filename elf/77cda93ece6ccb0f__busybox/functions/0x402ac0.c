// 功能：功能未能确认；检查 uVar5 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00402ac0
// address: 0x402ac0
// body: available
// range: 0x402ac0-0x402c3b inclusive
// range: 0x402c40-0x402d3b inclusive
// range: 0x402d40-0x402d43 inclusive
// range: 0x402d48-0x402d63 inclusive
// range: 0x402d68-0x402d83 inclusive
// range: 0x402d88-0x402dcb inclusive
// range: 0x402dd0-0x402de3 inclusive
// range: 0x402de8-0x402e43 inclusive
// range: 0x402e48-0x402e5b inclusive
// range: 0x402e60-0x402e83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x402d40 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402ac0(undefined8 param_1,ulong *param_2,ulong param_3,int param_4,ulong param_5,
                 ulong param_6,uint param_7)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  uVar4 = fpcr;
  if ((long)param_3 < -0x3ffe) {
    if ((long)param_3 < -0x406f) {
      lVar6 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar6) = 0x22;
      if (param_4 == 0) {
        FUN_0049ed10(0);
        return;
      }
      FUN_0049ed10(0,0);
      return;
    }
    uVar5 = -param_3 - 0x3ffe;
    param_7 = param_7 | ((1L << (param_6 & 0x3f)) - 1U & param_5) != 0;
    if (uVar5 == 0x71) {
      uVar5 = *param_2;
      param_5 = param_2[1];
      uVar3 = 0;
      param_6 = 0x30;
      uVar8 = 0;
      *param_2 = 0;
      param_2[1] = 0;
      param_7 = param_7 | uVar5 != 0;
    }
    else if ((long)uVar5 < 0x40) {
      param_5 = *param_2;
      param_1 = FUN_0041f5c8(param_2,param_2,2);
      uVar8 = *param_2;
      param_6 = (ulong)(-(int)param_3 - 0x3fff);
      uVar3 = (uint)uVar8 & 1;
    }
    else {
      param_6 = -param_3 - 0x3fff & 0x3f;
      lVar6 = (long)(-param_3 - 0x3fff) >> 6;
      param_5 = param_2[lVar6];
      if (lVar6 == 1) {
        param_7 = param_7 | *param_2 != 0;
      }
      param_7 = param_7 | ((1L << param_6) - 1U & param_5) != 0;
      if ((uVar5 & 0x3f) == 0) {
        uVar8 = param_2[1];
        *param_2 = uVar8;
      }
      else {
        param_1 = FUN_0041f5c8(param_2,param_2 + 1,1,uVar5 & 0x3f);
        uVar8 = *param_2;
      }
      uVar3 = (uint)uVar8 & 1;
      param_2[1] = 0;
    }
    uVar5 = param_5 >> (param_6 & 0x3f) & 1;
    uVar7 = (uint)uVar5;
    if ((param_7 != 0 || uVar7 != 0) || (((1L << (param_6 & 0x3f)) - 1U & param_5) != 0)) {
      lVar6 = tpidr_el0;
      param_3 = 0xffffffffffffc001;
      *(undefined4 *)((undefined *)0x80 + lVar6) = 0x22;
      param_1 = FUN_0049ed10(0);
      goto LAB_00402bfc;
    }
    param_3 = 0xffffffffffffc001;
    uVar5 = 0;
    param_5 = 0;
LAB_00402d58:
    bVar2 = param_5 != 0;
  }
  else {
    if (0x4000 < (long)param_3) goto LAB_00402c88;
    uVar8 = *param_2;
    uVar5 = param_5 >> (param_6 & 0x3f) & 1;
    param_6 = param_6 & 0xffffffff;
    uVar3 = (uint)uVar8 & 1;
LAB_00402bfc:
    uVar7 = (uint)uVar5;
    bVar2 = true;
    if (param_7 == 0) {
      param_5 = (1L << (param_6 & 0x3f)) - 1U & param_5;
      goto LAB_00402d58;
    }
  }
  uVar1 = (uint)uVar4 & 0xc00000;
  if (uVar1 == 0x400000) {
    if (param_4 == 0) {
joined_r0x00402d94:
      if (bVar2 || uVar7 != 0) {
        *param_2 = uVar8 + 1;
        if (uVar8 + 1 < uVar8) {
          uVar4 = param_2[1] + 1;
          param_2[1] = uVar4;
        }
        else {
          uVar4 = param_2[1];
        }
        if ((uVar4 >> 0x31 & 1) == 0) {
          if (param_3 == 0xffffffffffffc001) {
            uVar3 = 0xffffc001;
            if ((uVar4 & 0x1000000000000) != 0) {
              uVar3 = 0xffffc002;
            }
            param_3 = (ulong)uVar3;
            goto LAB_00402c2c;
          }
        }
        else {
          param_3 = param_3 + 1;
          FUN_0041f5c8(param_1,param_2,param_2,2,1);
          param_2[1] = param_2[1] | 0x1000000000000;
          if (param_3 == 0x4001) {
LAB_00402c88:
            lVar6 = tpidr_el0;
            *(undefined4 *)((undefined *)0x80 + lVar6) = 0x22;
            if (param_4 == 0) {
              FUN_0049ed10(0xffffffffffffffff);
              return;
            }
            FUN_0049ed10(0xffffffffffffffff,0xffffffffffffffff);
            return;
          }
        }
      }
    }
  }
  else if (uVar1 < 0x400001) {
    if ((uVar4 & 0xc00000) != 0) {
LAB_00402d40:
                    /* WARNING: Subroutine does not return */
      FUN_00419e68();
    }
    uVar7 = uVar3;
    if (uVar5 != 0) goto joined_r0x00402d94;
  }
  else if (uVar1 == 0x800000) {
    if (param_4 != 0) goto joined_r0x00402d94;
  }
  else if (uVar1 != 0xc00000) goto LAB_00402d40;
  param_3 = param_3 & 0xffffffff;
LAB_00402c2c:
  FUN_0049be90(param_2,param_3,param_4);
  return;
}

