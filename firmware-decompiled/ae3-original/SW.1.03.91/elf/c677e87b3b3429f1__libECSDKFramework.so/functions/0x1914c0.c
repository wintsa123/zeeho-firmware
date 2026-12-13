// 功能：StyledWriter：写入 CommentAfterValueOnSameLine。
// rea decompile_all
// name: Json::StyledWriter::writeCommentAfterValueOnSameLine
// address: 0x1914c0
// body: available
// range: 0x1914c0-0x1916db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  StyledWriter *pSVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  undefined8 *puVar5;
  StyledWriter *pSVar6;
  ulong uVar7;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar4 = Value::hasComment(param_1,1);
  if (cVar4 != '\0') {
    Value::getComment_abi_cxx11_((Value *)local_40,param_1,1);
                    /* try { // try from 00191524 to 00191527 has its CatchHandler @ 00191718 */
    puVar5 = (undefined8 *)std::__cxx11::string::_M_replace((ulong)local_40,0,(char *)0x0,0x19fba8);
    local_20 = &local_10;
    if ((undefined8 *)*puVar5 == puVar5 + 2) {
      local_10 = puVar5[2];
      uStack_8 = puVar5[3];
    }
    else {
      local_10 = puVar5[2];
      local_20 = (undefined8 *)*puVar5;
    }
    local_18 = puVar5[1];
    *puVar5 = puVar5 + 2;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
                    /* try { // try from 00191570 to 00191573 has its CatchHandler @ 001916dc */
    std::__cxx11::string::_M_append((char *)(this + 0x20),(ulong)local_20);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (local_40[0] != auStack_30) {
      operator_delete(local_40[0]);
    }
  }
  cVar4 = Value::hasComment(param_1,2);
  if (cVar4 == '\0') {
    return;
  }
  uVar7 = 0xf;
  pSVar1 = this + 0x20;
  pSVar6 = *(StyledWriter **)(this + 0x20);
  uVar3 = *(ulong *)(this + 0x28);
  uVar2 = uVar3 + 1;
  if (pSVar6 != this + 0x30) {
    uVar7 = *(ulong *)(this + 0x30);
  }
  if (uVar7 < uVar2) {
    std::__cxx11::string::_M_mutate((ulong)pSVar1,uVar3,(char *)0x0,0);
    pSVar6 = *(StyledWriter **)(this + 0x20);
  }
  pSVar6[uVar3] = (StyledWriter)0xa;
  *(ulong *)(this + 0x28) = uVar2;
  *(undefined1 *)(*(long *)(this + 0x20) + uVar2) = 0;
  Value::getComment_abi_cxx11_((Value *)&local_20,param_1,2);
                    /* try { // try from 00191644 to 00191647 has its CatchHandler @ 00191724 */
  std::__cxx11::string::_M_append((char *)pSVar1,(ulong)local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  pSVar6 = *(StyledWriter **)(this + 0x20);
  uVar3 = *(ulong *)(this + 0x28);
  uVar7 = 0xf;
  uVar2 = uVar3 + 1;
  if (this + 0x30 != pSVar6) {
    uVar7 = *(ulong *)(this + 0x30);
  }
  if (uVar7 < uVar2) {
    std::__cxx11::string::_M_mutate((ulong)pSVar1,uVar3,(char *)0x0,0);
    pSVar6 = *(StyledWriter **)(this + 0x20);
  }
  pSVar6[uVar3] = (StyledWriter)0xa;
  *(ulong *)(this + 0x28) = uVar2;
  *(undefined1 *)(*(long *)(this + 0x20) + uVar2) = 0;
  return;
}

