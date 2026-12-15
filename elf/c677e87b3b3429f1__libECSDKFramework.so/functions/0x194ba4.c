// 功能：功能未能确认；可见对 Json::Value::size、Json::StyledWriter::pushValue 的调用。
// rea decompile_all
// name: FUN_00194ba4
// address: 0x194ba4
// body: available
// range: 0x194ba4-0x194ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00194ba4(StyledWriter *param_1,Value *param_2)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  StyledWriter *pSVar4;
  Value *pVVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  undefined2 *puStack_20;
  undefined8 uStack_18;
  undefined2 uStack_10;
  undefined1 uStack_e;
  
  uVar3 = Json::Value::size(param_2);
  if (uVar3 == 0) {
    puStack_20 = &uStack_10;
    uStack_18 = 2;
    uStack_e = 0;
    uStack_10 = 0x5d5b;
    Json::StyledWriter::pushValue(param_1,(string *)&puStack_20);
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    return;
  }
  cVar2 = Json::StyledWriter::isMultilineArray(param_1,param_2);
  if (cVar2 != '\0') {
    puStack_20 = &uStack_10;
    uStack_18 = 1;
    uStack_10 = 0x5b;
    Json::StyledWriter::writeWithIndent(param_1,(string *)&puStack_20);
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    Json::StyledWriter::indent(param_1);
    if (*(long *)(param_1 + 0x10) == *(long *)(param_1 + 8)) {
      uVar10 = 0;
      while( true ) {
        pVVar5 = (Value *)Json::Value::operator[](param_2,uVar10);
        Json::StyledWriter::writeCommentBeforeValue(param_1,pVVar5);
        uVar10 = uVar10 + 1;
        Json::StyledWriter::writeIndent(param_1);
        Json::StyledWriter::writeValue(param_1,pVVar5);
        if (uVar10 == uVar3) break;
        pSVar4 = *(StyledWriter **)(param_1 + 0x20);
        uVar1 = *(ulong *)(param_1 + 0x28);
        uVar7 = 0xf;
        uVar9 = uVar1 + 1;
        if (pSVar4 != param_1 + 0x30) {
          uVar7 = *(ulong *)(param_1 + 0x30);
        }
        if (uVar7 < uVar9) {
          std::__cxx11::string::_M_mutate((ulong)(param_1 + 0x20),uVar1,(char *)0x0,0);
          pSVar4 = *(StyledWriter **)(param_1 + 0x20);
        }
        pSVar4[uVar1] = (StyledWriter)0x2c;
        *(ulong *)(param_1 + 0x28) = uVar9;
        *(undefined1 *)(*(long *)(param_1 + 0x20) + uVar9) = 0;
        Json::StyledWriter::writeCommentAfterValueOnSameLine(param_1,pVVar5);
      }
    }
    else {
      uVar9 = 0;
      while( true ) {
        pVVar5 = (Value *)Json::Value::operator[](param_2,(uint)uVar9);
        Json::StyledWriter::writeCommentBeforeValue(param_1,pVVar5);
        Json::StyledWriter::writeWithIndent
                  (param_1,(string *)(*(long *)(param_1 + 8) + uVar9 * 0x20));
        if (uVar3 - 1 == uVar9) break;
        pSVar4 = *(StyledWriter **)(param_1 + 0x20);
        uVar7 = *(ulong *)(param_1 + 0x28);
        uVar6 = 0xf;
        uVar1 = uVar7 + 1;
        if (pSVar4 != param_1 + 0x30) {
          uVar6 = *(ulong *)(param_1 + 0x30);
        }
        if (uVar6 < uVar1) {
          std::__cxx11::string::_M_mutate((ulong)(param_1 + 0x20),uVar7,(char *)0x0,0);
          pSVar4 = *(StyledWriter **)(param_1 + 0x20);
        }
        pSVar4[uVar7] = (StyledWriter)0x2c;
        *(ulong *)(param_1 + 0x28) = uVar1;
        uVar9 = uVar9 + 1;
        *(undefined1 *)(*(long *)(param_1 + 0x20) + uVar1) = 0;
        Json::StyledWriter::writeCommentAfterValueOnSameLine(param_1,pVVar5);
      }
    }
    Json::StyledWriter::writeCommentAfterValueOnSameLine(param_1,pVVar5);
    Json::StyledWriter::unindent(param_1);
    puStack_20 = &uStack_10;
    uStack_18 = 1;
    uStack_10 = 0x5d;
    Json::StyledWriter::writeWithIndent(param_1,(string *)&puStack_20);
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    return;
  }
  pSVar4 = param_1 + 0x20;
  if (1 < 0x7fffffffffffffffU - *(long *)(param_1 + 0x28)) {
    lVar8 = 0;
    std::__cxx11::string::_M_append((char *)pSVar4,0x1a34e0);
    uVar10 = 0;
    while( true ) {
      uVar10 = uVar10 + 1;
      std::__cxx11::string::_M_append((char *)pSVar4,*(ulong *)(*(long *)(param_1 + 8) + lVar8));
      if (uVar3 == uVar10) break;
      if (0x7fffffffffffffffU - *(long *)(param_1 + 0x28) < 2) goto LAB_00194f4c;
      lVar8 = lVar8 + 0x20;
      std::__cxx11::string::_M_append((char *)pSVar4,0x1a34b8);
    }
    if (1 < 0x7fffffffffffffffU - *(long *)(param_1 + 0x28)) {
      std::__cxx11::string::_M_append((char *)pSVar4,0x1a34e8);
      return;
    }
  }
LAB_00194f4c:
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}

