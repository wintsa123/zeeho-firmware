// 功能：功能未能确认；可见对 out123_stop 的调用。
// rea decompile_all
// name: out123_formats
// address: 0x1038cc
// body: available
// range: 0x1038cc-0x103ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1039a4 to 0x105384 FUN_00105384 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong out123_formats(int *param_1,long param_2,int param_3,int param_4,int param_5,
                    undefined8 *param_6)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    out123_stop();
    if (param_1[0x2b] == 1) {
      if ((param_3 < 1 || param_2 != 0) && (param_6 != (undefined8 *)0x0 && param_4 <= param_5)) {
        iVar3 = param_1[1];
        *param_6 = 0;
        if (iVar3 != -1) {
          uVar5 = FUN_00105384(param_1,param_2,param_3,param_4,param_5,param_6);
          return uVar5;
        }
        param_1[0x24] = -1;
        param_1[0x25] = -1;
        param_1[0x28] = -1;
        param_1[0x29] = -1;
        iVar3 = FUN_00102328(param_1);
        if (iVar3 < 0) {
          if (*param_1 == 0) {
            *param_1 = 7;
            return 0xffffffff;
          }
          return 0xffffffff;
        }
        uVar1 = 1;
        if (0 < param_3) {
          uVar1 = param_3 + (param_5 - param_4) * param_3 + 1;
        }
        plVar6 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4);
        if (plVar6 == (long *)0x0) {
          (**(code **)(param_1 + 0x14))(param_1);
          *param_1 = 1;
          return 0xffffffff;
        }
        iVar3 = param_1[0x29];
        if (((iVar3 < 1) || (iVar9 = param_1[0x28], iVar9 < 1)) || (*(long *)(param_1 + 0x24) < 1))
        {
          *plVar6 = -1;
          plVar6[1] = -1;
        }
        else {
          *plVar6 = *(long *)(param_1 + 0x24);
          *(int *)(plVar6 + 1) = iVar9;
          *(int *)((long)plVar6 + 0xc) = iVar3;
        }
        iVar3 = 0;
        for (iVar9 = 0; iVar9 < param_3; iVar9 = iVar9 + 1) {
          plVar2 = plVar6 + (long)iVar3 * 2;
          iVar10 = param_4;
          do {
            lVar7 = *(long *)(param_2 + (long)iVar9 * 8);
            iVar3 = iVar3 + 1;
            pcVar8 = *(code **)(param_1 + 0xc);
            plVar2[2] = lVar7;
            *(int *)(plVar2 + 3) = iVar10;
            *(long *)(param_1 + 0x24) = lVar7;
            param_1[0x28] = iVar10;
            iVar10 = iVar10 + 1;
            uVar4 = (*pcVar8)(param_1);
            *(undefined4 *)((long)plVar2 + 0x1c) = uVar4;
            plVar2 = plVar2 + 2;
          } while (iVar10 <= param_5);
        }
        (**(code **)(param_1 + 0x14))(param_1);
        *param_6 = plVar6;
        return (ulong)uVar1;
      }
      iVar3 = 10;
    }
    else {
      iVar3 = 4;
    }
    *param_1 = iVar3;
  }
  return 0xffffffff;
}

