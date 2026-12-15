// 功能：功能未能确认；可见对 QMutex::lock、QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_005d7b90
// address: 0x5d7b90
// body: available
// range: 0x5d7b90-0x5d7e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_005d7b90(undefined8 param_1,undefined8 param_2,QVariant *param_3,long param_4)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  char cVar4;
  uint *puVar5;
  undefined1 uVar6;
  ulong uVar7;
  QVariant *this;
  long local_40;
  QArrayData *local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  QMutex::lock();
  local_40 = 0;
                    /* try { // try from 005d7bd8 to 005d7bdb has its CatchHandler @ 005d7e30 */
  cVar4 = FUN_005d5db0(param_1,param_2,&local_40,param_4);
  uVar6 = 0;
  if (cVar4 == '\0') goto LAB_005d7c5c;
  if (0 < *(long *)(param_3 + 0x20)) {
    local_38 = (QArrayData *)0x0;
    local_30 = 0x80000000;
    local_28 = 0;
    local_20 = 0x80000000;
    local_18 = 0;
    local_10 = 0x80000000;
    local_8 = 0x32;
                    /* try { // try from 005d7cb4 to 005d7dff has its CatchHandler @ 005d7e20 */
    QVariant::operator=((QVariant *)&local_38,param_3);
    QVariant::operator=((QVariant *)&local_28,param_3);
    QVariant::operator=((QVariant *)&local_18,param_3 + 0x10);
    local_8 = *(undefined8 *)(param_3 + 0x20);
    puVar5 = *(uint **)(local_40 + 0x58);
    if (puVar5[2] != puVar5[3]) {
      uVar7 = 0;
      do {
        lVar3 = local_40;
        iVar1 = (int)uVar7;
        if (1 < *puVar5) {
          FUN_005db8e8(local_40 + 0x58,*(undefined4 *)(*(long *)(local_40 + 0x58) + 4));
        }
        cVar4 = QVariant::cmp(*(QVariant **)
                               (*(long *)(lVar3 + 0x58) +
                                ((long)*(int *)(*(long *)(lVar3 + 0x58) + 8) + (long)iVar1) * 8 +
                               0x10));
        lVar3 = local_40;
        if (cVar4 != '\0') {
          if (-1 < iVar1) {
            if (1 < **(uint **)(local_40 + 0x58)) {
              FUN_005db8e8(local_40 + 0x58,(*(uint **)(local_40 + 0x58))[1]);
            }
            this = *(QVariant **)
                    (*(long *)(lVar3 + 0x58) +
                     ((long)*(int *)(*(long *)(lVar3 + 0x58) + 8) + (long)iVar1) * 8 + 0x10);
            QVariant::operator=(this,(QVariant *)&local_38);
            QVariant::operator=(this + 0x10,(QVariant *)&local_28);
            QVariant::operator=(this + 0x20,(QVariant *)&local_18);
            *(undefined8 *)(this + 0x30) = local_8;
            goto LAB_005d7dbc;
          }
          break;
        }
        puVar5 = *(uint **)(local_40 + 0x58);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)(long)(int)(puVar5[3] - puVar5[2]));
    }
    FUN_005d8b78(local_40 + 0x58,(QVariant *)&local_38);
LAB_005d7dbc:
    if (param_4 != 0) {
      FUN_005c21b8(param_4);
    }
    QVariant::~QVariant((QVariant *)&local_18);
    QVariant::~QVariant((QVariant *)&local_28);
    uVar6 = 1;
    QVariant::~QVariant((QVariant *)&local_38);
    goto LAB_005d7c5c;
  }
  if (param_4 == 0) {
    uVar6 = 0;
    goto LAB_005d7c5c;
  }
  local_38 = (QArrayData *)&DAT_006d7df0;
                    /* try { // try from 005d7c18 to 005d7c1b has its CatchHandler @ 005d7e04 */
  FUN_005c2210(param_4,4,&local_38);
  if (*(int *)local_38 == 0) {
LAB_005d7c48:
    QArrayData::deallocate(local_38,2,8);
  }
  else if (*(int *)local_38 != -1) {
    do {
      iVar1 = *(int *)local_38;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *(int *)local_38 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 + -1 == 0) goto LAB_005d7c48;
  }
  uVar6 = 0;
LAB_005d7c5c:
  QMutex::unlock();
  return uVar6;
}

