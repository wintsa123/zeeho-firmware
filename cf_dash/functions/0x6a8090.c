// 功能：功能未能确认；通过 *plVar13 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006a8090
// address: 0x6a8090
// body: available
// range: 0x6a8090-0x6a8247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a8190) */
/* WARNING: Removing unreachable block (ram,0x006a81a0) */

undefined8 FUN_006a8090(long *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  
  lVar3 = *param_1;
  uVar4 = param_1[1];
  uVar7 = 0;
  if (uVar4 != 0) {
    uVar7 = (ulong)(long)param_2 / uVar4;
  }
  lVar11 = (long)param_2 - uVar7 * uVar4;
  plVar13 = *(long **)(lVar3 + lVar11 * 8);
  if (plVar13 != (long *)0x0) {
    iVar2 = (int)((long *)*plVar13)[1];
    plVar14 = (long *)*plVar13;
    plVar12 = plVar13;
    do {
      plVar9 = plVar14;
      if (param_2 == iVar2) {
        plVar14 = (long *)*plVar12;
        lVar8 = *plVar14;
        if (plVar13 == plVar12) {
          if (lVar8 == 0) {
            plVar13 = plVar12;
          }
          else {
            uVar7 = 0;
            if (uVar4 != 0) {
              uVar7 = (ulong)(long)*(int *)(lVar8 + 8) / uVar4;
            }
            lVar10 = (long)*(int *)(lVar8 + 8) - uVar7 * uVar4;
            if (lVar11 == lVar10) goto LAB_006a8128;
            *(long **)(lVar3 + lVar10 * 8) = plVar12;
            plVar13 = *(long **)(lVar3 + lVar11 * 8);
          }
          if (plVar13 == param_1 + 2) {
            param_1[2] = lVar8;
          }
          *(undefined8 *)(lVar3 + lVar11 * 8) = 0;
          lVar8 = *plVar14;
        }
        else if (lVar8 != 0) {
          uVar7 = 0;
          if (uVar4 != 0) {
            uVar7 = (ulong)(long)*(int *)(lVar8 + 8) / uVar4;
          }
          lVar10 = (long)*(int *)(lVar8 + 8) - uVar7 * uVar4;
          if (lVar11 != lVar10) {
            *(long **)(lVar3 + lVar10 * 8) = plVar12;
            lVar8 = *plVar14;
          }
        }
LAB_006a8128:
        plVar13 = (long *)plVar14[3];
        *plVar12 = lVar8;
        if (plVar13 != (long *)0x0) {
          plVar12 = plVar13 + 1;
          do {
            lVar3 = *plVar12;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar12,0x10);
            if (bVar6) {
              *(int *)plVar12 = (int)lVar3 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar3 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            piVar1 = (int *)((long)plVar13 + 0xc);
            do {
              iVar2 = *piVar1;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar6) {
                *piVar1 = iVar2 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar2 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        operator_delete(plVar14);
        param_1[3] = param_1[3] + -1;
        return 1;
      }
      plVar14 = (long *)*plVar9;
      if (plVar14 == (long *)0x0) {
        return 0;
      }
      iVar2 = (int)plVar14[1];
      uVar7 = 0;
      if (uVar4 != 0) {
        uVar7 = (ulong)(long)iVar2 / uVar4;
      }
      plVar12 = plVar9;
    } while (lVar11 == (long)iVar2 - uVar7 * uVar4);
  }
  return 0;
}

