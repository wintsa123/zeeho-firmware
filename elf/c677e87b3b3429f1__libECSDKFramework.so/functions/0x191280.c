// 功能：StyledWriter：写入 CommentBeforeValue。
// rea decompile_all
// name: Json::StyledWriter::writeCommentBeforeValue
// address: 0x191280
// body: available
// range: 0x191280-0x191497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  StyledWriter *pSVar2;
  ulong uVar3;
  ulong uVar4;
  StyledWriter SVar5;
  char cVar6;
  StyledWriter *pSVar7;
  ulong uVar8;
  StyledWriter *pSVar9;
  StyledWriter *local_20;
  long lStack_18;
  StyledWriter aSStack_10 [16];
  
  cVar6 = Value::hasComment(param_1,0);
  if (cVar6 == '\0') {
    return;
  }
  uVar8 = 0xf;
  pSVar1 = this + 0x30;
  pSVar2 = this + 0x20;
  pSVar7 = *(StyledWriter **)(this + 0x20);
  uVar4 = *(ulong *)(this + 0x28);
  uVar3 = uVar4 + 1;
  if (pSVar7 != pSVar1) {
    uVar8 = *(ulong *)(this + 0x30);
  }
  if (uVar8 < uVar3) {
    std::__cxx11::string::_M_mutate((ulong)pSVar2,uVar4,(char *)0x0,0);
    pSVar7 = *(StyledWriter **)(this + 0x20);
  }
  pSVar7[uVar4] = (StyledWriter)0xa;
  *(ulong *)(this + 0x28) = uVar3;
  *(undefined1 *)(*(long *)(this + 0x20) + uVar3) = 0;
  writeIndent(this);
  Value::getComment_abi_cxx11_((Value *)&local_20,param_1,0);
  pSVar7 = local_20;
  if (lStack_18 != 0) {
LAB_00191348:
    do {
      pSVar9 = pSVar7;
      uVar4 = *(ulong *)(this + 0x28);
      uVar8 = 0xf;
      SVar5 = *pSVar9;
      uVar3 = uVar4 + 1;
      if (pSVar1 != *(StyledWriter **)(this + 0x20)) {
        uVar8 = *(ulong *)(this + 0x30);
      }
      if (uVar8 < uVar3) {
                    /* try { // try from 00191410 to 0019148f has its CatchHandler @ 00191498 */
        std::__cxx11::string::_M_mutate((ulong)pSVar2,uVar4,(char *)0x0,0);
        *(StyledWriter *)(*(long *)(this + 0x20) + uVar4) = SVar5;
        *(ulong *)(this + 0x28) = uVar3;
        *(undefined1 *)(*(long *)(this + 0x20) + uVar3) = 0;
        SVar5 = *pSVar9;
      }
      else {
        (*(StyledWriter **)(this + 0x20))[uVar4] = SVar5;
        *(ulong *)(this + 0x28) = uVar3;
        *(undefined1 *)(*(long *)(this + 0x20) + uVar3) = 0;
        SVar5 = *pSVar9;
      }
      if (SVar5 == (StyledWriter)0xa) {
        pSVar7 = pSVar9 + 1;
        if (pSVar7 == local_20 + lStack_18) break;
        if (*pSVar7 != (StyledWriter)0x2f) goto LAB_00191348;
        writeIndent(this);
      }
      pSVar7 = pSVar9 + 1;
    } while (pSVar9 + 1 != local_20 + lStack_18);
  }
  pSVar7 = *(StyledWriter **)(this + 0x20);
  uVar4 = *(ulong *)(this + 0x28);
  uVar8 = 0xf;
  uVar3 = uVar4 + 1;
  if (pSVar1 != pSVar7) {
    uVar8 = *(ulong *)(this + 0x30);
  }
  if (uVar8 < uVar3) {
    std::__cxx11::string::_M_mutate((ulong)pSVar2,uVar4,(char *)0x0,0);
    pSVar7 = *(StyledWriter **)(this + 0x20);
  }
  pSVar7[uVar4] = (StyledWriter)0xa;
  *(ulong *)(this + 0x28) = uVar3;
  *(undefined1 *)(*(long *)(this + 0x20) + uVar3) = 0;
  if (local_20 == aSStack_10) {
    return;
  }
  operator_delete(local_20);
  return;
}

