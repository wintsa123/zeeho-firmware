// 功能：功能未能确认；可见对 QVariant::QVariant、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_0066d4f8
// address: 0x66d4f8
// body: available
// range: 0x66d4f8-0x66da0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0066d4f8(undefined8 *param_1,undefined8 param_2,QString *param_3,QString *param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  QVariant *pQVar9;
  long lVar10;
  QArrayData *local_38;
  QArrayData *local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  *param_1 = &QMapDataBase::shared_null;
                    /* try { // try from 0066d52c to 0066d52f has its CatchHandler @ 0066dafc */
  QVariant::QVariant((QVariant *)&local_30,param_3);
                    /* try { // try from 0066d53c to 0066d53f has its CatchHandler @ 0066daf4 */
  local_38 = (QArrayData *)QString::fromAscii_helper("label",5);
  puVar6 = (uint *)*param_1;
  if (1 < *puVar6) {
                    /* try { // try from 0066d558 to 0066d55b has its CatchHandler @ 0066dae8 */
    FUN_005c0c70(param_1);
    puVar6 = (uint *)*param_1;
  }
  lVar10 = *(long *)(puVar6 + 4);
  lVar8 = 0;
  if (*(long *)(puVar6 + 4) == 0) {
LAB_0066d7a4:
    local_20 = 0;
    local_18 = 0x80000000;
    if (1 < *puVar6) {
                    /* try { // try from 0066d7c8 to 0066d867 has its CatchHandler @ 0066dae0 */
      FUN_005c0c70(param_1);
      puVar6 = (uint *)*param_1;
    }
    lVar10 = *(long *)(puVar6 + 4);
    if (lVar10 == 0) {
      cVar4 = (char)puVar6 + '\b';
LAB_0066d848:
      lVar10 = QMapDataBase::createNode((int)puVar6,0x30,(QMapNodeBase *)0x8,(bool)cVar4);
      *(QArrayData **)(lVar10 + 0x18) = local_38;
      if (1 < *(int *)local_38 + 1U) {
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
          if (bVar3) {
            *(int *)local_38 = *(int *)local_38 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      pQVar9 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0066d894 to 0066d897 has its CatchHandler @ 0066da4c */
      QVariant::QVariant(pQVar9,(QVariant *)&local_20);
    }
    else {
      lVar8 = 0;
      cVar4 = operator<((QString *)(lVar10 + 0x18),(QString *)&local_38);
      while( true ) {
        if (cVar4 == '\0') {
          lVar7 = *(long *)(lVar10 + 8);
          lVar8 = lVar10;
        }
        else {
          lVar7 = *(long *)(lVar10 + 0x10);
        }
        if (lVar7 == 0) break;
        cVar4 = operator<((QString *)(lVar7 + 0x18),(QString *)&local_38);
        lVar10 = lVar7;
      }
      cVar4 = (char)lVar10;
      if ((lVar8 == 0) ||
         (cVar5 = operator<((QString *)&local_38,(QString *)(lVar8 + 0x18)), cVar5 != '\0')) {
        puVar6 = (uint *)*param_1;
        goto LAB_0066d848;
      }
      pQVar9 = (QVariant *)(lVar8 + 0x20);
                    /* try { // try from 0066d9b0 to 0066d9b3 has its CatchHandler @ 0066dae0 */
      QVariant::operator=(pQVar9,(QVariant *)&local_20);
    }
    QVariant::~QVariant((QVariant *)&local_20);
  }
  else {
    do {
      while (lVar7 = lVar10, cVar4 = operator<((QString *)(lVar7 + 0x18),(QString *)&local_38),
            cVar4 != '\0') {
        lVar10 = *(long *)(lVar7 + 0x10);
        if (*(long *)(lVar7 + 0x10) == 0) goto LAB_0066d590;
      }
      lVar10 = *(long *)(lVar7 + 8);
      lVar8 = lVar7;
    } while (*(long *)(lVar7 + 8) != 0);
LAB_0066d590:
    if (lVar8 == 0) {
LAB_0066d7a0:
      puVar6 = (uint *)*param_1;
      goto LAB_0066d7a4;
    }
    pQVar9 = (QVariant *)(lVar8 + 0x20);
    cVar4 = operator<((QString *)&local_38,(QString *)(lVar8 + 0x18));
    if (cVar4 != '\0') goto LAB_0066d7a0;
  }
  local_10 = *(undefined8 *)pQVar9;
  uVar2 = *(uint *)(pQVar9 + 8);
  *(QArrayData **)pQVar9 = local_30;
  *(undefined4 *)(pQVar9 + 8) = local_28;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar9[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar9[0xb] & 0x80,(undefined3)local_8);
  local_28 = local_8;
  local_30 = (QArrayData *)local_10;
  if (*(int *)local_38 == 0) {
LAB_0066d790:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar1 = *(int *)local_38;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar3) {
        *(int *)local_38 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 + -1 == 0) goto LAB_0066d790;
  }
  QVariant::~QVariant((QVariant *)&local_30);
                    /* try { // try from 0066d63c to 0066d63f has its CatchHandler @ 0066dafc */
  QVariant::QVariant((QVariant *)&local_20,param_4);
                    /* try { // try from 0066d64c to 0066d64f has its CatchHandler @ 0066da44 */
  local_30 = (QArrayData *)QString::fromAscii_helper("value",5);
  puVar6 = (uint *)*param_1;
  if (1 < *puVar6) {
                    /* try { // try from 0066d668 to 0066d66b has its CatchHandler @ 0066da3c */
    FUN_005c0c70(param_1);
    puVar6 = (uint *)*param_1;
  }
  lVar10 = *(long *)(puVar6 + 4);
  lVar8 = 0;
  if (*(long *)(puVar6 + 4) == 0) {
LAB_0066d8a8:
    local_10 = 0;
    local_8 = 0x80000000;
    if (1 < *puVar6) {
                    /* try { // try from 0066d8c8 to 0066d963 has its CatchHandler @ 0066da10 */
      FUN_005c0c70(param_1);
      puVar6 = (uint *)*param_1;
    }
    lVar10 = *(long *)(puVar6 + 4);
    if (lVar10 == 0) {
      cVar4 = (char)puVar6 + '\b';
LAB_0066d948:
      lVar10 = QMapDataBase::createNode((int)puVar6,0x30,(QMapNodeBase *)0x8,(bool)cVar4);
      *(QArrayData **)(lVar10 + 0x18) = local_30;
      if (1 < *(int *)local_30 + 1U) {
        do {
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
          if (bVar3) {
            *(int *)local_30 = *(int *)local_30 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      pQVar9 = (QVariant *)(lVar10 + 0x20);
                    /* try { // try from 0066d990 to 0066d993 has its CatchHandler @ 0066da5c */
      QVariant::QVariant(pQVar9,(QVariant *)&local_10);
    }
    else {
      lVar8 = 0;
      cVar4 = operator<((QString *)(lVar10 + 0x18),(QString *)&local_30);
      while( true ) {
        if (cVar4 == '\0') {
          lVar7 = *(long *)(lVar10 + 8);
          lVar8 = lVar10;
        }
        else {
          lVar7 = *(long *)(lVar10 + 0x10);
        }
        if (lVar7 == 0) break;
        cVar4 = operator<((QString *)(lVar7 + 0x18),(QString *)&local_30);
        lVar10 = lVar7;
      }
      cVar4 = (char)lVar10;
      if ((lVar8 == 0) ||
         (cVar5 = operator<((QString *)&local_30,(QString *)(lVar8 + 0x18)), cVar5 != '\0')) {
        puVar6 = (uint *)*param_1;
        goto LAB_0066d948;
      }
      pQVar9 = (QVariant *)(lVar8 + 0x20);
                    /* try { // try from 0066d9c8 to 0066d9cb has its CatchHandler @ 0066da10 */
      QVariant::operator=(pQVar9,(QVariant *)&local_10);
    }
    QVariant::~QVariant((QVariant *)&local_10);
  }
  else {
    do {
      while (lVar7 = lVar10, cVar4 = operator<((QString *)(lVar7 + 0x18),(QString *)&local_30),
            cVar4 != '\0') {
        lVar10 = *(long *)(lVar7 + 0x10);
        if (*(long *)(lVar7 + 0x10) == 0) goto LAB_0066d6a0;
      }
      lVar10 = *(long *)(lVar7 + 8);
      lVar8 = lVar7;
    } while (*(long *)(lVar7 + 8) != 0);
LAB_0066d6a0:
    if (lVar8 == 0) {
LAB_0066d8a4:
      puVar6 = (uint *)*param_1;
      goto LAB_0066d8a8;
    }
    pQVar9 = (QVariant *)(lVar8 + 0x20);
    cVar4 = operator<((QString *)&local_30,(QString *)(lVar8 + 0x18));
    if (cVar4 != '\0') goto LAB_0066d8a4;
  }
  local_10 = *(undefined8 *)pQVar9;
  uVar2 = *(uint *)(pQVar9 + 8);
  *(undefined8 *)pQVar9 = local_20;
  *(undefined4 *)(pQVar9 + 8) = local_18;
  local_8._0_3_ = (undefined3)(uVar2 & 0x3fffffff);
  local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar9[0xb] >> 6 & 1) << 6 |
                     (byte)pQVar9[0xb] & 0x80,(undefined3)local_8);
  local_18 = local_8;
  local_20 = local_10;
  if (*(int *)local_30 != 0) {
    if (*(int *)local_30 == -1) goto LAB_0066d738;
    do {
      iVar1 = *(int *)local_30;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_30,0x10);
      if (bVar3) {
        *(int *)local_30 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0066d738;
  }
  QArrayData::deallocate(local_30,2,8);
LAB_0066d738:
  QVariant::~QVariant((QVariant *)&local_20);
  return param_1;
}

