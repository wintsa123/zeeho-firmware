// 功能：功能未能确认；可见调用方 poptPrintUsage。
// rea decompile_all
// name: FUN_00106ee0
// address: 0x106ee0
// body: available
// range: 0x106ee0-0x10702b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00106ee0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4,long param_5,
            int *param_6)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  if (param_4 != (long *)0x0) {
    for (; ((*param_4 != 0 || ((char)param_4[1] != '\0')) || (param_4[2] != 0));
        param_4 = param_4 + 6) {
      uVar1 = *(uint *)((long)param_4 + 0xc) & _poptArgMask;
      if (uVar1 == 6) {
        param_5 = param_4[2];
      }
      else if (uVar1 == 4) {
        lVar5 = *(long *)(param_6 + 2);
        lVar6 = param_4[2];
        if (lVar5 == 0) {
          iVar7 = 0;
        }
        else {
          for (lVar3 = 0;
              (iVar7 = (int)lVar3, iVar7 < *param_6 &&
              ((lVar8 = *(long *)(lVar5 + lVar3 * 8), lVar8 == 0 || (lVar8 != lVar6))));
              lVar3 = lVar3 + 1) {
          }
        }
        if ((lVar6 != 0) && (iVar2 = *param_6, iVar2 <= iVar7)) {
          if ((lVar5 != 0) && (iVar2 < param_6[1])) {
            *param_6 = iVar2 + 1;
            *(long *)(lVar5 + (long)iVar2 * 8) = lVar6;
          }
          uVar4 = FUN_00106ee0(param_1,param_2,param_3,param_4[2],param_5,param_6);
          goto LAB_00106fe0;
        }
      }
      else if (((*param_4 != 0) || ((char)param_4[1] != '\0')) &&
              ((*(uint *)((long)param_4 + 0xc) >> 0x1e & 1) == 0)) {
        uVar4 = FUN_00106d20(param_2,param_3,param_4);
LAB_00106fe0:
        *param_3 = uVar4;
      }
    }
  }
  return *param_3;
}

