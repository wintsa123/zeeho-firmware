// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006752a4
// address: 0x6752a4
// body: available
// range: 0x6752a4-0x6752a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_006752a4(undefined8 *param_1,undefined8 param_2,QString *param_3,QVariant *param_4,
            QStringList *param_5)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  QVariant *this;
  int iVar6;
  QArrayData *pQStack_28;
  QArrayData *pQStack_20;
  undefined4 uStack_18;
  QArrayData *pQStack_10;
  undefined4 uStack_8;
  
  *param_1 = &QMapDataBase::shared_null;
  QVariant::QVariant((QVariant *)&pQStack_20,param_3);
  pQStack_28 = (QArrayData *)QString::fromAscii_helper("label",5);
  puVar5 = (undefined8 *)FUN_0060d628(param_1,&pQStack_28);
  pQStack_10 = (QArrayData *)*puVar5;
  uVar1 = *(uint *)(puVar5 + 1);
  *puVar5 = pQStack_20;
  *(undefined4 *)(puVar5 + 1) = uStack_18;
  uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)uStack_8);
  uStack_18 = uStack_8;
  pQStack_20 = pQStack_10;
  if (*(int *)pQStack_28 == 0) {
LAB_00675640:
    QArrayData::deallocate(pQStack_28,2,8);
  }
  else if (*(int *)pQStack_28 != -1) {
    do {
      iVar4 = *(int *)pQStack_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
      if (bVar3) {
        *(int *)pQStack_28 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00675640;
  }
  QVariant::~QVariant((QVariant *)&pQStack_20);
  pQStack_10 = (QArrayData *)QString::fromAscii_helper("value",5);
  this = (QVariant *)FUN_0060d628(param_1,&pQStack_10);
  QVariant::operator=(this,param_4);
  if (*(int *)pQStack_10 == 0) {
LAB_00675658:
    QArrayData::deallocate(pQStack_10,2,8);
    iVar4 = *(int *)(*(long *)param_5 + 8);
    if (*(int *)(*(long *)param_5 + 0xc) != iVar4) goto LAB_006753ec;
LAB_00675674:
    iVar6 = iVar4;
  }
  else {
    if (*(int *)pQStack_10 != -1) {
      do {
        iVar4 = *(int *)pQStack_10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_10,0x10);
        if (bVar3) {
          *(int *)pQStack_10 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00675658;
    }
    iVar4 = *(int *)(*(long *)param_5 + 8);
    if (*(int *)(*(long *)param_5 + 0xc) == iVar4) goto LAB_00675674;
LAB_006753ec:
    QVariant::QVariant((QVariant *)&pQStack_20,param_5);
    pQStack_28 = (QArrayData *)QString::fromAscii_helper("options",7);
    puVar5 = (undefined8 *)FUN_0060d628(param_1,&pQStack_28);
    pQStack_10 = (QArrayData *)*puVar5;
    uVar1 = *(uint *)(puVar5 + 1);
    *puVar5 = pQStack_20;
    *(undefined4 *)(puVar5 + 1) = uStack_18;
    uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
    uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                        (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                        *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)uStack_8);
    uStack_18 = uStack_8;
    pQStack_20 = pQStack_10;
    if (*(int *)pQStack_28 == 0) {
LAB_00675498:
      QArrayData::deallocate(pQStack_28,2,8);
    }
    else if (*(int *)pQStack_28 != -1) {
      do {
        iVar4 = *(int *)pQStack_28;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
        if (bVar3) {
          *(int *)pQStack_28 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 + -1 == 0) goto LAB_00675498;
    }
    QVariant::~QVariant((QVariant *)&pQStack_20);
    iVar4 = *(int *)(*(long *)param_5 + 0xc);
    iVar6 = *(int *)(*(long *)param_5 + 8);
  }
  QVariant::QVariant((QVariant *)&pQStack_20,iVar4 == iVar6);
  pQStack_28 = (QArrayData *)QString::fromAscii_helper("showIcon",8);
  puVar5 = (undefined8 *)FUN_0060d628(param_1,&pQStack_28);
  pQStack_10 = (QArrayData *)*puVar5;
  uVar1 = *(uint *)(puVar5 + 1);
  *puVar5 = pQStack_20;
  *(undefined4 *)(puVar5 + 1) = uStack_18;
  uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)uStack_8);
  uStack_18 = uStack_8;
  pQStack_20 = pQStack_10;
  if (*(int *)pQStack_28 == 0) {
LAB_00675680:
    QArrayData::deallocate(pQStack_28,2,8);
  }
  else if (*(int *)pQStack_28 != -1) {
    do {
      iVar4 = *(int *)pQStack_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
      if (bVar3) {
        *(int *)pQStack_28 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00675680;
  }
  QVariant::~QVariant((QVariant *)&pQStack_20);
  QVariant::QVariant((QVariant *)&pQStack_20,
                     *(int *)(*(long *)param_5 + 0xc) == *(int *)(*(long *)param_5 + 8));
  pQStack_28 = (QArrayData *)QString::fromAscii_helper("hasSubPage",10);
  puVar5 = (undefined8 *)FUN_0060d628(param_1,&pQStack_28);
  pQStack_10 = (QArrayData *)*puVar5;
  uVar1 = *(uint *)(puVar5 + 1);
  *puVar5 = pQStack_20;
  *(undefined4 *)(puVar5 + 1) = uStack_18;
  uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar5 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar5 + 0xb) & 0x80,(undefined3)uStack_8);
  uStack_18 = uStack_8;
  pQStack_20 = pQStack_10;
  if (*(int *)pQStack_28 == 0) {
LAB_00675698:
    QArrayData::deallocate(pQStack_28,2,8);
    QVariant::~QVariant((QVariant *)&pQStack_20);
    return param_1;
  }
  if (*(int *)pQStack_28 != -1) {
    do {
      iVar4 = *(int *)pQStack_28;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_28,0x10);
      if (bVar3) {
        *(int *)pQStack_28 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00675698;
  }
  QVariant::~QVariant((QVariant *)&pQStack_20);
  return param_1;
}

