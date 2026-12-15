// 功能：功能未能确认；可见对 QString::number、QString::fromAscii_helper 的调用。
// rea decompile_all
// name: FUN_00696680
// address: 0x696680
// body: available
// range: 0x696680-0x69679f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00696680(long param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  QArrayData *local_18;
  undefined4 local_10 [4];
  
  local_10[0] = 0x14;
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) != 0) {
    plVar4 = (long *)FUN_0065d118(param_1 + 0x58,(QVariant *)local_10,0);
    if (*plVar4 != *(long *)(param_1 + 0x58)) {
      iVar1 = *(int *)(*plVar4 + 0x10);
      if (-1 < iVar1) {
        if (*(char *)(*(long *)(param_1 + 0x80) + 0x45) == '\0') {
          QString::number(*(int *)(*(long *)(param_1 + 0x80) + 0x48),10);
        }
        else {
          local_18 = (QArrayData *)QString::fromAscii_helper(&LAB_006e7218,6);
        }
                    /* try { // try from 0069670c to 0069670f has its CatchHandler @ 006967a0 */
        QVariant::QVariant((QVariant *)local_10,(QString *)&local_18);
                    /* try { // try from 0069671c to 0069671f has its CatchHandler @ 006967b4 */
        FUN_0068ae18(param_1,iVar1,(QVariant *)local_10);
        QVariant::~QVariant((QVariant *)local_10);
        if (*(int *)local_18 == 0) {
LAB_00696764:
          QArrayData::deallocate(local_18,2,8);
          return;
        }
        if (*(int *)local_18 != -1) {
          do {
            iVar1 = *(int *)local_18;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_18,0x10);
            if (bVar3) {
              *(int *)local_18 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 + -1 == 0) goto LAB_00696764;
        }
      }
      return;
    }
  }
  return;
}

