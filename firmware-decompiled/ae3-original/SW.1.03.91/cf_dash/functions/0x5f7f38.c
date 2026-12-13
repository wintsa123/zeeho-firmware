// 功能：功能未能确认；通过 *plVar17 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005f7f38
// address: 0x5f7f38
// body: available
// range: 0x5f7f38-0x5f81bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005f7fb4) */
/* WARNING: Removing unreachable block (ram,0x005f80ac) */
/* WARNING: Removing unreachable block (ram,0x005f80bc) */

void FUN_005f7f38(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  char cVar6;
  bool bVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  
  lVar16 = (long)param_2 - *param_1;
  uVar8 = param_1[1] - *param_1 >> 4;
  if (uVar8 == 0) {
    uVar11 = 1;
LAB_005f8138:
    uVar19 = uVar11 << 4;
LAB_005f7f80:
    puVar9 = operator_new(uVar19);
    lVar20 = (long)puVar9 + uVar19;
    puVar21 = puVar9 + 2;
  }
  else {
    uVar11 = uVar8 * 2;
    uVar19 = 0xfffffffffffffff0;
    if ((uVar11 < uVar8) || (0xfffffffffffffff < uVar11)) goto LAB_005f7f80;
    if (uVar11 != 0) goto LAB_005f8138;
    puVar21 = (undefined8 *)0x10;
    lVar20 = 0;
    puVar9 = (undefined8 *)0x0;
  }
  lVar4 = param_3[1];
  *(undefined8 *)((long)puVar9 + lVar16) = *param_3;
  *(long *)((long)puVar9 + lVar16 + 8) = lVar4;
  if (lVar4 == 0) {
    puVar12 = (undefined8 *)*param_1;
    if (puVar12 != param_2) goto LAB_005f7fcc;
LAB_005f8160:
    puVar18 = (undefined8 *)param_1[1];
    if (param_2 == puVar18) goto LAB_005f8108;
LAB_005f801c:
    puVar13 = param_2;
    puVar15 = puVar21;
    do {
      uVar10 = *puVar13;
      uVar5 = puVar13[1];
      puVar13[1] = 0;
      puVar14 = puVar13 + 2;
      *puVar13 = 0;
      *puVar15 = uVar10;
      puVar15[1] = uVar5;
      puVar15 = puVar15 + 2;
      puVar13 = puVar14;
    } while (puVar18 != puVar14);
    puVar21 = (undefined8 *)
              ((long)puVar21 + ((long)puVar18 - (long)(param_2 + 2) & 0xfffffffffffffff0U) + 0x10);
    if (puVar12 == puVar18) goto LAB_005f8108;
    puVar15 = puVar12 + 2;
  }
  else {
    piVar2 = (int *)(lVar4 + 8);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = *piVar2 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    puVar12 = (undefined8 *)*param_1;
    if (puVar12 == param_2) goto LAB_005f8160;
LAB_005f7fcc:
    puVar21 = puVar12;
    puVar15 = puVar9;
    do {
      *puVar15 = *puVar21;
      puVar15[1] = 0;
      uVar10 = puVar21[1];
      puVar21[1] = 0;
      puVar15[1] = uVar10;
      puVar18 = puVar21 + 2;
      *puVar21 = 0;
      puVar21 = puVar18;
      puVar15 = puVar15 + 2;
    } while (param_2 != puVar18);
    puVar15 = puVar12 + 2;
    puVar18 = (undefined8 *)param_1[1];
    puVar21 = (undefined8 *)
              ((long)puVar9 + ((long)param_2 - (long)puVar15 & 0xfffffffffffffff0U) + 0x20);
    if (puVar18 != param_2) goto LAB_005f801c;
  }
  while( true ) {
    plVar17 = (long *)puVar12[1];
    if (plVar17 != (long *)0x0) {
      plVar1 = plVar17 + 1;
      do {
        lVar16 = *plVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *(int *)plVar1 = (int)lVar16 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      if ((int)lVar16 == 1) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        piVar2 = (int *)((long)plVar17 + 0xc);
        do {
          iVar3 = *piVar2;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar7) {
            *piVar2 = iVar3 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar3 == 1) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
    }
    if (puVar15 == puVar18) break;
    puVar12 = puVar15;
    puVar15 = puVar15 + 2;
  }
  puVar18 = (undefined8 *)*param_1;
LAB_005f8108:
  if (puVar18 != (undefined8 *)0x0) {
    operator_delete(puVar18);
  }
  *param_1 = (long)puVar9;
  param_1[1] = (long)puVar21;
  param_1[2] = lVar20;
  return;
}

