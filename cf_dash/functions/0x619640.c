// 功能：调用 BtPhoneData::waitingCallNumberChanged 处理状态变化。
// rea decompile_all
// name: FUN_00619640
// address: 0x619640
// body: available
// range: 0x619640-0x619847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00619640(BtPhoneData *param_1,QString *param_2,QString *param_3)

{
  QArrayData *pQVar1;
  BtPhoneData BVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  BtPhoneData BVar6;
  QArrayData *local_10;
  QArrayData *local_8;
  
  cVar3 = operator==((QString *)(param_1 + 0x70),param_2);
  if (cVar3 == '\0') {
    QString::operator=((QString *)(param_1 + 0x70),param_2);
    BtPhoneData::waitingCallNumberChanged(param_1);
  }
  cVar4 = operator==((QString *)(param_1 + 0x78),param_3);
  if (cVar4 == '\0') {
    QString::operator=((QString *)(param_1 + 0x78),param_3);
    BtPhoneData::waitingCallNameChanged(param_1);
    BVar6 = param_1[0x6c];
    BVar2 = (BtPhoneData)(*(int *)(*(long *)param_2 + 4) != 0);
    if (BVar2 == BVar6) goto LAB_00619704;
  }
  else {
    BVar2 = (BtPhoneData)(*(int *)(*(long *)param_2 + 4) != 0);
    if (param_1[0x6c] == BVar2) {
      BVar6 = BVar2;
      if (cVar3 != '\0') {
        return;
      }
      goto LAB_00619704;
    }
  }
  param_1[0x6c] = BVar2;
  BtPhoneData::hasWaitingCallChanged(param_1);
  BVar6 = BVar2;
LAB_00619704:
  QString::toUtf8_helper(param_2);
  if ((*(uint *)local_10 < 2) && (*(long *)(local_10 + 0x10) == 0x18)) {
    lVar5 = 0x18;
  }
  else {
                    /* try { // try from 00619738 to 00619757 has its CatchHandler @ 00619864 */
    QByteArray::reallocData
              (&local_10,*(uint *)(local_10 + 4) + 1,(ulong)(long)(char)local_10[0xb] >> 0x1f & 1);
    lVar5 = *(long *)(local_10 + 0x10);
  }
  pQVar1 = local_10 + lVar5;
  QString::toUtf8_helper(param_3);
  if ((*(uint *)local_8 < 2) && (*(long *)(local_8 + 0x10) == 0x18)) {
    lVar5 = 0x18;
  }
  else {
                    /* try { // try from 0061977c to 006197af has its CatchHandler @ 00619848 */
    QByteArray::reallocData
              (&local_8,*(uint *)(local_8 + 4) + 1,(ulong)(long)(char)local_8[0xb] >> 0x1f & 1);
    lVar5 = *(long *)(local_8 + 0x10);
  }
  _mmi_vlog(6,"btphonedata",0x236,"setWaitingCall - number: %s, name: %s, hasWaiting: %d",pQVar1,
            local_8 + lVar5,BVar6);
  cVar3 = FUN_00620610(local_8);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_8,1,8);
  }
  cVar3 = FUN_00620610(local_10);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_10,1,8);
    return;
  }
  return;
}

