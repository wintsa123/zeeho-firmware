// 功能：功能未能确认；可见返回表达式 iVar8 == 0。
// rea decompile_all
// name: FUN_0014b0c8
// address: 0x14b0c8
// body: available
// range: 0x14b0c8-0x14b197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0014b0c8(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  long *plVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  
  pbVar7 = (byte *)*param_1;
  plVar5 = *(long **)(DAT_0024bdd8 + (ulong)*pbVar7 * 8);
  if (plVar5 == (long *)0x0) {
    return true;
  }
  pbVar9 = (byte *)0x0;
  iVar2 = 0;
  iVar8 = 0;
  pbVar6 = pbVar7 + 1;
  do {
    puVar4 = (uint *)((long)plVar5 + 0xc);
    uVar1 = *(uint *)((long)plVar5 + 0xc);
    pbVar3 = pbVar6;
    if (*pbVar6 == 0) {
LAB_0014b130:
      if (uVar1 == 0) {
LAB_0014b168:
        if ((long)iVar2 < (long)pbVar3 - (long)pbVar7) {
          iVar2 = (int)((long)pbVar3 - (long)pbVar7);
          iVar8 = (int)plVar5[1];
          pbVar9 = pbVar3;
        }
      }
    }
    else {
      if (uVar1 == 0) goto LAB_0014b168;
      if (uVar1 == *pbVar6) {
        do {
          pbVar3 = pbVar3 + 1;
          puVar4 = puVar4 + 1;
          uVar1 = *puVar4;
          if (*pbVar3 == 0) goto LAB_0014b130;
          if (uVar1 == 0) goto LAB_0014b168;
        } while (*pbVar3 == uVar1);
      }
    }
    plVar5 = (long *)*plVar5;
    if (plVar5 == (long *)0x0) {
      if (iVar8 != 0) {
        *(ushort *)(param_2 + 0xe) = (ushort)iVar8 | *(ushort *)(param_2 + 0xe);
        *param_1 = pbVar9;
      }
      return iVar8 == 0;
    }
  } while( true );
}

