// 功能：调整大小 term_sp。
// rea decompile_all
// name: resize_term_sp
// address: 0x12416c
// body: available
// range: 0x12416c-0x12437f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 resize_term_sp(long param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  undefined2 *puVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  
  if (param_1 == 0 || param_2 < 1) {
    return 0xffffffff;
  }
  if (param_3 < 1) {
LAB_0012418c:
    uVar8 = 0xffffffff;
  }
  else {
    iVar3 = (int)*(short *)(param_1 + 0x74) - (int)*(short *)(param_1 + 0x78);
    cVar6 = is_term_resized_sp();
    if (cVar6 != '\0') {
      sVar2 = *(short *)(param_1 + 0x76);
      DAT_0014af58 = (int)*(short *)(param_1 + 0x74);
      DAT_0014af5c = (int)sVar2;
      if (DAT_0014af58 < param_2) {
        uVar8 = FUN_00124070(param_2,DAT_0014af5c,iVar3);
        if ((int)uVar8 != 0) {
          DAT_0014af58 = param_2;
          DAT_0014af5c = (int)sVar2;
          return uVar8;
        }
        DAT_0014af58 = param_2;
      }
      iVar5 = DAT_0014af58;
      DAT_0014af5c = (int)sVar2;
      if ((*(short *)(param_1 + 0x76) < param_3) &&
         (uVar8 = FUN_00124070(DAT_0014af58,param_3,iVar3), DAT_0014af5c = param_3, (int)uVar8 != 0)
         ) {
        DAT_0014af58 = iVar5;
        return uVar8;
      }
      bVar1 = param_3 < DAT_0014af5c;
      DAT_0014af58 = iVar5;
      if (param_2 < iVar5 || bVar1) {
        iVar13 = 0;
        do {
          bVar4 = false;
          for (plVar12 = (long *)_DAT_0014b348; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12)
          {
            if ((*(ushort *)((long)plVar12 + 0x1c) >> 4 & 1) == 0) {
              iVar7 = 0;
              lVar11 = (long)(plVar12 + 2);
              do {
                plVar10 = (long *)_DAT_0014b348;
                while( true ) {
                  if (plVar10 == (long *)0x0) {
                    if (iVar13 != iVar7) goto LAB_00124354;
                    iVar7 = FUN_00123ee0(plVar12 + 2,param_2,param_3,iVar3);
                    if (iVar7 != 0) goto LAB_0012418c;
                    bVar4 = param_2 < iVar5 || bVar1;
                    goto LAB_00124354;
                  }
                  if (plVar10[10] == lVar11) break;
                  plVar10 = (long *)*plVar10;
                }
                iVar7 = iVar7 + 1;
                lVar11 = (long)(plVar10 + 2);
              } while( true );
            }
LAB_00124354:
          }
          iVar13 = iVar13 + 1;
        } while (bVar4);
      }
      sVar2 = (short)param_2;
      *(short *)(param_1 + 0x74) = sVar2;
      *(short *)(param_1 + 0x76) = (short)param_3;
      puVar9 = *(undefined2 **)(cur_term + 0x18);
      *puVar9 = (short)param_3;
      puVar9[2] = sVar2;
      *(short *)(param_1 + 0x78) = sVar2 - (short)iVar3;
      if (*(void **)(param_1 + 0x540) != (void *)0x0) {
        free(*(void **)(param_1 + 0x540));
        *(undefined8 *)(param_1 + 0x540) = 0;
      }
      if (*(void **)(param_1 + 0x548) != (void *)0x0) {
        free(*(void **)(param_1 + 0x548));
        *(undefined8 *)(param_1 + 0x548) = 0;
      }
    }
    LINES = param_2 - iVar3;
    uVar8 = 0;
    COLS = param_3;
  }
  return uVar8;
}

