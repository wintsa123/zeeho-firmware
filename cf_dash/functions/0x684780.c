// 功能：功能未能确认；可见对 QtSharedPointer::ExternalRefCountData::getAndRef、QObject::connectImpl 的调用。
// rea decompile_all
// name: FUN_00684780
// address: 0x684780
// body: available
// range: 0x684780-0x68492f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00684780(QObject *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  Connection aCStack_78 [8];
  int *local_70;
  QObject *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  int *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  int *local_28;
  QObject *pQStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar5 = &DAT_01005ff8;
  local_70 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  local_68 = param_1;
  do {
    uVar6 = *(undefined8 *)(param_1 + 0x70);
    if (local_70 != (int *)0x0) {
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_70,0x10);
        if (bVar3) {
          *local_70 = *local_70 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    local_50 = (int *)0x0;
    uStack_48 = 0;
    local_40 = *puVar5;
    uStack_38 = puVar5[1];
    local_60 = puVar5[1];
    uStack_58 = puVar5[2];
    local_30 = puVar5[2];
    local_28 = local_70;
    pQStack_20 = local_68;
    local_18 = local_40;
    uStack_10 = uStack_38;
    local_8 = local_30;
                    /* try { // try from 00684824 to 0068487b has its CatchHandler @ 00684930 */
    puVar4 = operator_new(0x38);
    *puVar4 = 1;
    *(undefined1 **)(puVar4 + 2) = &LAB_006857f0;
    *(int **)(puVar4 + 4) = local_28;
    *(QObject **)(puVar4 + 6) = pQStack_20;
    *(undefined8 *)(puVar4 + 8) = local_18;
    *(undefined8 *)(puVar4 + 10) = uStack_10;
    *(undefined8 *)(puVar4 + 0xc) = local_8;
    local_28 = (int *)0x0;
    pQStack_20 = (QObject *)0x0;
    QObject::connectImpl
              (aCStack_78,uVar6,&local_60,param_1,0,puVar4,0,0,
               &VehicleControllerSettingData::staticMetaObject);
    if (local_28 != (int *)0x0) {
      do {
        iVar1 = *local_28;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_28,0x10);
        if (bVar3) {
          *local_28 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((iVar1 + -1 == 0) && (local_28 != (int *)0x0)) {
        operator_delete(local_28);
      }
    }
    QMetaObject::Connection::~Connection(aCStack_78);
    if (local_50 != (int *)0x0) {
      do {
        iVar1 = *local_50;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_50,0x10);
        if (bVar3) {
          *local_50 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((iVar1 + -1 == 0) && (local_50 != (int *)0x0)) {
        operator_delete(local_50);
      }
    }
    puVar5 = puVar5 + 3;
  } while (puVar5 != &DAT_01006100);
  if (local_70 != (int *)0x0) {
    do {
      iVar1 = *local_70;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_70,0x10);
      if (bVar3) {
        *local_70 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((iVar1 + -1 == 0) && (local_70 != (int *)0x0)) {
      operator_delete(local_70);
    }
  }
  return;
}

