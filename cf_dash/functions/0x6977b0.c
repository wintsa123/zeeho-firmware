// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_006977b0
// address: 0x6977b0
// body: available
// range: 0x6977b0-0x698d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006977b0(long param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  QArrayData *pQVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80 [2];
  undefined8 *local_70 [2];
  undefined8 *local_60 [2];
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined4 local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18 [3];
  
  local_b8 = &QListData::shared_null;
  local_b0 = &QMapDataBase::shared_null;
                    /* try { // try from 006977f8 to 006977fb has its CatchHandler @ 00698ee4 */
  QVariant::QVariant((QVariant *)&local_40,true);
                    /* try { // try from 00697808 to 0069780b has its CatchHandler @ 00698ed4 */
  local_50 = (undefined8 *)QString::fromAscii_helper("enable",6);
                    /* try { // try from 00697824 to 00697827 has its CatchHandler @ 00698ed0 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_b0,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00697898 to 0069789b has its CatchHandler @ 00698ee4 */
  QVariant::QVariant((QVariant *)&local_40,0x16);
                    /* try { // try from 006978a8 to 006978ab has its CatchHandler @ 00698ec8 */
  local_50 = (undefined8 *)QString::fromAscii_helper("type",4);
                    /* try { // try from 006978b8 to 006978bb has its CatchHandler @ 00698e9c */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_b0,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00697930 to 00697933 has its CatchHandler @ 00698ee4 */
  local_60[0] = (undefined8 *)QString::fromAscii_helper(&DAT_006e6648,6);
                    /* try { // try from 0069794c to 0069794f has its CatchHandler @ 00698e90 */
  QVariant::QVariant((QVariant *)&local_30,"");
  local_50 = &QListData::shared_null;
                    /* try { // try from 0069797c to 0069797f has its CatchHandler @ 00698e60 */
  FUN_00697330((QString *)local_70,param_1,(QString *)local_60,(QVariant *)&local_30,
               (QString *)&local_50);
  local_40 = local_b0;
  local_b0 = local_70[0];
  local_70[0] = &QMapDataBase::shared_null;
  FUN_005c06d8((QVariant *)&local_40);
  FUN_005c06d8((QString *)local_70);
  FUN_005b74c8((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_30);
  QString::~QString((QString *)local_60);
  local_a8 = &QMapDataBase::shared_null;
                    /* try { // try from 006979dc to 006979df has its CatchHandler @ 00698e54 */
  QVariant::QVariant((QVariant *)&local_40,&LAB_006e78e8);
                    /* try { // try from 006979ec to 006979ef has its CatchHandler @ 00698e48 */
  local_50 = (undefined8 *)QString::fromAscii_helper("label",5);
                    /* try { // try from 00697a00 to 00697a03 has its CatchHandler @ 00698e44 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a8,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00697a78 to 00697a7b has its CatchHandler @ 00698e54 */
  QVariant::QVariant((QVariant *)&local_40,&LAB_006e7228);
                    /* try { // try from 00697a88 to 00697a8b has its CatchHandler @ 00698e3c */
  local_50 = (undefined8 *)QString::fromAscii_helper("value",5);
                    /* try { // try from 00697a98 to 00697a9b has its CatchHandler @ 00698dec */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a8,(QString *)&local_50);
  uVar3 = *(undefined4 *)(puVar7 + 1);
  local_30 = *puVar7;
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00697b0c to 00697b23 has its CatchHandler @ 00698e54 */
  local_50 = (undefined8 *)QString::fromAscii_helper(&LAB_006e7228,6);
  local_48 = QString::fromAscii_helper(&DAT_006e7230,6);
  local_60[0] = &QListData::shared_null;
  iVar6 = (int)(QString *)local_60;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00698d20 to 00698d23 has its CatchHandler @ 00698e34 */
      QListData::realloc(iVar6);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 00698c54 to 00698ca3 has its CatchHandler @ 00698e34 */
      piVar9 = (int *)QListData::detach(iVar6);
      iVar2 = *(int *)((long)local_60[0] + 0xc);
      for (puVar7 = local_60[0] + (long)*(int *)(local_60[0] + 1) + 2;
          puVar7 != local_60[0] + (long)iVar2 + 2; puVar7 = puVar7 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar7 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 == 0) {
LAB_00698ca0:
        FUN_00694c80();
      }
      else if (*piVar9 != -1) {
        do {
          iVar2 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) goto LAB_00698ca0;
      }
    }
  }
                    /* try { // try from 00697b48 to 00697b57 has its CatchHandler @ 00698e34 */
  FUN_005eab20((QString *)local_60,(QString *)&local_50);
  FUN_005eab20((QString *)local_60,&local_48);
                    /* try { // try from 00697b60 to 00697b63 has its CatchHandler @ 00698e10 */
  QVariant::QVariant((QVariant *)&local_40,(QStringList *)local_60);
                    /* try { // try from 00697b70 to 00697b73 has its CatchHandler @ 006990f8 */
  local_70[0] = (undefined8 *)QString::fromAscii_helper("options",7);
                    /* try { // try from 00697b80 to 00697b83 has its CatchHandler @ 006990dc */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a8,(QString *)local_70);
  uVar3 = *(undefined4 *)(puVar7 + 1);
  local_30 = *puVar7;
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_40);
  FUN_005b74c8((QString *)local_60);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
                    /* try { // try from 00697c0c to 00697c0f has its CatchHandler @ 00698e54 */
  QVariant::QVariant((QVariant *)&local_40,true);
                    /* try { // try from 00697c1c to 00697c1f has its CatchHandler @ 006990d8 */
  local_50 = (undefined8 *)QString::fromAscii_helper("enable",6);
                    /* try { // try from 00697c2c to 00697c2f has its CatchHandler @ 006990d4 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a8,(QString *)&local_50);
  uVar3 = *(undefined4 *)(puVar7 + 1);
  local_30 = *puVar7;
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00697ca0 to 00697ca3 has its CatchHandler @ 00698e54 */
  QVariant::QVariant((QVariant *)&local_40,0x11);
                    /* try { // try from 00697cb0 to 00697cb3 has its CatchHandler @ 006990d0 */
  local_50 = (undefined8 *)QString::fromAscii_helper("type",4);
                    /* try { // try from 00697cc0 to 00697cc3 has its CatchHandler @ 006990cc */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a8,(QString *)&local_50);
  uVar3 = *(undefined4 *)(puVar7 + 1);
  local_30 = *puVar7;
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
  local_a0 = &QMapDataBase::shared_null;
                    /* try { // try from 00697d48 to 00697d4b has its CatchHandler @ 006990c0 */
  QVariant::QVariant((QVariant *)&local_40,&DAT_006e78d8);
                    /* try { // try from 00697d54 to 00697d57 has its CatchHandler @ 006990b4 */
  local_50 = (undefined8 *)QString::fromAscii_helper("label",5);
                    /* try { // try from 00697d68 to 00697d6b has its CatchHandler @ 00699060 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a0,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00697ddc to 00697ddf has its CatchHandler @ 006990c0 */
  QVariant::QVariant((QVariant *)&local_40,&LAB_006e7228);
                    /* try { // try from 00697dec to 00697def has its CatchHandler @ 0069905c */
  local_50 = (undefined8 *)QString::fromAscii_helper("value",5);
                    /* try { // try from 00697dfc to 00697dff has its CatchHandler @ 00698dd8 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a0,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00697e70 to 00697e87 has its CatchHandler @ 006990c0 */
  local_50 = (undefined8 *)QString::fromAscii_helper(&LAB_006e7228,6);
  local_48 = QString::fromAscii_helper(&DAT_006e7230,6);
  local_60[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00698d30 to 00698d33 has its CatchHandler @ 006990ac */
      QListData::realloc(iVar6);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 00698b94 to 00698be3 has its CatchHandler @ 006990ac */
      piVar9 = (int *)QListData::detach(iVar6);
      iVar2 = *(int *)((long)local_60[0] + 0xc);
      for (puVar7 = local_60[0] + (long)*(int *)(local_60[0] + 1) + 2;
          puVar7 != local_60[0] + (long)iVar2 + 2; puVar7 = puVar7 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar7 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 == 0) {
LAB_00698be0:
        FUN_00694c80();
      }
      else if (*piVar9 != -1) {
        do {
          iVar2 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) goto LAB_00698be0;
      }
    }
  }
                    /* try { // try from 00697eac to 00697ebb has its CatchHandler @ 006990ac */
  FUN_005eab20((QString *)local_60,(QString *)&local_50);
  FUN_005eab20((QString *)local_60,&local_48);
                    /* try { // try from 00697ec4 to 00697ec7 has its CatchHandler @ 006990a4 */
  QVariant::QVariant((QVariant *)&local_40,(QStringList *)local_60);
                    /* try { // try from 00697ed4 to 00697ed7 has its CatchHandler @ 0069909c */
  local_70[0] = (undefined8 *)QString::fromAscii_helper("options",7);
                    /* try { // try from 00697ee4 to 00697ee7 has its CatchHandler @ 00699064 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a0,(QString *)local_70);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_40);
  FUN_005b74c8((QString *)local_60);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
                    /* try { // try from 00697f70 to 00697f73 has its CatchHandler @ 006990c0 */
  QVariant::QVariant((QVariant *)&local_40,true);
                    /* try { // try from 00697f80 to 00697f83 has its CatchHandler @ 00698d38 */
  local_50 = (undefined8 *)QString::fromAscii_helper("enable",6);
                    /* try { // try from 00697f90 to 00697f93 has its CatchHandler @ 0069918c */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a0,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00698004 to 00698007 has its CatchHandler @ 006990c0 */
  QVariant::QVariant((QVariant *)&local_40,0x12);
                    /* try { // try from 00698014 to 00698017 has its CatchHandler @ 00699188 */
  local_50 = (undefined8 *)QString::fromAscii_helper("type",4);
                    /* try { // try from 00698024 to 00698027 has its CatchHandler @ 00699184 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_a0,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
  local_98 = &QMapDataBase::shared_null;
                    /* try { // try from 006980ac to 006980af has its CatchHandler @ 00699178 */
  QVariant::QVariant((QVariant *)&local_40,&DAT_006dc158);
                    /* try { // try from 006980b8 to 006980bb has its CatchHandler @ 0069916c */
  local_50 = (undefined8 *)QString::fromAscii_helper("label",5);
                    /* try { // try from 006980cc to 006980cf has its CatchHandler @ 00699168 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_98,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00698140 to 00698143 has its CatchHandler @ 00699178 */
  QVariant::QVariant((QVariant *)&local_40,&LAB_006e7228);
                    /* try { // try from 00698150 to 00698153 has its CatchHandler @ 00699164 */
  local_50 = (undefined8 *)QString::fromAscii_helper("value",5);
                    /* try { // try from 00698160 to 00698163 has its CatchHandler @ 00699108 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_98,(QString *)&local_50);
  uVar3 = *(undefined4 *)(puVar7 + 1);
  local_30 = *puVar7;
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 006981d4 to 006981eb has its CatchHandler @ 00699178 */
  local_50 = (undefined8 *)QString::fromAscii_helper(&LAB_006e7228,6);
  local_48 = QString::fromAscii_helper(&DAT_006e7230,6);
  local_60[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 2) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00698cfc to 00698cff has its CatchHandler @ 00699130 */
      QListData::realloc(iVar6);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 00698ad4 to 00698b23 has its CatchHandler @ 00699130 */
      piVar9 = (int *)QListData::detach(iVar6);
      iVar6 = *(int *)((long)local_60[0] + 0xc);
      for (puVar7 = local_60[0] + (long)*(int *)(local_60[0] + 1) + 2;
          puVar7 != local_60[0] + (long)iVar6 + 2; puVar7 = puVar7 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar7 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 == 0) {
LAB_00698b20:
        FUN_00694c80();
      }
      else if (*piVar9 != -1) {
        do {
          iVar6 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 == 0) goto LAB_00698b20;
      }
    }
  }
                    /* try { // try from 00698210 to 0069821f has its CatchHandler @ 00699130 */
  FUN_005eab20((QString *)local_60,(QString *)&local_50);
  FUN_005eab20((QString *)local_60,&local_48);
                    /* try { // try from 00698228 to 0069822b has its CatchHandler @ 0069910c */
  QVariant::QVariant((QVariant *)&local_40,(QStringList *)local_60);
                    /* try { // try from 00698238 to 0069823b has its CatchHandler @ 0069915c */
  local_70[0] = (undefined8 *)QString::fromAscii_helper("options",7);
                    /* try { // try from 00698248 to 0069824b has its CatchHandler @ 00699140 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_98,(QString *)local_70);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)local_70);
  QVariant::~QVariant((QVariant *)&local_40);
  FUN_005b74c8((QString *)local_60);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
                    /* try { // try from 006982d0 to 006982d3 has its CatchHandler @ 00699178 */
  QVariant::QVariant((QVariant *)&local_40,true);
                    /* try { // try from 006982e0 to 006982e3 has its CatchHandler @ 0069913c */
  local_50 = (undefined8 *)QString::fromAscii_helper("enable",6);
                    /* try { // try from 006982f0 to 006982f3 has its CatchHandler @ 00699138 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_98,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00698360 to 00698363 has its CatchHandler @ 00699178 */
  QVariant::QVariant((QVariant *)&local_40,0x13);
                    /* try { // try from 00698370 to 00698373 has its CatchHandler @ 00698dd0 */
  local_50 = (undefined8 *)QString::fromAscii_helper("type",4);
                    /* try { // try from 00698380 to 00698383 has its CatchHandler @ 00698dac */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_98,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
  local_90 = &QMapDataBase::shared_null;
                    /* try { // try from 00698408 to 0069840b has its CatchHandler @ 00698da0 */
  local_70[0] = (undefined8 *)QString::fromAscii_helper(&DAT_006e7268,0xc);
                    /* try { // try from 0069841c to 0069841f has its CatchHandler @ 00698d74 */
  QVariant::QVariant((QVariant *)&local_40,&LAB_006e7218);
                    /* try { // try from 00698428 to 0069848f has its CatchHandler @ 00699100 */
  local_30 = QString::fromAscii_helper(&LAB_006e7218,6);
  local_28 = QString::fromAscii_helper("1",1);
  local_20 = QString::fromAscii_helper("2",1);
  local_18[0] = QString::fromAscii_helper("3",1);
  local_18[1] = QString::fromAscii_helper("4",1);
  local_18[2] = QString::fromAscii_helper("5",1);
  local_80[0] = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 6) {
    if ((uint)QListData::shared_null < 2) {
                    /* try { // try from 00698d10 to 00698d13 has its CatchHandler @ 00699054 */
      QListData::realloc((int)local_80);
    }
    else {
      pcVar1 = __floatunditf + (long)_qt_metacall * 8;
                    /* try { // try from 00698a14 to 00698a63 has its CatchHandler @ 00699054 */
      piVar9 = (int *)QListData::detach((int)local_80);
      iVar6 = *(int *)((long)local_80[0] + 0xc);
      for (puVar7 = local_80[0] + (long)*(int *)(local_80[0] + 1) + 2;
          puVar7 != local_80[0] + (long)iVar6 + 2; puVar7 = puVar7 + 1) {
        piVar10 = *(int **)pcVar1;
        *puVar7 = piVar10;
        if (1 < *piVar10 + 1U) {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = *piVar10 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
          while (cVar4 != '\0') {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = *piVar10 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          }
        }
        pcVar1 = pcVar1 + 8;
      }
      if (*piVar9 != 0) {
        if (*piVar9 == -1) goto LAB_006984b0;
        do {
          iVar6 = *piVar9;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar6 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar6 + -1 != 0) goto LAB_006984b0;
      }
      FUN_00694c80();
    }
  }
