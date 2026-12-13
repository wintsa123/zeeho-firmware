// 功能：功能未能确认；可见对 mmi::utils::MmiStorage::containKey、mmi::utils::MmiStorage::setBool 的调用。
// rea decompile_all
// name: FUN_00627034
// address: 0x627034
// body: available
// range: 0x627034-0x6272b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00627034(long param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  bool local_21;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  _mmi_vlog(6,"Notifidata",0x16,"onFourGSignalResultDay::TimeResult==>  signal:%d",*param_2);
  if (*(int *)(*(long *)(param_1 + 8) + 0x14) != 3) {
    if (*param_2 == 0) {
      FUN_00627030();
      return;
    }
    if (*param_2 - 1U < 7) {
      local_21 = true;
      FUN_006267c0((string *)local_20,Notify_Miantenance_BOOL);
                    /* try { // try from 006270e0 to 006270e3 has its CatchHandler @ 006272b4 */
      cVar1 = mmi::utils::MmiStorage::containKey((string *)local_20);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      if (cVar1 == '\0') {
        FUN_00626418(*(undefined8 *)(param_1 + 8));
        FUN_006267c0((string *)local_20,Notify_Miantenance_BOOL);
                    /* try { // try from 00627194 to 00627197 has its CatchHandler @ 006272e0 */
        iVar2 = mmi::utils::MmiStorage::setBool((string *)local_20,false);
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
        lVar3 = *(long *)(param_1 + 8);
        if (iVar2 == 0) {
          *(undefined1 *)(lVar3 + 0x10) = 0;
          _mmi_vlog(6,"Notifidata",0x2a,"Save m_maintanenceBool_set_normal=%d",
                    *(undefined1 *)(*(long *)(param_1 + 8) + 0x10));
          lVar3 = *(long *)(param_1 + 8);
        }
      }
      else {
        FUN_006267c0((string *)local_20,Notify_Miantenance_BOOL);
                    /* try { // try from 00627120 to 00627123 has its CatchHandler @ 006272e4 */
        iVar2 = mmi::utils::MmiStorage::getBool((string *)local_20,&local_21);
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
        if (iVar2 == 0) {
          *(bool *)(*(long *)(param_1 + 8) + 0x10) = local_21;
          _mmi_vlog(6,"Notifidata",0x22,"Get m_maintanenceBool=%d",
                    *(undefined1 *)(*(long *)(param_1 + 8) + 0x10));
          lVar3 = *(long *)(param_1 + 8);
        }
        else {
          _mmi_vlog(4,"Notifidata",0x24,"Failed to get m_maintanenceBool=%d, !!!",
                    *(undefined1 *)(*(long *)(param_1 + 8) + 0x10));
          lVar3 = *(long *)(param_1 + 8);
        }
      }
      if (*(char *)(lVar3 + 0x10) == '\0') {
        return;
      }
      FUN_00626418();
      FUN_006267c0((string *)local_20,Notify_Miantenance_BOOL);
                    /* try { // try from 006271f0 to 006271f3 has its CatchHandler @ 006272dc */
      iVar2 = mmi::utils::MmiStorage::setBool((string *)local_20,false);
      if (local_20[0] != auStack_10) {
        operator_delete(local_20[0]);
      }
      if (iVar2 == 0) {
        *(undefined1 *)(*(long *)(param_1 + 8) + 0x10) = 0;
        _mmi_vlog(6,"Notifidata",0x33,"Save m_maintanenceBool_set=%d",
                  *(undefined1 *)(*(long *)(param_1 + 8) + 0x10));
      }
      else {
        _mmi_vlog(4,"Notifidata",0x35,"Failed to save m_maintanenceBool_set=%d, !!!",
                  *(undefined1 *)(*(long *)(param_1 + 8) + 0x10));
      }
    }
  }
  return;
}

