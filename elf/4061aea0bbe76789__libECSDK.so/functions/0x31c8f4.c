// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_0031c8f4
// address: 0x31c8f4
// body: available
// range: 0x31c8f4-0x31c8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0031c8f4(long *param_1,undefined8 param_2,uint *param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined1 *apuStack_80 [2];
  undefined1 auStack_70 [16];
  undefined8 *puStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulong *puStack_40;
  ulong uStack_38;
  ulong uStack_30;
  undefined8 uStack_28;
  ulong *puStack_20;
  ulong uStack_18;
  ulong auStack_10 [2];
  
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)apuStack_80,(ulong)*param_3);
  puVar4 = (undefined8 *)std::__cxx11::string::_M_replace((string *)apuStack_80,0,0,"okCnt:",6);
  puStack_60 = &uStack_50;
  if ((undefined8 *)*puVar4 == puVar4 + 2) {
    uStack_50 = puVar4[2];
    uStack_48 = puVar4[3];
  }
  else {
    uStack_50 = puVar4[2];
    puStack_60 = (undefined8 *)*puVar4;
  }
  lStack_58 = puVar4[1];
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  if (0x7fffffffffffffffU - lStack_58 < 8) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar4 = (undefined8 *)std::__cxx11::string::_M_append((string *)&puStack_60,"|errCnt:",8);
  puStack_40 = &uStack_30;
  if ((ulong *)*puVar4 == puVar4 + 2) {
    uStack_30 = puVar4[2];
    uStack_28 = puVar4[3];
  }
  else {
    uStack_30 = puVar4[2];
    puStack_40 = (ulong *)*puVar4;
  }
  *(undefined1 *)(puVar4 + 2) = 0;
  uStack_38 = puVar4[1];
  uVar3 = param_3[1];
  *puVar4 = puVar4 + 2;
  puVar4[1] = 0;
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&puStack_20,(ulong)uVar3);
  uVar1 = uStack_30;
  if (puStack_40 == &uStack_30) {
    uVar1 = 0xf;
  }
  if (uVar1 < uStack_38 + uStack_18) {
    if (puStack_20 == auStack_10) {
      auStack_10[0] = 0xf;
    }
    if (auStack_10[0] < uStack_38 + uStack_18) goto LAB_0031ca58;
    plVar5 = (long *)std::__cxx11::string::_M_replace
                               ((string *)&puStack_20,0,0,(char *)puStack_40,uStack_38);
    *param_1 = (long)(param_1 + 2);
    plVar6 = plVar5 + 2;
    plVar7 = (long *)*plVar5;
    if (plVar7 == plVar6) goto LAB_0031cb2c;
  }
  else {
LAB_0031ca58:
    plVar5 = (long *)std::__cxx11::string::_M_append
                               ((string *)&puStack_40,(char *)puStack_20,uStack_18);
    *param_1 = (long)(param_1 + 2);
    plVar6 = plVar5 + 2;
    plVar7 = (long *)*plVar5;
    if (plVar7 == plVar6) {
LAB_0031cb2c:
      lVar2 = plVar5[3];
      param_1[2] = plVar5[2];
      param_1[3] = lVar2;
      goto LAB_0031ca84;
    }
  }
  *param_1 = (long)plVar7;
  param_1[2] = plVar5[2];
LAB_0031ca84:
  param_1[1] = plVar5[1];
  *plVar5 = (long)plVar6;
  plVar5[1] = 0;
  *(undefined1 *)(plVar5 + 2) = 0;
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  if (puStack_40 != &uStack_30) {
    operator_delete(puStack_40);
  }
  if (puStack_60 != &uStack_50) {
    operator_delete(puStack_60);
  }
  if (apuStack_80[0] != auStack_70) {
    operator_delete(apuStack_80[0]);
  }
  return param_1;
}