LAB_006984b0:
  lVar11 = 0;
  do {
                    /* try { // try from 006984c0 to 006984c3 has its CatchHandler @ 00699054 */
    FUN_005eab20((QVariant *)local_80,(QVariant *)&local_30 + lVar11);
    lVar11 = lVar11 + 8;
  } while (lVar11 != 0x30);
                    /* try { // try from 006984e4 to 006984e7 has its CatchHandler @ 0069901c */
  FUN_00697330((QString *)local_60,param_1,(QString *)local_70,(QVariant *)&local_40,
               (QVariant *)local_80);
  local_50 = local_90;
  puVar7 = local_18 + 2;
  local_90 = local_60[0];
  local_60[0] = &QMapDataBase::shared_null;
  FUN_005c06d8((QString *)&local_50);
  FUN_005c06d8((QString *)local_60);
  FUN_005b74c8((QVariant *)local_80);
  do {
    while( true ) {
      pQVar8 = (QArrayData *)*puVar7;
      if (*(int *)pQVar8 != 0) break;
      QArrayData::deallocate(pQVar8,2,8);
LAB_00698570:
      puVar7 = puVar7 + -1;
      if ((undefined8 *)local_38 == puVar7) goto LAB_00698580;
    }
    if (*(int *)pQVar8 != -1) {
      do {
        iVar6 = *(int *)pQVar8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
        if (bVar5) {
          *(int *)pQVar8 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 + -1 == 0) {
        QArrayData::deallocate((QArrayData *)*puVar7,2,8);
        goto LAB_00698570;
      }
    }
    puVar7 = puVar7 + -1;
  } while ((undefined8 *)local_38 != puVar7);
LAB_00698580:
  QVariant::~QVariant((QVariant *)&local_40);
  QString::~QString((QString *)local_70);
                    /* try { // try from 006985a0 to 006985a3 has its CatchHandler @ 00698da0 */
  QVariant::QVariant((QVariant *)&local_40,true);
                    /* try { // try from 006985b0 to 006985b3 has its CatchHandler @ 0069900c */
  local_50 = (undefined8 *)QString::fromAscii_helper("enable",6);
                    /* try { // try from 006985c8 to 006985cb has its CatchHandler @ 00699008 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_90,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00698638 to 0069863b has its CatchHandler @ 00698da0 */
  QVariant::QVariant((QVariant *)&local_40,0x14);
                    /* try { // try from 00698648 to 0069864b has its CatchHandler @ 00699000 */
  local_50 = (undefined8 *)QString::fromAscii_helper("type",4);
                    /* try { // try from 0069865c to 0069865f has its CatchHandler @ 00698fdc */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_90,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
  local_88 = &QMapDataBase::shared_null;
                    /* try { // try from 006986ec to 006986ef has its CatchHandler @ 00698fd4 */
  QVariant::QVariant((QVariant *)&local_40,true);
                    /* try { // try from 006986fc to 006986ff has its CatchHandler @ 00698fc4 */
  local_50 = (undefined8 *)QString::fromAscii_helper("enable",6);
                    /* try { // try from 00698718 to 0069871b has its CatchHandler @ 00698fc0 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_88,(QString *)&local_50);
  local_30 = *puVar7;
  uVar3 = *(undefined4 *)(puVar7 + 1);
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 0069878c to 0069878f has its CatchHandler @ 00698fd4 */
  QVariant::QVariant((QVariant *)&local_40,0x15);
                    /* try { // try from 0069879c to 0069879f has its CatchHandler @ 00698fb8 */
  local_50 = (undefined8 *)QString::fromAscii_helper("type",4);
                    /* try { // try from 006987ac to 006987af has its CatchHandler @ 00698f94 */
  puVar7 = (undefined8 *)FUN_0060d628((QMap *)&local_88,(QString *)&local_50);
  uVar3 = *(undefined4 *)(puVar7 + 1);
  local_30 = *puVar7;
  *puVar7 = local_40;
  *(undefined4 *)(puVar7 + 1) = local_38[0];
  local_28 = CONCAT44(local_28._4_4_,uVar3) & 0xffffffff3fffffff;
  local_28._0_4_ =
       CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | (*(byte *)((long)puVar7 + 0xb) >> 6 & 1) << 6 |
                *(byte *)((long)puVar7 + 0xb) & 0x80,(undefined3)local_28);
  local_38[0] = (undefined4)local_28;
  local_40 = (undefined8 *)local_30;
  QString::~QString((QString *)&local_50);
  QVariant::~QVariant((QVariant *)&local_40);
                    /* try { // try from 00698828 to 0069882b has its CatchHandler @ 00698fd4 */
  local_70[0] = (undefined8 *)QString::fromAscii_helper(&DAT_006e7300,0xc);
                    /* try { // try from 0069883c to 0069883f has its CatchHandler @ 00698f8c */
  QVariant::QVariant((QVariant *)&local_30,"");
  local_60[0] = &QListData::shared_null;
                    /* try { // try from 00698860 to 00698863 has its CatchHandler @ 00698f68 */
  FUN_00697330((QString *)&local_50,param_1,(QString *)local_70,(QVariant *)&local_30,
               (QString *)local_60);
  local_40 = local_88;
  local_88 = local_50;
  local_50 = &QMapDataBase::shared_null;
  FUN_005c06d8((QVariant *)&local_40);
  FUN_005c06d8((QString *)&local_50);
  FUN_005b74c8((QString *)local_60);
  QVariant::~QVariant((QVariant *)&local_30);
  QString::~QString((QString *)local_70);
                    /* try { // try from 006988b4 to 006988b7 has its CatchHandler @ 00698fd4 */
  QVariant::QVariant((QVariant *)local_80,(QMap *)&local_b0);
                    /* try { // try from 006988c4 to 006988d3 has its CatchHandler @ 00698f60 */
  FUN_005c0028(&local_b8,(QVariant *)local_80);
  QVariant::QVariant((QVariant *)local_70,(QMap *)&local_a8);
                    /* try { // try from 006988dc to 006988eb has its CatchHandler @ 00698f58 */
  FUN_005c0028(&local_b8,(QString *)local_70);
  QVariant::QVariant((QVariant *)local_60,(QMap *)&local_a0);
                    /* try { // try from 006988f4 to 00698903 has its CatchHandler @ 00698f50 */
  FUN_005c0028(&local_b8,(QString *)local_60);
  QVariant::QVariant((QVariant *)&local_50,(QMap *)&local_98);
                    /* try { // try from 0069890c to 0069891b has its CatchHandler @ 00698f48 */
  FUN_005c0028(&local_b8,(QString *)&local_50);
  QVariant::QVariant((QVariant *)&local_40,(QMap *)&local_90);
                    /* try { // try from 00698924 to 00698933 has its CatchHandler @ 00698f40 */
  FUN_005c0028(&local_b8,(QVariant *)&local_40);
  QVariant::QVariant((QVariant *)&local_30,(QMap *)&local_88);
                    /* try { // try from 0069893c to 0069893f has its CatchHandler @ 00698ef8 */
  FUN_005c0028(&local_b8,(QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_30);
  QVariant::~QVariant((QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)&local_50);
  QVariant::~QVariant((QVariant *)local_60);
  QVariant::~QVariant((QVariant *)local_70);
  QVariant::~QVariant((QVariant *)local_80);
                    /* try { // try from 0069897c to 0069897f has its CatchHandler @ 00698fd4 */
  FUN_0068ade8(param_1,&local_b8);
  *(undefined1 *)(param_1 + 0xb0) = 0;
  FUN_005c06d8((QMap *)&local_88);
  FUN_005c06d8((QMap *)&local_90);
  FUN_005c06d8((QMap *)&local_98);
  FUN_005c06d8((QMap *)&local_a0);
  FUN_005c06d8((QMap *)&local_a8);
  FUN_005c06d8((QMap *)&local_b0);
  FUN_005bfc08(&local_b8);
  return;
}

