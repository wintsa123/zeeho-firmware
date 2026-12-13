// 功能：调用 MessageCenterData::currentPageContentChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c3190
// address: 0x6c3190
// body: available
// range: 0x6c3190-0x6c33db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006c32c0) */

void FUN_006c3190(MessageCenterData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  QArrayData *pQVar4;
  code *pcVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *local_18;
  undefined8 local_10 [2];
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar7 = (undefined8 *)param_4[1];
      puVar8 = (undefined4 *)*param_4;
      pcVar5 = (code *)*puVar7;
      if (pcVar5 == MessageCenterData::messageListChanged) {
        if (puVar7[1] == 0) {
          *puVar8 = 0;
          return;
        }
      }
      else if (pcVar5 == MessageCenterData::currentPageContentChanged) {
        if (puVar7[1] == 0) {
          *puVar8 = 1;
          return;
        }
        return;
      }
      if ((pcVar5 == MessageCenterData::indexChanged) && (puVar7[1] == 0)) {
        *puVar8 = 2;
      }
    }
    else if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        piVar6 = *(int **)(param_1 + 0x28);
        if (1 < *piVar6 + 1U) {
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = *piVar6 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        pQVar4 = (QArrayData *)*param_4;
        *param_4 = piVar6;
        if (*(int *)pQVar4 != 0) {
          if (*(int *)pQVar4 == -1) {
            return;
          }
          do {
            iVar1 = *(int *)pQVar4;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar4,0x10);
            if (bVar3) {
              *(int *)pQVar4 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 != 0) {
            return;
          }
        }
        QArrayData::deallocate(pQVar4,2,8);
      }
      else if (param_3 == 2) {
        *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x18);
      }
      else if (param_3 == 0) {
        FUN_005bfc40(&local_18,param_1 + 0x10);
        puVar7 = local_18;
        local_18 = &QListData::shared_null;
        local_10[0] = *param_4;
        *param_4 = puVar7;
        FUN_005bfc08();
        FUN_005bfc08(&local_18);
      }
    }
    else {
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 0) {
        QVariant::QVariant((QVariant *)local_10,(QList *)*param_4);
                    /* try { // try from 006c33c8 to 006c33cb has its CatchHandler @ 006c33dc */
        FUN_006232c8(param_1,(QVariant *)local_10);
        QVariant::~QVariant((QVariant *)local_10);
      }
      else {
        if (param_3 != 2) {
          return;
        }
        FUN_00623fd8(param_1,*(undefined4 *)*param_4);
      }
    }
    return;
  }
  if (param_3 == 1) {
    MessageCenterData::currentPageContentChanged(param_1);
    return;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      MessageCenterData::messageListChanged(param_1);
      return;
    }
    return;
  }
  if (param_3 == 2) {
    MessageCenterData::indexChanged(param_1);
    return;
  }
  if (param_3 == 3) {
    FUN_00623fd8(param_1,*(undefined4 *)param_4[1]);
    return;
  }
  return;
}

