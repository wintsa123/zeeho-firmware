// 功能：功能未能确认；可见对 sscanf、sdkCoreForward 的调用。
// rea decompile_all
// name: FUN_002372dc
// address: 0x2372dc
// body: available
// range: 0x2372dc-0x2372df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002372dc(DeviceManager *param_1,string *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined2 uStack_40;
  undefined6 uStack_3e;
  long lStack_38;
  undefined1 auStack_30 [16];
  ulong *puStack_20;
  undefined8 uStack_18;
  ulong uStack_10;
  undefined8 uStack_8;
  
  if (param_1[0x11] != (DeviceManager)0x0) {
    uStack_40 = 0;
    puStack_20 = (ulong *)((ulong)puStack_20 & 0xffffffffffff0000);
    sscanf(*(char **)param_2,"%*[a-z]:%hu",&uStack_40);
    sscanf((char *)*param_3,"%*[a-z]:%hu",&puStack_20);
    uVar2 = sdkCoreForward(uStack_40,(ulong)puStack_20 & 0xffff,1);
    return uVar2;
  }
  iVar1 = CarbitECSDK::DeviceManager::checkDevice(param_1);
  if (iVar1 == 0xe) {
    ecLog(1,2,&DAT_003e7610,"[DeviceManager] forward: no device found");
    return 0;
  }
  std::operator+("forward ",param_2);
  if (lStack_38 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined8 *)std::__cxx11::string::_M_append((string *)&uStack_40," ",1);
  puStack_20 = &uStack_10;
  if ((ulong *)*puVar3 == puVar3 + 2) {
    uStack_10 = puVar3[2];
    uStack_8 = puVar3[3];
  }
  else {
    uStack_10 = puVar3[2];
    puStack_20 = (ulong *)*puVar3;
  }
  uStack_18 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3 = (undefined8 *)
           std::__cxx11::string::_M_append((string *)&puStack_20,(char *)*param_3,param_3[1]);
  puStack_60 = &uStack_50;
  if ((undefined8 *)*puVar3 == puVar3 + 2) {
    uStack_50 = puVar3[2];
    uStack_48 = puVar3[3];
  }
  else {
    uStack_50 = puVar3[2];
    puStack_60 = (undefined8 *)*puVar3;
  }
  uStack_58 = puVar3[1];
  *puVar3 = puVar3 + 2;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  if ((undefined1 *)CONCAT62(uStack_3e,uStack_40) != auStack_30) {
    operator_delete((undefined1 *)CONCAT62(uStack_3e,uStack_40));
  }
  puStack_20 = &uStack_10;
  uStack_10 = uStack_10 & 0xffffffffffffff00;
  uStack_18 = 0;
  uVar2 = CarbitECSDK::DeviceManager::exeCommand
                    (param_1,(string *)&puStack_60,(string *)&puStack_20);
  if (puStack_20 != &uStack_10) {
    operator_delete(puStack_20);
  }
  if (puStack_60 == &uStack_50) {
    return uVar2;
  }
  operator_delete(puStack_60);
  return uVar2;
}

