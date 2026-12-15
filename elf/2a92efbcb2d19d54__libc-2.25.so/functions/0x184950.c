// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00184950
// address: 0x184950
// body: available
// range: 0x184950-0x184d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x184ae0 to 0x142050 FUN_00142050 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x184d44 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00184950(ulong *param_1,ulong param_2,int param_3,ulong param_4,ulong param_5,uint param_6)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar5 = fpcr;
  if ((long)param_2 < -0x3ffe) {
    if ((long)param_2 < -0x406f) {
      puVar2 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar4) = 0x22;
      if (param_3 == 0) {
        FUN_00202bc0(0);
        return;
      }
      FUN_00202bc0(0,0);
      return;
    }
    uVar6 = -param_2 - 0x3ffe;
    param_6 = param_6 | (param_4 & (-1L << (param_5 & 0x3f) ^ 0xffffffffffffffffU)) != 0;
    if (uVar6 == 0x71) {
      uVar9 = *param_1;
      param_4 = param_1[1];
      uVar3 = 0;
      uVar6 = 0;
      param_5 = 0x30;
      *param_1 = 0;
      param_1[1] = 0;
      param_6 = param_6 | uVar9 != 0;
    }
    else {
      param_5 = -param_2 - 0x3fff;
      if ((long)uVar6 < 0x40) {
        param_4 = *param_1;
        FUN_00140e28(param_1,param_1,2);
        uVar6 = *param_1;
        uVar3 = (uint)uVar6 & 1;
      }
      else {
        lVar4 = (long)param_5 >> 6;
        param_5 = param_5 & 0x3f;
        param_4 = param_1[lVar4];
        if (lVar4 == 1) {
          param_6 = param_6 | *param_1 != 0;
        }
        param_6 = param_6 | (param_4 & (-1L << param_5 ^ 0xffffffffffffffffU)) != 0;
        if ((uVar6 & 0x3f) == 0) {
          uVar6 = param_1[1];
          *param_1 = uVar6;
        }
        else {
          FUN_00140e28(param_1,param_1 + 1,1,uVar6 & 0x3f);
          uVar6 = *param_1;
        }
        uVar3 = (uint)uVar6 & 1;
        param_1[1] = 0;
      }
    }
    uVar9 = param_4 >> (param_5 & 0x3f) & 1;
    uVar8 = (uint)uVar9;
    if (((param_6 & 1) != 0 || uVar8 != 0) ||
       ((param_4 & (-1L << (param_5 & 0x3f) ^ 0xffffffffffffffffU)) != 0)) {
      puVar2 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar4) = 0x22;
      FUN_00202bc0(0);
      param_2 = 0xffffffffffffc001;
      goto LAB_00184a64;
    }
    uVar9 = 0;
    param_2 = 0xffffffffffffc001;
    param_4 = 0;
LAB_00184c14:
    uVar7 = (uint)(param_4 != 0);
  }
  else {
    if (0x4000 < (long)param_2) goto LAB_00184aec;
    uVar6 = *param_1;
    uVar9 = param_4 >> (param_5 & 0x3f) & 1;
    uVar3 = (uint)uVar6 & 1;
    param_5 = param_5 & 0xffffffff;
LAB_00184a64:
    uVar8 = (uint)uVar9;
    uVar7 = 1;
    if (param_6 == 0) {
      param_4 = param_4 & (-1L << (param_5 & 0x3f) ^ 0xffffffffffffffffU);
      goto LAB_00184c14;
    }
  }
  uVar1 = (uint)uVar5 & 0xc00000;
  if (uVar1 == 0x400000) {
    if (param_3 == 0) {
      uVar3 = uVar7 | uVar8;
LAB_00184c2c:
      if (uVar3 != 0) {
        *param_1 = uVar6 + 1;
        uVar5 = param_1[1];
        if (uVar6 + 1 < uVar6) {
          uVar5 = uVar5 + 1;
          param_1[1] = uVar5;
        }
        if ((uVar5 >> 0x31 & 1) != 0) {
          param_2 = param_2 + 1;
          FUN_00140e28(param_1,param_1,2,1);
          param_1[1] = param_1[1] | 0x1000000000000;
          if (param_2 == 0x4001) {
LAB_00184aec:
            puVar2 = PTR_00246e40;
            lVar4 = tpidr_el0;
            *(undefined4 *)(puVar2 + lVar4) = 0x22;
            if (param_3 == 0) {
              FUN_00202bc0(0xffffffffffffffff);
              return;
            }
            FUN_00202bc0(0xffffffffffffffff,0xffffffffffffffff);
            return;
          }
          goto LAB_00184a90;
        }
        if (param_2 == 0xffffffffffffc001) {
          uVar3 = 0xffffc001;
          if ((uVar5 & 0x1000000000000) != 0) {
            uVar3 = 0xffffc002;
          }
          param_2 = (ulong)uVar3;
          goto LAB_00184a90;
        }
      }
    }
  }
  else if (uVar1 < 0x400001) {
    if ((uVar5 & 0xc00000) != 0) {
LAB_00184d44:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar3 = uVar7 | uVar3;
    if (uVar9 != 0) goto LAB_00184c2c;
  }
  else {
    if (uVar1 != 0x800000) {
      param_2 = param_2 & 0xffffffff;
      if (uVar1 != 0xc00000) goto LAB_00184d44;
      goto LAB_00184a90;
    }
    if (param_3 != 0) {
      uVar3 = uVar7 | uVar8;
      goto LAB_00184c2c;
    }
  }
  param_2 = param_2 & 0xffffffff;
LAB_00184a90:
  if (uVar7 != 0 || uVar8 != 0) {
    FUN_00201228(0,0);
  }
  FUN_00142050(param_1,param_2 & 0xffffffff,param_3);
  return;
}

