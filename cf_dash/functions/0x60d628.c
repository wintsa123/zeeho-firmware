// 功能：功能未能确认；可见对 QMapDataBase::createNode、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0060d628
// address: 0x60d628
// body: available
// range: 0x60d628-0x60d7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_0060d628(undefined8 *param_1,QString *param_2)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  uint *puVar8;
  QVariant *this;
  undefined8 local_10;
  undefined4 local_8;
  
  puVar8 = (uint *)*param_1;
  if (1 < *puVar8) {
    FUN_005c0c70();
    puVar8 = (uint *)*param_1;
  }
  lVar5 = FUN_0060cf70(puVar8,param_2);
  if (lVar5 != 0) {
    return (QVariant *)(lVar5 + 0x20);
  }
  puVar8 = (uint *)*param_1;
  local_10 = 0;
  local_8 = 0x80000000;
  if (1 < *puVar8) {
                    /* try { // try from 0060d6b4 to 0060d743 has its CatchHandler @ 0060d7e0 */
    FUN_005c0c70(param_1);
    puVar8 = (uint *)*param_1;
  }
  lVar5 = *(long *)(puVar8 + 4);
  if (lVar5 == 0) {
    cVar3 = (char)puVar8 + '\b';
  }
  else {
    cVar3 = operator<((QString *)(lVar5 + 0x18),param_2);
    lVar2 = 0;
    while( true ) {
      if (cVar3 == '\0') {
        lVar6 = *(long *)(lVar5 + 8);
        lVar2 = lVar5;
      }
      else {
        lVar6 = *(long *)(lVar5 + 0x10);
      }
      if (lVar6 == 0) break;
      cVar3 = operator<((QString *)(lVar6 + 0x18),param_2);
      lVar5 = lVar6;
    }
    cVar3 = (char)lVar5;
    if ((lVar2 != 0) && (cVar4 = operator<(param_2,(QString *)(lVar2 + 0x18)), cVar4 == '\0')) {
      this = (QVariant *)(lVar2 + 0x20);
                    /* try { // try from 0060d7a8 to 0060d7ab has its CatchHandler @ 0060d7e0 */
      QVariant::operator=(this,(QVariant *)&local_10);
      goto LAB_0060d774;
    }
    puVar8 = (uint *)*param_1;
  }
  lVar5 = QMapDataBase::createNode((int)puVar8,0x30,(QMapNodeBase *)0x8,(bool)cVar3);
  piVar7 = *(int **)param_2;
  *(int **)(lVar5 + 0x18) = piVar7;
  if (1 < *piVar7 + 1U) {
    do {
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar1) {
        *piVar7 = *piVar7 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  this = (QVariant *)(lVar5 + 0x20);
                    /* try { // try from 0060d770 to 0060d773 has its CatchHandler @ 0060d7d0 */
  QVariant::QVariant(this,(QVariant *)&local_10);
LAB_0060d774:
  QVariant::~QVariant((QVariant *)&local_10);
  return this;
}

