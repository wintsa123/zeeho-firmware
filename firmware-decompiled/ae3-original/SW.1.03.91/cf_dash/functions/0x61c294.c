// 功能：功能未能确认；可见对 QString、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0061c294
// address: 0x61c294
// body: available
// range: 0x61c294-0x61c297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0061c294(undefined8 param_1,int *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puStack_48;
  QString aQStack_40 [8];
  undefined8 *puStack_38;
  QString aQStack_30 [8];
  QString aQStack_28 [8];
  undefined8 *puStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_10;
  undefined4 uStack_8;
  
  puStack_48 = &QArrayData::shared_null;
  if (*(long *)(param_2 + 4) == 0) {
    FUN_0060cad8((QString *)&puStack_20,*(undefined8 *)(param_2 + 10),param_2[0xc]);
    puVar2 = puStack_48;
    puStack_48 = puStack_20;
    puStack_20 = puVar2;
    QString::~QString((QString *)&puStack_20);
  }
  else {
    FUN_0060cad8((QString *)&puStack_10,*(undefined8 *)(param_2 + 2));
    puVar2 = puStack_48;
    puStack_48 = puStack_10;
    puStack_10 = puVar2;
    QString::~QString((QString *)&puStack_10);
  }
  FUN_0061b6f8(aQStack_40,param_1,param_2 + 0x12);
  puStack_38 = &QMapDataBase::shared_null;
  QVariant::QVariant((QVariant *)&puStack_20,*param_2);
  FUN_005e9eb8(aQStack_28,&LAB_006e1068);
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&puStack_38,aQStack_28);
  puStack_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = puStack_20;
  *(undefined4 *)(puVar2 + 1) = uStack_18;
  uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)uStack_8);
  uStack_18 = uStack_8;
  puStack_20 = puStack_10;
  QString::~QString(aQStack_28);
  QVariant::~QVariant((QVariant *)&puStack_20);
  QVariant::QVariant((QVariant *)&puStack_20,(QString *)&puStack_48);
  FUN_005e9eb8(aQStack_28,&LAB_006dfd60);
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&puStack_38,aQStack_28);
  puStack_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = puStack_20;
  *(undefined4 *)(puVar2 + 1) = uStack_18;
  uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)uStack_8);
  uStack_18 = uStack_8;
  puStack_20 = puStack_10;
  QString::~QString(aQStack_28);
  QVariant::~QVariant((QVariant *)&puStack_20);
  FUN_0060cad8(aQStack_28,*(undefined8 *)(param_2 + 10),param_2[0xc]);
  QVariant::QVariant((QVariant *)&puStack_20,aQStack_28);
  FUN_005e9eb8(aQStack_30,"number");
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&puStack_38,aQStack_30);
  puStack_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = puStack_20;
  *(undefined4 *)(puVar2 + 1) = uStack_18;
  uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)uStack_8);
  uStack_18 = uStack_8;
  puStack_20 = puStack_10;
  QString::~QString(aQStack_30);
  QVariant::~QVariant((QVariant *)&puStack_20);
  QString::~QString(aQStack_28);
  QVariant::QVariant((QVariant *)&puStack_20,aQStack_40);
  FUN_005e9eb8(aQStack_28,&LAB_006e1078);
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&puStack_38,aQStack_28);
  puStack_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = puStack_20;
  *(undefined4 *)(puVar2 + 1) = uStack_18;
  uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)uStack_8);
  uStack_18 = uStack_8;
  puStack_20 = puStack_10;
  QString::~QString(aQStack_28);
  QVariant::~QVariant((QVariant *)&puStack_20);
  QVariant::QVariant((QVariant *)&puStack_20,*(long *)(param_2 + 0x12) / 1000000000);
  FUN_005e9eb8(aQStack_28,"timestamp");
  puVar2 = (undefined8 *)FUN_0060d628((QMap *)&puStack_38,aQStack_28);
  puStack_10 = (undefined8 *)*puVar2;
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = puStack_20;
  *(undefined4 *)(puVar2 + 1) = uStack_18;
  uStack_8._0_3_ = (undefined3)(uVar1 & 0x3fffffff);
  uStack_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                      (*(byte *)((long)puVar2 + 0xb) >> 6 & 1) << 6 |
                      *(byte *)((long)puVar2 + 0xb) & 0x80,(undefined3)uStack_8);
  uStack_18 = uStack_8;
  puStack_20 = puStack_10;
  QString::~QString(aQStack_28);
  QVariant::~QVariant((QVariant *)&puStack_20);
  QVariant::QVariant((QVariant *)&puStack_10,(QMap *)&puStack_38);
  FUN_0061b680(param_1,(QVariant *)&puStack_10);
  QVariant::~QVariant((QVariant *)&puStack_10);
  FUN_005c06d8((QMap *)&puStack_38);
  QString::~QString(aQStack_40);
  QString::~QString((QString *)&puStack_48);
  return;
}

