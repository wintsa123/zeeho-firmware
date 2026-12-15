// 功能：功能未能确认；可见对 QVariant::toMap、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00622fb8
// address: 0x622fb8
// body: available
// range: 0x622fb8-0x623277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00622fb8(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint *puVar5;
  QVariant *pQVar6;
  long lVar7;
  long lVar8;
  QMapNodeBase *local_38;
  long local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  QVariant aQStack_10 [16];
  
  if ((*(int *)(param_1 + 0x18) < 0) ||
     (puVar5 = *(uint **)(param_1 + 0x10), (int)(puVar5[3] - puVar5[2]) <= *(int *)(param_1 + 0x18))
     ) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    if (1 < *puVar5) {
      FUN_0060cd50(param_1 + 0x10,puVar5[1]);
    }
    QVariant::toMap();
                    /* try { // try from 00623040 to 00623043 has its CatchHandler @ 006232b8 */
    local_28 = QString::fromAscii_helper("content",7);
    uStack_20 = 0;
    local_18 = 0x80000000;
    pQVar6 = (QVariant *)&uStack_20;
    lVar4 = FUN_0060cf70(local_38,(QString *)&local_28);
    if (lVar4 != 0) {
      pQVar6 = (QVariant *)(lVar4 + 0x20);
    }
                    /* try { // try from 00623084 to 00623087 has its CatchHandler @ 00623278 */
    QVariant::QVariant(aQStack_10,pQVar6);
                    /* try { // try from 00623098 to 0062309b has its CatchHandler @ 006232a0 */
    QVariant::toString();
    QVariant::~QVariant(aQStack_10);
    QVariant::~QVariant((QVariant *)&uStack_20);
    QString::~QString((QString *)&local_28);
    *(int *)(param_1 + 0x20) =
         (int)((double)*(int *)(local_30 + 4) / (double)*(int *)(param_1 + 0x24));
    QString::~QString((QString *)&local_30);
    if (*(int *)local_38 != 0) {
      if (*(int *)local_38 == -1) {
        return;
      }
      do {
        iVar1 = *(int *)local_38;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
        if (bVar3) {
          *(int *)local_38 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 != 0) {
        return;
      }
    }
    lVar4 = *(long *)(local_38 + 0x10);
    if (lVar4 != 0) {
      QString::~QString((QString *)(lVar4 + 0x18));
      QVariant::~QVariant((QVariant *)(lVar4 + 0x20));
      lVar7 = *(long *)(lVar4 + 8);
      if (lVar7 != 0) {
        QString::~QString((QString *)(lVar7 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
        lVar8 = *(long *)(lVar7 + 8);
        if (lVar8 != 0) {
          QString::~QString((QString *)(lVar8 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar8 + 0x20));
          if (*(long *)(lVar8 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar8 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar7 = *(long *)(lVar7 + 0x10);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
      }
      lVar4 = *(long *)(lVar4 + 0x10);
      if (lVar4 != 0) {
        QString::~QString((QString *)(lVar4 + 0x18));
        QVariant::~QVariant((QVariant *)(lVar4 + 0x20));
        lVar7 = *(long *)(lVar4 + 8);
        if (lVar7 != 0) {
          QString::~QString((QString *)(lVar7 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar7 + 0x20));
          if (*(long *)(lVar7 + 8) != 0) {
            FUN_005c0150();
          }
          if (*(long *)(lVar7 + 0x10) != 0) {
            FUN_005c0150();
          }
        }
        lVar4 = *(long *)(lVar4 + 0x10);
        if (lVar4 != 0) {
          QString::~QString((QString *)(lVar4 + 0x18));
          QVariant::~QVariant((QVariant *)(lVar4 + 0x20));
          if (*(long *)(lVar4 + 8) != 0) {
            FUN_005c0150();
          }
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 != 0) {
            QString::~QString((QString *)(lVar4 + 0x18));
            QVariant::~QVariant((QVariant *)(lVar4 + 0x20));
            if (*(long *)(lVar4 + 8) != 0) {
              FUN_005c0150();
            }
            if (*(long *)(lVar4 + 0x10) != 0) {
              FUN_005c0150();
            }
          }
        }
      }
      QMapDataBase::freeTree(local_38,(int)*(undefined8 *)(local_38 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_38);
  }
  return;
}

