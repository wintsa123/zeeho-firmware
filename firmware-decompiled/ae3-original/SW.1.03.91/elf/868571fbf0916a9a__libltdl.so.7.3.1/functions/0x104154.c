// 功能：功能未能确认；可见对 lt__error_string、lt__set_last_error 的调用。
// rea decompile_all
// name: lt_dlexit
// address: 0x104154
// body: available
// range: 0x104154-0x1042d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int lt_dlexit(void)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  void *__ptr;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  
  puVar5 = DAT_00117290;
  if (DAT_001172a0 == 0) {
    iVar7 = 1;
    lt__error_string(0xf);
    lt__set_last_error();
  }
  else {
    DAT_001172a0 = DAT_001172a0 + -1;
    if (DAT_001172a0 == 0) {
      bVar6 = false;
      for (puVar3 = DAT_00117290; puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
        if ((*(byte *)((long)puVar3 + 0x24) & 1) == 0) {
          if (bVar6) {
            DAT_00117290 = puVar3;
          }
          goto LAB_001041cc;
        }
        bVar6 = true;
      }
      if (bVar6) {
        DAT_00117290 = (undefined8 *)0x0;
      }
LAB_001041cc:
      iVar7 = 0;
      iVar9 = 1;
      while (puVar5 != (undefined8 *)0x0) {
        bVar6 = false;
        puVar3 = DAT_00117290;
        while (puVar3 != (undefined8 *)0x0) {
          puVar8 = (undefined8 *)*puVar3;
          if ((*(byte *)((long)puVar3 + 0x24) & 1) == 0) {
            if (*(int *)(puVar3 + 4) <= iVar9) {
              iVar1 = lt_dlclose();
              if (iVar1 != 0) {
                iVar7 = iVar7 + 1;
              }
              if (puVar8 != (undefined8 *)0x0) {
                for (puVar3 = DAT_00117290; puVar3 != (undefined8 *)0x0;
                    puVar3 = (undefined8 *)*puVar3) {
                  if (puVar3 == puVar8) goto LAB_0010427c;
                }
                puVar8 = DAT_00117290;
              }
            }
LAB_0010427c:
            bVar6 = true;
          }
          puVar3 = puVar8;
        }
        if (!bVar6) break;
        iVar9 = iVar9 + 1;
      }
      if (iVar7 == 0) {
        lt__set_last_error(0);
      }
      lVar2 = lt_dlloader_next(0);
      while (lVar2 != 0) {
        lVar4 = lt_dlloader_next(lVar2);
        puVar5 = (undefined8 *)lt_dlloader_get(lVar2);
        __ptr = (void *)lt_dlloader_remove(*puVar5);
        if (__ptr == (void *)0x0) {
          lVar2 = lt__get_last_error();
          if (lVar2 != 0) {
            iVar7 = iVar7 + 1;
          }
        }
        else {
          free(__ptr);
        }
        lVar2 = lVar4;
      }
      free(DAT_00117298);
      DAT_00117298 = (void *)0x0;
    }
    else {
      iVar7 = 0;
    }
  }
  return iVar7;
}

