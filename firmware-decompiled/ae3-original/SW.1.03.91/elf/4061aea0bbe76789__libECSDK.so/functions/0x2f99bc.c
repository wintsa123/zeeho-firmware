// 功能：功能未能确认；可见对 Json::Value::hasComment、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_002f99bc
// address: 0x2f99bc
// body: available
// range: 0x2f99bc-0x2f99bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f99bc(StyledWriter *param_1,Value *param_2)

{
  string *this;
  ulong uVar1;
  ulong uVar2;
  StyledWriter SVar3;
  char cVar4;
  StyledWriter *pSVar5;
  ulong uVar6;
  StyledWriter *pSVar7;
  StyledWriter *pSStack_20;
  long lStack_18;
  StyledWriter aSStack_10 [16];
  
  cVar4 = Json::Value::hasComment(param_2,0);
  if (cVar4 == '\0') {
    return;
  }
  this = (string *)(param_1 + 0x20);
  if (*(long *)(param_1 + 0x28) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this,"\n",1);
  Json::StyledWriter::writeIndent(param_1);
  Json::Value::getComment_abi_cxx11_(&pSStack_20,param_2,0);
  if (lStack_18 != 0) {
    pSVar7 = pSStack_20;
    do {
      pSVar5 = *(StyledWriter **)(param_1 + 0x20);
      uVar2 = *(ulong *)(param_1 + 0x28);
      uVar6 = 0xf;
      SVar3 = *pSVar7;
      uVar1 = uVar2 + 1;
      if (param_1 + 0x30 != pSVar5) {
        uVar6 = *(ulong *)(param_1 + 0x30);
      }
      if (uVar6 < uVar1) {
        std::__cxx11::string::_M_mutate(this,uVar2,0,(char *)0x0,1);
        pSVar5 = *(StyledWriter **)(param_1 + 0x20);
      }
      pSVar5[uVar2] = SVar3;
      *(ulong *)(param_1 + 0x28) = uVar1;
      *(undefined1 *)(*(long *)(param_1 + 0x20) + uVar1) = 0;
      pSVar5 = pSStack_20 + lStack_18;
      if (*pSVar7 == (StyledWriter)0xa) {
        if (pSVar5 == pSVar7) {
          pSVar5 = pSVar7;
        }
        else if (pSVar7[1] == (StyledWriter)0x2f) {
          Json::StyledWriter::writeIndent(param_1);
          pSVar5 = pSStack_20 + lStack_18;
        }
      }
      pSVar7 = pSVar7 + 1;
    } while (pSVar7 != pSVar5);
  }
  if (*(long *)(param_1 + 0x28) == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append(this,"\n",1);
  if (pSStack_20 == aSStack_10) {
    return;
  }
  operator_delete(pSStack_20);
  return;
}

