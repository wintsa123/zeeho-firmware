// 功能：功能未能确认；可见对 std::__cxx11::string::_M_create、memcpy 的调用。
// rea decompile_all
// name: FUN_0018a70c
// address: 0x18a70c
// body: available
// range: 0x18a70c-0x18a70f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018a70c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *__dest;
  ulong *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  undefined8 *puVar7;
  ulong uStack_8;
  
  *param_1 = 0;
  param_2 = (undefined8 *)*param_2;
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  puVar3 = operator_new(0x60);
  puVar4 = puVar3 + 2;
  *puVar3 = (ulong)puVar4;
  puVar1 = (undefined1 *)*param_2;
  uVar2 = param_2[1];
  if (puVar1 + uVar2 != (undefined1 *)0x0 && puVar1 == (undefined1 *)0x0) goto LAB_0018a924;
  uStack_8 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(puVar3 + 2) = *puVar1;
    }
    else if (uVar2 != 0) goto LAB_0018a880;
  }
  else {
    puVar4 = (ulong *)std::__cxx11::string::_M_create(puVar3,(ulong)&uStack_8);
    *puVar3 = (ulong)puVar4;
    puVar3[2] = uStack_8;
LAB_0018a880:
    memcpy(puVar4,puVar1,uVar2);
    puVar4 = (ulong *)*puVar3;
  }
  puVar3[1] = uStack_8;
  __dest = puVar3 + 6;
  *(undefined1 *)((long)puVar4 + uStack_8) = 0;
  puVar3[4] = (ulong)__dest;
  puVar1 = (undefined1 *)param_2[4];
  uVar2 = param_2[5];
  if (puVar1 + uVar2 != (undefined1 *)0x0 && puVar1 == (undefined1 *)0x0) goto LAB_0018a924;
  uStack_8 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(puVar3 + 6) = *puVar1;
    }
    else if (uVar2 != 0) goto LAB_0018a8f0;
  }
  else {
    __dest = (ulong *)std::__cxx11::string::_M_create(puVar3 + 4,(ulong)&uStack_8);
    puVar3[4] = (ulong)__dest;
    puVar3[6] = uStack_8;
LAB_0018a8f0:
    memcpy(__dest,puVar1,uVar2);
    __dest = (ulong *)puVar3[4];
  }
  puVar3[5] = uStack_8;
  puVar4 = puVar3 + 10;
  *(undefined1 *)((long)__dest + uStack_8) = 0;
  puVar3[8] = (ulong)puVar4;
  puVar1 = (undefined1 *)param_2[8];
  uVar2 = param_2[9];
  if (puVar1 + uVar2 != (undefined1 *)0x0 && puVar1 == (undefined1 *)0x0) {
LAB_0018a924:
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  uStack_8 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(puVar3 + 10) = *puVar1;
      goto LAB_0018a800;
    }
    if (uVar2 == 0) goto LAB_0018a800;
  }
  else {
    puVar4 = (ulong *)std::__cxx11::string::_M_create(puVar3 + 8,(ulong)&uStack_8);
    puVar3[8] = (ulong)puVar4;
    puVar3[10] = uStack_8;
  }
  memcpy(puVar4,puVar1,uVar2);
  puVar4 = (ulong *)puVar3[8];
LAB_0018a800:
  puVar3[9] = uStack_8;
  *(undefined1 *)((long)puVar4 + uStack_8) = 0;
  puVar7 = (undefined8 *)*param_1;
  *param_1 = puVar3;
  puVar5 = puVar7 + 0xc;
  if (puVar7 != (undefined8 *)0x0) {
    do {
      while( true ) {
        puVar6 = puVar5 + -4;
        if ((undefined8 *)*puVar6 == puVar5 + -2) break;
        operator_delete((undefined8 *)*puVar6);
        puVar5 = puVar6;
        if (puVar7 == puVar6) goto LAB_0018a838;
      }
      puVar5 = puVar6;
    } while (puVar7 != puVar6);
LAB_0018a838:
    operator_delete(puVar7);
  }
  return;
}

