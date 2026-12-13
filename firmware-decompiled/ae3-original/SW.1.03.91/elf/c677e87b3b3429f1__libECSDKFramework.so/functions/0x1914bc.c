// 功能：功能未能确认；可见对 Json::Value::hasComment、Json::Value::getComment_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_001914bc
// address: 0x1914bc
// body: available
// range: 0x1914bc-0x1914bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001914bc(long param_1,undefined8 param_2)

{
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined1 *apuStack_40 [2];
  undefined1 auStack_30 [16];
  undefined8 *puStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  cVar4 = Json::Value::hasComment(param_2,1);
  if (cVar4 != '\0') {
    Json::Value::getComment_abi_cxx11_((Value *)apuStack_40,param_2,1);
    puVar5 = (undefined8 *)
             std::__cxx11::string::_M_replace((ulong)apuStack_40,0,(char *)0x0,0x19fba8);
    puStack_20 = &uStack_10;
    if ((undefined8 *)*puVar5 == puVar5 + 2) {
      uStack_10 = puVar5[2];
      uStack_8 = puVar5[3];
    }
    else {
      uStack_10 = puVar5[2];
      puStack_20 = (undefined8 *)*puVar5;
    }
    uStack_18 = puVar5[1];
    *puVar5 = puVar5 + 2;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    std::__cxx11::string::_M_append((char *)(param_1 + 0x20),(ulong)puStack_20);
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    if (apuStack_40[0] != auStack_30) {
      operator_delete(apuStack_40[0]);
    }
  }
  cVar4 = Json::Value::hasComment(param_2,2);
  if (cVar4 == '\0') {
    return;
  }
  uVar7 = 0xf;
  pcVar1 = (char *)(param_1 + 0x20);
  lVar6 = *(long *)(param_1 + 0x20);
  uVar3 = *(ulong *)(param_1 + 0x28);
  uVar2 = uVar3 + 1;
  if (lVar6 != param_1 + 0x30) {
    uVar7 = *(ulong *)(param_1 + 0x30);
  }
  if (uVar7 < uVar2) {
    std::__cxx11::string::_M_mutate((ulong)pcVar1,uVar3,(char *)0x0,0);
    lVar6 = *(long *)(param_1 + 0x20);
  }
  *(undefined1 *)(lVar6 + uVar3) = 10;
  *(ulong *)(param_1 + 0x28) = uVar2;
  *(undefined1 *)(*(long *)(param_1 + 0x20) + uVar2) = 0;
  Json::Value::getComment_abi_cxx11_((Value *)&puStack_20,param_2,2);
  std::__cxx11::string::_M_append(pcVar1,(ulong)puStack_20);
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  lVar6 = *(long *)(param_1 + 0x20);
  uVar3 = *(ulong *)(param_1 + 0x28);
  uVar7 = 0xf;
  uVar2 = uVar3 + 1;
  if (param_1 + 0x30 != lVar6) {
    uVar7 = *(ulong *)(param_1 + 0x30);
  }
  if (uVar7 < uVar2) {
    std::__cxx11::string::_M_mutate((ulong)pcVar1,uVar3,(char *)0x0,0);
    lVar6 = *(long *)(param_1 + 0x20);
  }
  *(undefined1 *)(lVar6 + uVar3) = 10;
  *(ulong *)(param_1 + 0x28) = uVar2;
  *(undefined1 *)(*(long *)(param_1 + 0x20) + uVar2) = 0;
  return;
}

