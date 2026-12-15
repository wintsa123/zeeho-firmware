// 功能：QQmlNotifier：发出 Notify。
// rea decompile_all
// name: QQmlNotifier::emitNotify
// address: 0x2fda30
// body: available
// range: 0x2fda30-0x2fdcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlNotifier::emitNotify(QQmlNotifierEndpoint*, void**) */

void QQmlNotifier::emitNotify(QQmlNotifierEndpoint *param_1,void **param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  int local_1810;
  int iStack_180c;
  undefined8 *local_1808;
  undefined8 auStack_1800 [768];
  
  local_1808 = auStack_1800;
  local_1810 = 0x100;
  iStack_180c = 0;
  puVar7 = local_1808;
  while (puVar6 = puVar7, local_1808 != puVar6) {
    puVar7 = puVar6 + -3;
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0;
      puVar6[-2] = 0;
      puVar6[-1] = 0;
    }
  }
  while( true ) {
    puVar7 = local_1808;
    iVar5 = iStack_180c;
    if (param_1 == (QQmlNotifierEndpoint *)0x0) {
      for (lVar8 = 0; (int)lVar8 < iStack_180c; lVar8 = lVar8 + 1) {
        puVar7 = local_1808 + lVar8 * 3;
        lVar12 = puVar7[2];
        uVar11 = *(ulong *)(lVar12 + 0x10);
        if ((uVar11 & 1) == 0) {
          local_1808[lVar8 * 3] = uVar11;
          *(ulong *)(lVar12 + 0x10) = (ulong)puVar7 | 1;
          puVar7[1] = puVar7;
        }
        else {
          puVar7[1] = uVar11 & 0xfffffffffffffffe;
        }
      }
      lVar8 = (long)(int)lVar8 * 0x18;
      while (lVar8 = lVar8 + -0x18, lVar8 != -0x18) {
        plVar2 = (long *)((long)local_1808 + lVar8);
        if (*(long *)plVar2[1] != 0) {
          (**(code **)(&DAT_003f8440 + ((ulong)*(byte *)(plVar2[2] + 0x18) & 0xf) * 8))
                    (plVar2[2],param_2);
          plVar9 = (long *)plVar2[1];
          if ((plVar9 == plVar2) && (*plVar9 != 0)) {
            *(long *)(plVar9[2] + 0x10) = *plVar9;
            *plVar9 = 0;
          }
        }
      }
      if (local_1808 != auStack_1800) {
        free(local_1808);
      }
      return;
    }
    if (local_1810 == iStack_180c) break;
LAB_002fdb08:
    puVar7 = local_1808 + (long)iStack_180c * 3;
    if (puVar7 != (undefined8 *)0x0) {
      local_1808[(long)iStack_180c * 3] = 0;
      puVar7[1] = 0;
      puVar7[2] = param_1;
    }
    param_1 = *(QQmlNotifierEndpoint **)param_1;
    iStack_180c = iStack_180c + 1;
  }
  iVar10 = iStack_180c * 2;
  if (iStack_180c != iVar10) {
    if (iVar10 < 0x101) {
      local_1808 = auStack_1800;
      local_1810 = 0x100;
    }
    else {
      local_1808 = malloc((long)iVar10 * 0x18);
      local_1810 = iVar10;
    }
    for (iStack_180c = 0; iStack_180c < iVar5; iStack_180c = iStack_180c + 1) {
      puVar6 = local_1808 + (long)iStack_180c * 3;
      if (puVar6 != (undefined8 *)0x0) {
        puVar1 = puVar7 + (long)iStack_180c * 3;
        uVar3 = puVar1[1];
        *puVar6 = *puVar1;
        puVar6[1] = uVar3;
        puVar6[2] = puVar1[2];
      }
    }
  }
  iStack_180c = iVar5;
  if ((puVar7 != auStack_1800) && (local_1808 != puVar7)) {
    free(puVar7);
  }
  do {
    bVar4 = false;
    puVar7 = local_1808 + (long)iStack_180c * 3;
    iVar10 = iStack_180c;
    while( true ) {
      if (iVar5 <= iVar10) {
        if (bVar4) {
          iStack_180c = iVar10;
        }
        goto LAB_002fdb08;
      }
      iVar10 = iVar10 + 1;
      bVar4 = true;
      if (puVar7 != (undefined8 *)0x0) break;
      puVar7 = (undefined8 *)&DAT_00000018;
    }
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    iStack_180c = iVar10;
  } while( true );
}

