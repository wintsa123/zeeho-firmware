// 功能：功能未能确认；检查条件 *param_6 == 0。
// rea decompile_all
// name: AudioRAReadPackets
// address: 0x103208
// body: available
// range: 0x103208-0x103333 inclusive
// range: 0x103338-0x10339b inclusive
// range: 0x1033a0-0x10343b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long AudioRAReadPackets(long *param_1,char *param_2,uint param_3,int *param_4,short *param_5,
                       short *param_6)

{
  int iVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  if (*param_6 == 0) {
    lVar7 = *(long *)param_1[2];
    iVar5 = (**(code **)(*param_1 + 0x60))(param_2,param_3,*param_1);
    lVar8 = (long)iVar5;
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar5;
    if (0 < lVar8) {
      if ((long)(ulong)param_3 <= lVar8) {
        return lVar8;
      }
LAB_001033e4:
      memset(param_2 + lVar8,0,(long)(int)(param_3 - (int)lVar8));
      return lVar8;
    }
  }
  else {
    lVar8 = 0;
LAB_00103248:
    if (lVar8 < (long)(ulong)param_3) {
      if (*param_4 == 0) {
        if (lVar8 == 0) {
          return 0;
        }
        goto LAB_001033e4;
      }
      do {
        lVar7 = *(long *)param_1[2];
        iVar5 = (**(code **)(*param_1 + 0x60))(param_2,0xc,*param_1);
        *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar5;
        if (((iVar5 < 1) || (*param_2 != '\0')) || (param_2[1] != '\0')) {
          return -2;
        }
        cVar2 = param_2[4];
        cVar3 = param_2[5];
        uVar6 = CONCAT11(param_2[2],param_2[3]) - 0xc;
        if ((long)(ulong)param_3 < (long)(lVar8 + (ulong)(ushort)uVar6)) {
          uVar9 = param_3 - (int)lVar8;
          while (uVar6 = uVar6 & 0xffff, uVar6 != 0) {
            if ((int)uVar6 < (int)uVar9) {
              uVar9 = uVar6;
            }
            uVar6 = uVar6 - uVar9;
            lVar7 = *(long *)param_1[2];
            iVar5 = (**(code **)(*param_1 + 0x60))(param_2,uVar9,*param_1);
            *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar5;
            if (iVar5 < 1) {
              return -2;
            }
          }
          iVar5 = 0;
        }
        else {
          lVar7 = *(long *)param_1[2];
          iVar5 = (**(code **)(*param_1 + 0x60))(param_2,uVar6 & 0xffff);
          *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar5;
          if (iVar5 < 1) {
            return -2;
          }
        }
        iVar1 = *param_4;
        sVar4 = *param_5;
        *param_4 = iVar1 + -1;
        if (sVar4 == CONCAT11(cVar2,cVar3)) {
          lVar8 = lVar8 + iVar5;
          param_2 = param_2 + iVar5;
          break;
        }
      } while (iVar1 + -1 != 0);
      goto LAB_00103248;
    }
  }
  return lVar8;
}

