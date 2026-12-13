// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: thunk_FUN_004323b0
// address: 0x42eb08
// body: available
// range: 0x42eb08-0x42eb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 thunk_FUN_004323b0(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
  long lVar8;
  uint *puVar9;
  int iVar10;
  
  uVar6 = FUN_004320e0(0);
  if (PTR_DAT_005252f0 != (undefined *)0x0) {
    lVar4 = tpidr_el0;
    puVar9 = (uint *)PTR_DAT_005252f0;
    do {
      if ((((*puVar9 >> 1 & 1) == 0) && ((*puVar9 & 0x1008) != 8)) && (puVar9[0x30] != 0)) {
        iVar10 = 0;
        do {
          piVar7 = *(int **)(puVar9 + 0x22);
          if (piVar7 == (int *)0x0) {
LAB_004324ac:
            if (DAT_005279d8 == '\0') goto LAB_004324b8;
LAB_00432520:
            (**(code **)(*(long *)(puVar9 + 0x36) + 0x58))(puVar9,0,0);
            goto LAB_00432538;
          }
          if (lVar4 + -0x6f0 == *(long *)(piVar7 + 2)) {
            piVar7[1] = piVar7[1] + 1;
            if (DAT_005279d8 != '\0') goto LAB_00432520;
            goto LAB_004324b8;
          }
          do {
            iVar1 = *piVar7;
            if (iVar1 != 0) break;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 == 0) {
            lVar8 = *(long *)(puVar9 + 0x22);
            *(undefined4 *)(lVar8 + 4) = 1;
            *(long *)(lVar8 + 8) = lVar4 + -0x6f0;
            goto LAB_004324ac;
          }
          iVar10 = iVar10 + 1;
          FUN_004023c0();
        } while (iVar10 != 2);
        if (DAT_005279d8 == '\0') {
LAB_004324b8:
          if ((*puVar9 & 1) == 0) {
            *puVar9 = *puVar9 | 1;
            puVar5 = puVar9;
            *(uint **)(puVar9 + 0x2a) = DAT_005279e0;
            DAT_005279e0 = puVar5;
            *(long *)(puVar9 + 0x2c) = *(long *)(puVar9 + 0xe);
            *(long *)(puVar9 + 0x2e) = *(long *)(puVar9 + 0x10) - *(long *)(puVar9 + 0xe);
          }
          (**(code **)(*(long *)(puVar9 + 0x36) + 0x58))(puVar9,0,0);
          if (iVar10 != 2) {
LAB_00432538:
            piVar7 = *(int **)(puVar9 + 0x22);
            if ((piVar7 != (int *)0x0) &&
               (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 + -1 == 0)) {
              piVar7[2] = 0;
              piVar7[3] = 0;
              do {
                iVar10 = *piVar7;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
                if (bVar3) {
                  *piVar7 = 0;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (1 < iVar10) {
                CallSupervisor(0);
              }
            }
          }
        }
        else {
          (**(code **)(*(long *)(puVar9 + 0x36) + 0x58))(puVar9,0,0);
        }
      }
      puVar9[0x30] = 0xffffffff;
      puVar9 = *(uint **)(puVar9 + 0x1a);
    } while (puVar9 != (uint *)0x0);
  }
  return uVar6;
}

