// 功能：功能未能确认；可见对 QString::fromAscii_helper、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0069ed44
// address: 0x69ed44
// body: available
// range: 0x69ed44-0x69ee3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069ed44(long param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  QArrayData *local_8;
  
  _mmi_vlog(6,"StateBarPage",0xfd,"4G status==> %d",*param_2);
  if (*param_2 == '\0') {
    uVar4 = *(undefined8 *)(param_1 + 8);
    local_8 = (QArrayData *)QString::fromAscii_helper("fourg_zero",10);
                    /* try { // try from 0069eda8 to 0069edab has its CatchHandler @ 0069ee3c */
    FUN_0069e980(uVar4,&local_8);
    if (*(int *)local_8 == 0) goto LAB_0069edd8;
    if (*(int *)local_8 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)local_8 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    FUN_0069ea60(&local_8,*(long *)(param_1 + 8),*(undefined4 *)(*(long *)(param_1 + 8) + 0x178));
                    /* try { // try from 0069ee10 to 0069ee13 has its CatchHandler @ 0069ee50 */
    FUN_0069e980(*(undefined8 *)(param_1 + 8),&local_8);
    if (*(int *)local_8 == 0) goto LAB_0069edd8;
    if (*(int *)local_8 == -1) {
      return;
    }
    do {
      iVar3 = *(int *)local_8 + -1;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
      if (bVar2) {
        *(int *)local_8 = iVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar3 != 0) {
    return;
  }
LAB_0069edd8:
  QArrayData::deallocate(local_8,2,8);
  return;
}

