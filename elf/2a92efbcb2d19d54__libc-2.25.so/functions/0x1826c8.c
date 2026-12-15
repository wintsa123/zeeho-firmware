// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_001826c8
// address: 0x1826c8
// body: available
// range: 0x1826c8-0x182987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1827f4 to 0x142028 FUN_00142028 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x182984 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001826c8(undefined8 param_1,ulong *param_2,ulong param_3,int param_4,ulong param_5,ulong param_6
            ,uint param_7)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined *puVar4;
  double dVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  
  uVar2 = fpcr;
  if (-0x3ff < (long)param_3) {
    if ((long)param_3 < 0x401) {
      uVar7 = *param_2;
      uVar9 = param_5 >> (param_6 & 0x3f) & 1;
      uVar10 = (uint)uVar7 & 1;
LAB_00182790:
      uVar8 = (uint)uVar9;
      uVar6 = 1;
      if (param_7 == 0) {
        param_5 = param_5 & (-1L << (param_6 & 0x3f) ^ 0xffffffffffffffffU);
        goto LAB_001828a8;
      }
      goto LAB_00182798;
    }
LAB_00182800:
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar3) = 0x22;
    dVar5 = 1.79769313486232e+308;
    if (param_4 != 0) {
      return ZEXT816(0xfff0000000000000);
    }
LAB_0018281c:
    auVar11._0_8_ = dVar5 * dVar5;
    auVar11._8_8_ = 0;
    return auVar11;
  }
  if ((long)param_3 < -0x433) {
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar3) = 0x22;
    dVar5 = 2.2250738585072014e-308;
    if (param_4 != 0) {
      return ZEXT816(0x8000000000000000);
    }
    goto LAB_0018281c;
  }
  uVar7 = param_5 & (-1L << (param_6 & 0x3f) ^ 0xffffffffffffffffU);
  param_5 = *param_2;
  uVar6 = (uint)(uVar7 != 0);
  if (param_3 == 0xfffffffffffffbcd) {
    uVar10 = 0;
    uVar7 = 0;
    param_6 = 0x34;
    *param_2 = 0;
  }
  else {
    param_1 = FUN_00140e28(param_2,param_2,1);
    uVar7 = *param_2;
    param_6 = (ulong)(-(int)param_3 - 0x3ff);
    uVar10 = (uint)uVar7 & 1;
  }
  uVar9 = param_5 >> (param_6 & 0x3f) & 1;
  uVar8 = (uint)uVar9;
  if ((((param_7 & 1) != 0 || uVar6 != 0) || uVar8 != 0) ||
     ((param_5 & (-1L << (param_6 & 0x3f) ^ 0xffffffffffffffffU)) != 0)) {
    puVar4 = PTR_00246e40;
    lVar3 = tpidr_el0;
    param_1 = 0;
    *(undefined4 *)(puVar4 + lVar3) = 0x22;
    param_3 = 0xfffffffffffffc01;
    param_7 = param_7 | uVar6;
    goto LAB_00182790;
  }
  uVar9 = 0;
  param_3 = 0xfffffffffffffc01;
  param_5 = 0;
LAB_001828a8:
  uVar6 = (uint)(param_5 != 0);
LAB_00182798:
  uVar1 = (uint)uVar2 & 0xc00000;
  if (uVar1 == 0x400000) {
    if (param_4 == 0) {
      uVar10 = uVar6 | uVar8;
LAB_001828c0:
      if (uVar10 != 0) {
        uVar7 = uVar7 + 1;
        *param_2 = uVar7;
        if ((uVar7 >> 0x35 & 1) == 0) {
          if (param_3 == 0xfffffffffffffc01) {
            param_3 = (ulong)(((uint)(uVar7 >> 0x34) & 1) - 0x3ff);
            goto LAB_001827bc;
          }
        }
        else {
          param_1 = FUN_00140e28(param_1,param_2,param_2,1,1);
          param_3 = param_3 + 1;
          *param_2 = *param_2 | 0x10000000000000;
          if (param_3 == 0x401) goto LAB_00182800;
        }
      }
    }
  }
  else if (uVar1 < 0x400001) {
    if ((uVar2 & 0xc00000) != 0) {
LAB_00182984:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar10 = uVar6 | uVar10;
    if (uVar9 != 0) goto LAB_001828c0;
  }
  else {
    if (uVar1 != 0x800000) {
      param_3 = param_3 & 0xffffffff;
      if (uVar1 != 0xc00000) goto LAB_00182984;
      goto LAB_001827bc;
    }
    if (param_4 != 0) {
      uVar10 = uVar6 | uVar8;
      goto LAB_001828c0;
    }
  }
  param_3 = param_3 & 0xffffffff;
LAB_001827bc:
  if (uVar6 != 0 || uVar8 != 0) {
    param_1 = 0x3ff0000000000000;
  }
  auVar11 = FUN_00142028(param_1,param_2,param_3,param_4);
  return auVar11;
}

