// 功能：ECAudioPlayManage：处理 Play 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayManage::onPlay
// address: 0x13e7a0
// body: available
// range: 0x13e7a0-0x13e987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECAudioPlayManage::onPlay(ECSDKFrameWork::ECAudioType, void const*, unsigned int)
    */

void __thiscall
ECSDKFrameWork::ECAudioPlayManage::onPlay
          (ECAudioPlayManage *this,int param_2,char *param_3,int param_4)

{
  ECAudioPlayManage *pEVar1;
  bool bVar2;
  ECAudioPlayManage *pEVar3;
  ECAudioPlayManage *pEVar4;
  ECAudioPlayManage *pEVar5;
  ECAudioPlayManage *pEVar6;
  int local_14 [3];
  int *local_8;
  
  if (*(ECAudioPlayManage **)(this + 0x10) == (ECAudioPlayManage *)0x0) {
    return;
  }
  pEVar5 = this + 8;
  pEVar4 = *(ECAudioPlayManage **)(this + 0x10);
  pEVar3 = pEVar5;
  do {
    while (pEVar6 = pEVar4, *(int *)(pEVar6 + 0x20) < param_2) {
      pEVar4 = *(ECAudioPlayManage **)(pEVar6 + 0x18);
      if (*(ECAudioPlayManage **)(pEVar6 + 0x18) == (ECAudioPlayManage *)0x0) goto LAB_0013e7d8;
    }
    pEVar4 = *(ECAudioPlayManage **)(pEVar6 + 0x10);
    pEVar3 = pEVar6;
  } while (*(ECAudioPlayManage **)(pEVar6 + 0x10) != (ECAudioPlayManage *)0x0);
LAB_0013e7d8:
  if (pEVar5 == pEVar3) {
    return;
  }
  if (param_2 < *(int *)(pEVar3 + 0x20)) {
    return;
  }
  pEVar4 = this + 0x98;
  pEVar3 = pEVar4;
  pEVar6 = *(ECAudioPlayManage **)(this + 0xa0);
  local_14[0] = param_2;
  if (*(ECAudioPlayManage **)(this + 0xa0) == (ECAudioPlayManage *)0x0) {
LAB_0013e84c:
    local_8 = local_14;
    pEVar3 = (ECAudioPlayManage *)FUN_0013e6e0(this + 0x90,pEVar3);
  }
  else {
    do {
      while (*(int *)(pEVar6 + 0x20) < param_2) {
        pEVar6 = *(ECAudioPlayManage **)(pEVar6 + 0x18);
        if (pEVar6 == (ECAudioPlayManage *)0x0) goto LAB_0013e838;
      }
      pEVar1 = pEVar6 + 0x10;
      pEVar3 = pEVar6;
      pEVar6 = *(ECAudioPlayManage **)pEVar1;
    } while (*(ECAudioPlayManage **)pEVar1 != (ECAudioPlayManage *)0x0);
LAB_0013e838:
    if ((pEVar4 == pEVar3) || (param_2 < *(int *)(pEVar3 + 0x20))) goto LAB_0013e84c;
  }
  ECAudioPlayBuffer::addCacheFrameCount(*(ECAudioPlayBuffer **)(pEVar3 + 0x28),param_4);
  if (*(ECAudioPlayManage **)(this + 0x10) == (ECAudioPlayManage *)0x0) {
LAB_0013e8ac:
    local_8 = local_14;
    pEVar3 = (ECAudioPlayManage *)FUN_0013e620(this,pEVar5);
  }
  else {
    pEVar3 = pEVar5;
    pEVar6 = *(ECAudioPlayManage **)(this + 0x10);
    do {
      while (*(int *)(pEVar6 + 0x20) < local_14[0]) {
        pEVar6 = *(ECAudioPlayManage **)(pEVar6 + 0x18);
        if (pEVar6 == (ECAudioPlayManage *)0x0) goto LAB_0013e898;
      }
      pEVar1 = pEVar6 + 0x10;
      pEVar3 = pEVar6;
      pEVar6 = *(ECAudioPlayManage **)pEVar1;
    } while (*(ECAudioPlayManage **)pEVar1 != (ECAudioPlayManage *)0x0);
LAB_0013e898:
    bVar2 = pEVar5 == pEVar3;
    pEVar5 = pEVar3;
    if ((bVar2) || (local_14[0] < *(int *)(pEVar3 + 0x20))) goto LAB_0013e8ac;
  }
  ECAudioDataArray::push(*(ECAudioDataArray **)(pEVar3 + 0x28),param_3,param_4);
  if (*(ECAudioPlayManage **)(this + 0xa0) != (ECAudioPlayManage *)0x0) {
    pEVar5 = pEVar4;
    pEVar3 = *(ECAudioPlayManage **)(this + 0xa0);
    do {
      while (*(int *)(pEVar3 + 0x20) < local_14[0]) {
        pEVar3 = *(ECAudioPlayManage **)(pEVar3 + 0x18);
        if (pEVar3 == (ECAudioPlayManage *)0x0) goto LAB_0013e900;
      }
      pEVar6 = pEVar3 + 0x10;
      pEVar5 = pEVar3;
      pEVar3 = *(ECAudioPlayManage **)pEVar6;
    } while (*(ECAudioPlayManage **)pEVar6 != (ECAudioPlayManage *)0x0);
LAB_0013e900:
    bVar2 = pEVar5 != pEVar4;
    pEVar4 = pEVar5;
    if ((bVar2) && (*(int *)(pEVar5 + 0x20) <= local_14[0])) goto LAB_0013e92c;
  }
  local_8 = local_14;
  pEVar5 = (ECAudioPlayManage *)FUN_0013e6e0(this + 0x90,pEVar4);
LAB_0013e92c:
  ECAudioPlayBuffer::notify(*(ECAudioPlayBuffer **)(pEVar5 + 0x28));
  return;
}

