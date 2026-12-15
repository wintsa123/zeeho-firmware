// 功能：调用 BtConnectData::pairedDeviceStateChanged 处理状态变化。
// rea decompile_all
// name: FUN_0060570c
// address: 0x60570c
// body: available
// range: 0x60570c-0x60570f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0060570c(BtConnectData *param_1,undefined8 *param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  size_t sVar5;
  uint *puVar6;
  QVariant *pQVar7;
  undefined8 *puVar8;
  int iVar9;
  char *__s;
  uint *puVar10;
  undefined8 *puVar11;
  QArrayData *pQStack_40;
  QMap aQStack_38 [8];
  undefined8 uStack_30;
  QString aQStack_28 [8];
  QArrayData *pQStack_20;
  undefined4 uStack_18;
  QArrayData *pQStack_10;
  undefined4 uStack_8;
  
  __s = (char *)*param_2;
  iVar9 = (int)param_2[1];
  if (__s != (char *)0x0 && iVar9 == -1) {
    sVar5 = strlen(__s);
    iVar9 = (int)sVar5;
  }
  QString::fromUtf8_helper(__s,iVar9);
  if (1 < **(uint **)(param_1 + 0xd8)) {
    FUN_0060cd50(param_1 + 0xd8,(*(uint **)(param_1 + 0xd8))[1]);
  }
  puVar6 = *(uint **)(param_1 + 0xd8);
  puVar10 = puVar6 + (long)(int)puVar6[2] * 2 + 4;
  if (1 < *puVar6) {
    FUN_0060cd50(param_1 + 0xd8,puVar6[1]);
    puVar6 = *(uint **)(param_1 + 0xd8);
  }
  uVar1 = puVar6[3];
  if (puVar10 != puVar6 + (long)(int)uVar1 * 2 + 4) {
    do {
      puVar11 = *(undefined8 **)puVar10;
      QVariant::toMap();
      pQStack_20 = (QArrayData *)QString::fromAscii_helper("address",7);
      pQVar7 = (QVariant *)FUN_0060d628(aQStack_38,(QVariant *)&pQStack_20);
      QVariant::QVariant((QVariant *)&pQStack_10,(QString *)&pQStack_40);
      cVar4 = QVariant::cmp(pQVar7);
      QVariant::~QVariant((QVariant *)&pQStack_10);
      if (*(int *)pQStack_20 == 0) {
LAB_006058c0:
        QArrayData::deallocate(pQStack_20,2,8);
      }
      else if (*(int *)pQStack_20 != -1) {
        do {
          iVar9 = *(int *)pQStack_20;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pQStack_20,0x10);
          if (bVar3) {
            *(int *)pQStack_20 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar9 + -1 == 0) goto LAB_006058c0;
      }
      if (cVar4 != '\0') {
        FUN_00602800(aQStack_28,param_1,param_3);
        QVariant::QVariant((QVariant *)&pQStack_20,aQStack_28);
        uStack_30 = QString::fromAscii_helper("state",5);
        puVar8 = (undefined8 *)FUN_0060d628(aQStack_38,(QString *)&uStack_30);
        pQStack_10 = (QArrayData *)*puVar8;
        uVar1 = *(uint *)(puVar8 + 1);
        *puVar8 = pQStack_20;
        *(undefined4 *)(puVar8 + 1) = uStack_18;
        uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
        uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                            (*(byte *)((long)puVar8 + 0xb) >> 6 & 1) << 6 |
                            *(byte *)((long)puVar8 + 0xb) & 0x80,(undefined3)uStack_8);
        uStack_18 = uStack_8;
        pQStack_20 = pQStack_10;
        QString::~QString((QString *)&uStack_30);
        QVariant::~QVariant((QVariant *)&pQStack_20);
        QString::~QString(aQStack_28);
        QVariant::QVariant((QVariant *)&pQStack_20,aQStack_38);
        pQStack_10 = (QArrayData *)*puVar11;
        uVar1 = *(uint *)(puVar11 + 1);
        *puVar11 = pQStack_20;
        *(undefined4 *)(puVar11 + 1) = uStack_18;
        uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
        uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                            (*(byte *)((long)puVar11 + 0xb) >> 6 & 1) << 6 |
                            *(byte *)((long)puVar11 + 0xb) & 0x80,(undefined3)uStack_8);
        uStack_18 = uStack_8;
        pQStack_20 = pQStack_10;
        QVariant::~QVariant((QVariant *)&pQStack_20);
        BtConnectData::pairedDeviceStateChanged(param_1);
        FUN_005c06d8(aQStack_38);
        iVar9 = *(int *)pQStack_40;
        if (iVar9 == 0) goto LAB_00605a08;
        goto LAB_00605880;
      }
      puVar10 = puVar10 + 2;
      FUN_005c06d8(aQStack_38);
    } while (puVar6 + (long)(int)uVar1 * 2 + 4 != puVar10);
  }
  iVar9 = *(int *)pQStack_40;
  if (iVar9 == 0) {
LAB_00605a08:
    QArrayData::deallocate(pQStack_40,2,8);
    return;
  }
LAB_00605880:
  if (iVar9 != -1) {
    do {
      iVar9 = *(int *)pQStack_40;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pQStack_40,0x10);
      if (bVar3) {
        *(int *)pQStack_40 = iVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar9 + -1 == 0) goto LAB_00605a08;
  }
  return;
}

