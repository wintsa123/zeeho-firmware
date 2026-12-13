// 功能：ECAudioPlayManage：处理 Stop 事件。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayManage::onStop
// address: 0x13e988
// body: available
// range: 0x13e988-0x13eb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECAudioPlayManage::onStop(ECSDKFrameWork::ECAudioType) */

void __thiscall ECSDKFrameWork::ECAudioPlayManage::onStop(ECAudioPlayManage *this,int param_2)

{
  bool bVar1;
  ECAudioPlayManage *pEVar2;
  ECAudioPlayManage *pEVar3;
  ECAudioPlayManage *pEVar4;
  ECAudioPlayManage *pEVar5;
  ECAudioPlayManage *pEVar6;
  int local_14 [3];
  int *local_8;
  
  local_14[0] = param_2;
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onStop:%u",param_2);
  pEVar2 = this + 0x38;
  if (*(ECAudioPlayManage **)(this + 0x40) != (ECAudioPlayManage *)0x0) {
    pEVar3 = pEVar2;
    pEVar5 = *(ECAudioPlayManage **)(this + 0x40);
    do {
      while (local_14[0] <= *(int *)(pEVar5 + 0x20)) {
        pEVar6 = pEVar5 + 0x10;
        pEVar3 = pEVar5;
        pEVar5 = *(ECAudioPlayManage **)pEVar6;
        if (*(ECAudioPlayManage **)pEVar6 == (ECAudioPlayManage *)0x0) goto LAB_0013e9e8;
      }
      pEVar5 = *(ECAudioPlayManage **)(pEVar5 + 0x18);
    } while (pEVar5 != (ECAudioPlayManage *)0x0);
LAB_0013e9e8:
    bVar1 = pEVar2 != pEVar3;
    pEVar2 = pEVar3;
    if ((bVar1) && (*(int *)(pEVar3 + 0x20) <= local_14[0])) goto LAB_0013ea14;
  }
  local_8 = local_14;
  pEVar3 = (ECAudioPlayManage *)FUN_0013de78(this + 0x30,pEVar2);
LAB_0013ea14:
  pEVar3[0x24] = (ECAudioPlayManage)0x1;
  pEVar3 = *(ECAudioPlayManage **)(this + 0xa0);
  pEVar2 = this + 0x98;
  if (pEVar3 != (ECAudioPlayManage *)0x0) {
    pEVar5 = pEVar3;
    pEVar6 = pEVar2;
    do {
      while (pEVar4 = pEVar5, local_14[0] <= *(int *)(pEVar4 + 0x20)) {
        pEVar5 = *(ECAudioPlayManage **)(pEVar4 + 0x10);
        pEVar6 = pEVar4;
        if (*(ECAudioPlayManage **)(pEVar4 + 0x10) == (ECAudioPlayManage *)0x0) goto LAB_0013ea50;
      }
      pEVar5 = *(ECAudioPlayManage **)(pEVar4 + 0x18);
    } while (*(ECAudioPlayManage **)(pEVar4 + 0x18) != (ECAudioPlayManage *)0x0);
LAB_0013ea50:
    if ((pEVar2 != pEVar6) && (*(int *)(pEVar6 + 0x20) <= local_14[0])) {
      pEVar5 = pEVar2;
      do {
        while (local_14[0] <= *(int *)(pEVar3 + 0x20)) {
          pEVar6 = pEVar3 + 0x10;
          pEVar5 = pEVar3;
          pEVar3 = *(ECAudioPlayManage **)pEVar6;
          if (*(ECAudioPlayManage **)pEVar6 == (ECAudioPlayManage *)0x0) goto LAB_0013ea80;
        }
        pEVar3 = *(ECAudioPlayManage **)(pEVar3 + 0x18);
      } while (pEVar3 != (ECAudioPlayManage *)0x0);
LAB_0013ea80:
      if ((pEVar2 == pEVar5) || (local_14[0] < *(int *)(pEVar5 + 0x20))) {
        local_8 = local_14;
        pEVar5 = (ECAudioPlayManage *)FUN_0013e6e0(this + 0x90,pEVar5);
      }
      ECAudioPlayBuffer::notify(*(ECAudioPlayBuffer **)(pEVar5 + 0x28));
    }
  }
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onStop end");
  return;
}

