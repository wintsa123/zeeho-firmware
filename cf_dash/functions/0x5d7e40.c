// 功能：功能未能确认；可见对 QMutex::lock、QVariant::cmp 的调用。
// rea decompile_all
// name: FUN_005d7e40
// address: 0x5d7e40
// body: available
// range: 0x5d7e40-0x5d804f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d7e40(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  char cVar5;
  uint *puVar6;
  QVariant *this;
  ulong uVar7;
  long local_10;
  QArrayData *local_8;
  
  QMutex::lock();
  local_10 = 0;
                    /* try { // try from 005d7e84 to 005d7e87 has its CatchHandler @ 005d8070 */
  cVar5 = FUN_005d5db0(param_1,param_2,&local_10,param_4);
  if (cVar5 != '\0') {
    uVar7 = 0;
    puVar6 = *(uint **)(local_10 + 0x58);
    if (puVar6[2] != puVar6[3]) {
      do {
        lVar4 = local_10;
        iVar2 = (int)uVar7;
        if (1 < *puVar6) {
                    /* try { // try from 005d7f68 to 005d8047 has its CatchHandler @ 005d8070 */
          FUN_005db8e8(local_10 + 0x58,*(undefined4 *)(*(long *)(local_10 + 0x58) + 4));
        }
        cVar5 = QVariant::cmp(*(QVariant **)
                               (*(long *)(lVar4 + 0x58) +
                                ((long)*(int *)(*(long *)(lVar4 + 0x58) + 8) + (long)iVar2) * 8 +
                               0x10));
        lVar4 = local_10;
        if (cVar5 != '\0') {
          if (-1 < iVar2) {
            puVar6 = *(uint **)(local_10 + 0x58);
            if (iVar2 < (int)(puVar6[3] - puVar6[2])) {
              lVar1 = local_10 + 0x58;
              if (1 < *puVar6) {
                FUN_005db8e8(lVar1,puVar6[1]);
                puVar6 = *(uint **)(lVar4 + 0x58);
              }
              this = *(QVariant **)(puVar6 + ((long)(int)puVar6[2] + (long)iVar2) * 2 + 4);
              if (this != (QVariant *)0x0) {
                QVariant::~QVariant(this + 0x20);
                QVariant::~QVariant(this + 0x10);
                QVariant::~QVariant(this);
                operator_delete(this,0x38);
              }
              QListData::remove((int)lVar1);
            }
            if (param_4 != 0) {
              FUN_005c21b8(param_4);
            }
            QMutex::unlock();
            return 1;
          }
          break;
        }
        uVar7 = uVar7 + 1;
        puVar6 = *(uint **)(local_10 + 0x58);
      } while (uVar7 < (ulong)(long)(int)(puVar6[3] - puVar6[2]));
    }
    if (param_4 != 0) {
      local_8 = (QArrayData *)&DAT_006d7e38;
                    /* try { // try from 005d7ecc to 005d7ecf has its CatchHandler @ 005d8050 */
      FUN_005c2210(param_4,10,&local_8);
      if (*(int *)local_8 != 0) {
        if (*(int *)local_8 == -1) goto LAB_005d7f0c;
        do {
          iVar2 = *(int *)local_8;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar3) {
            *(int *)local_8 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar2 + -1 != 0) goto LAB_005d7f0c;
      }
      QArrayData::deallocate(local_8,2,8);
    }
  }
LAB_005d7f0c:
  QMutex::unlock();
  return 0;
}

