// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_001f27e0
// address: 0x1f27e0
// body: available
// range: 0x1f27e0-0x1f29a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001f27e0(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  iVar2 = (int)param_2[2] - *(int *)(param_1 + 0x70);
  memset((void *)param_2[0xf],0,(long)(int)param_2[0x11] << 2);
  iVar4 = 0;
LAB_001f2824:
  do {
    if (*(int *)(param_1 + 0x70) <= iVar4) {
      if ((int)param_2[1] <= iVar2) {
        uVar7 = 0;
        while( true ) {
          uVar1 = (int)uVar7 + 1;
          lVar8 = param_2[0xf];
          uVar5 = -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
          iVar4 = *(int *)(lVar8 + uVar5);
          if ((int)param_2[0x11] <= (int)uVar1) {
            uVar1 = 0;
          }
          uVar7 = (ulong)uVar1;
          if (iVar4 < 1) {
            cVar3 = FUN_001f1c4c(param_2);
            if (cVar3 != '\0') {
              return cVar3;
            }
          }
          else {
            uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
            iVar4 = iVar4 + -1;
            if (*(int *)(lVar8 + uVar9) < iVar4) {
              *(int *)(lVar8 + uVar9) = iVar4;
            }
            *(undefined4 *)(lVar8 + uVar5) = 0;
          }
          if ((int)param_2[1] == iVar2) break;
          iVar4 = *(int *)(param_1 + 0x70);
          iVar6 = *(int *)(*(long *)(param_1 + 0x78) +
                          *(long *)(*(long *)(param_1 + 0x78) + 0x10) +
                          (ulong)(*(ushort *)(*param_2 + (long)((int)param_2[1] + iVar4) * 2) & 0x3f
                                 ) * 4);
          lVar8 = param_2[0xf];
          if (iVar6 == 0x7fffffff) {
            *(int *)(lVar8 + (long)(int)uVar1 * 4) = iVar4;
          }
          else if (0 < iVar6) {
            uVar1 = (iVar4 + uVar1) - iVar6;
            if ((int)param_2[0x11] <= (int)uVar1) {
              uVar1 = uVar1 - (int)param_2[0x11];
            }
            uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            if (*(int *)(lVar8 + uVar5) < iVar6) {
              *(int *)(lVar8 + uVar5) = iVar6;
            }
          }
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
      }
      return '\0';
    }
    iVar6 = iVar4 + (int)param_2[1];
    iVar4 = iVar4 + 1;
    iVar6 = *(int *)(*(long *)(param_1 + 0x78) +
                    *(long *)(*(long *)(param_1 + 0x78) + 0x10) +
                    (ulong)(*(ushort *)(*param_2 + (long)iVar6 * 2) & 0x3f) * 4);
    if (iVar6 != 0x7fffffff) goto LAB_001f2874;
  } while (iVar4 < 1);
  goto LAB_001f2868;
LAB_001f2874:
  if (0 < iVar6) {
    uVar7 = (ulong)(uint)(iVar4 - iVar6);
    if (iVar4 - iVar6 < 0) {
LAB_001f2868:
      uVar7 = 0;
      iVar6 = iVar4;
    }
    uVar7 = -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
    if (*(int *)(param_2[0xf] + uVar7) < iVar6) {
      *(int *)(param_2[0xf] + uVar7) = iVar6;
    }
  }
  goto LAB_001f2824;
}

