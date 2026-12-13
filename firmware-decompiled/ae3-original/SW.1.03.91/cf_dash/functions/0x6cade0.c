// 功能：调用 ThemeData::signalThemeChanged 处理状态变化。
// rea decompile_all
// name: FUN_006cade0
// address: 0x6cade0
// body: available
// range: 0x6cade0-0x6cb02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006cafd0) */

void FUN_006cade0(ThemeData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  code *pcVar5;
  QArrayData *pQVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    if (param_3 == 2) {
      ThemeData::signalIsBgPathChangeUpdated(param_1);
      return;
    }
    if (2 < param_3) {
      if (param_3 == 3) {
        ThemeData::signalIsCardPathChangeUpdated(param_1);
        return;
      }
      if (param_3 == 4) {
        ThemeData::signalThemeChanged(param_1,*(int *)param_4[1]);
        return;
      }
      return;
    }
    if (param_3 == 0) {
      ThemeData::signalBgPathUpdated(param_1);
      return;
    }
    if (param_3 == 1) {
      ThemeData::signalCardPathUpdated(param_1);
      return;
    }
    return;
  }
  if (param_2 != 10) {
    if (param_2 != 1) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      uVar4 = FUN_00649430();
      *(undefined1 *)param_4 = uVar4;
      return;
    }
    if (param_3 < 2) {
      if (param_3 == 0) {
        uVar4 = FUN_00649420();
        *(undefined1 *)param_4 = uVar4;
        return;
      }
      return;
    }
    if (param_3 == 2) {
      piVar7 = *(int **)(param_1 + 0x30);
      if (1 < *piVar7 + 1U) {
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = *piVar7 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      pQVar6 = (QArrayData *)*param_4;
      *param_4 = piVar7;
      if (*(int *)pQVar6 != 0) {
        if (*(int *)pQVar6 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar3) {
            *(int *)pQVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
    }
    else {
      if (param_3 != 3) {
        return;
      }
      FUN_00648b88(&local_8);
      pQVar6 = (QArrayData *)*param_4;
      *param_4 = local_8;
      if (*(int *)pQVar6 != 0) {
        if (*(int *)pQVar6 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
          if (bVar3) {
            *(int *)pQVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      local_8 = pQVar6;
    }
    QArrayData::deallocate(pQVar6,2,8);
    return;
  }
  puVar8 = (undefined8 *)param_4[1];
  puVar9 = (undefined4 *)*param_4;
  pcVar5 = (code *)*puVar8;
  if ((pcVar5 == ThemeData::signalBgPathUpdated) && (puVar8[1] == 0)) {
    *puVar9 = 0;
    return;
  }
  if (pcVar5 == ThemeData::signalCardPathUpdated) {
    if (puVar8[1] == 0) {
      *puVar9 = 1;
      return;
    }
  }
  else if (pcVar5 == ThemeData::signalIsBgPathChangeUpdated) {
    if (puVar8[1] == 0) {
      *puVar9 = 2;
      return;
    }
    goto LAB_006cae90;
  }
  if ((pcVar5 == ThemeData::signalIsCardPathChangeUpdated) && (puVar8[1] == 0)) {
    *puVar9 = 3;
    return;
  }
LAB_006cae90:
  if ((pcVar5 == ThemeData::signalThemeChanged) && (puVar8[1] == 0)) {
    *puVar9 = 4;
  }
  return;
}

