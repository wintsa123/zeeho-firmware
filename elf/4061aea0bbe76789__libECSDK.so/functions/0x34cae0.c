// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0034cae0
// address: 0x34cae0
// body: available
// range: 0x34cae0-0x34cc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34cc20 to 0x1e8c00 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0034cae0(uint param_1,ulong *param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  
  if ((param_1 & 0xff) == 0x50) {
    plVar8 = (long *)((long)param_3 + 7U & 0xfffffffffffffff8);
    *param_4 = *plVar8;
    return (ulong *)(plVar8 + 1);
  }
  uVar1 = param_1 & 0xf;
  if (uVar1 == 4) {
LAB_0034cb18:
    puVar6 = param_3 + 1;
    uVar7 = *param_3;
LAB_0034cb20:
    plVar8 = (long *)0x0;
    if (uVar7 == 0) goto LAB_0034cb3c;
  }
  else {
    if (uVar1 < 5) {
      if (uVar1 == 1) {
        uVar7 = 0;
        uVar9 = 0;
        puVar5 = param_3;
        do {
          puVar6 = (ulong *)((long)puVar5 + 1);
          uVar4 = *puVar5;
          uVar3 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar7 = uVar7 | ((ulong)(byte)uVar4 & 0x7f) << uVar3;
          puVar5 = puVar6;
        } while ((char)(byte)uVar4 < '\0');
      }
      else {
        if (uVar1 == 0) goto LAB_0034cb18;
        if (uVar1 == 2) {
          puVar6 = (ulong *)((long)param_3 + 2);
          uVar7 = (ulong)(ushort)*param_3;
        }
        else {
          if (uVar1 != 3) goto LAB_0034cc18;
          puVar6 = (ulong *)((long)param_3 + 4);
          uVar7 = (ulong)(uint)*param_3;
        }
      }
      goto LAB_0034cb20;
    }
    if (uVar1 == 10) {
      puVar6 = (ulong *)((long)param_3 + 2);
      uVar7 = (ulong)(short)*param_3;
      goto LAB_0034cb20;
    }
    if (10 < uVar1) {
      if (uVar1 != 0xb) {
        if (uVar1 != 0xc) goto LAB_0034cc18;
        goto LAB_0034cb18;
      }
      puVar6 = (ulong *)((long)param_3 + 4);
      uVar7 = (ulong)(int)(uint)*param_3;
      goto LAB_0034cb20;
    }
    if (uVar1 != 9) {
LAB_0034cc18:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar7 = 0;
    uVar9 = 0;
    puVar5 = param_3;
    do {
      puVar6 = (ulong *)((long)puVar5 + 1);
      bVar2 = (byte)*puVar5;
      uVar3 = uVar9 & 0x3f;
      uVar1 = (int)uVar9 + 7;
      uVar9 = (ulong)uVar1;
      uVar7 = uVar7 | ((ulong)bVar2 & 0x7f) << uVar3;
      puVar5 = puVar6;
    } while ((char)bVar2 < '\0');
    if ((0x3f < uVar1) || ((bVar2 >> 6 & 1) == 0)) goto LAB_0034cb20;
    uVar7 = uVar7 | -1L << (uVar9 & 0x3f);
  }
  if ((param_1 & 0x70) != 0x10) {
    param_3 = param_2;
  }
  plVar8 = (long *)(uVar7 + (long)param_3);
  if ((param_1 & 0xff) >> 7 != 0) {
    plVar8 = (long *)*plVar8;
  }
LAB_0034cb3c:
  *param_4 = (long)plVar8;
  return puVar6;
}

