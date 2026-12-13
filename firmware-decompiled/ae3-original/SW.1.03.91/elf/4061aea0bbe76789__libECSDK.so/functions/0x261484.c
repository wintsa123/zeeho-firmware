// 功能：功能未能确认；可见对 snprintf、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00261484
// address: 0x261484
// body: available
// range: 0x261484-0x261487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00261484(long param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char *apcStack_148 [2];
  char acStack_138 [16];
  char *apcStack_128 [2];
  char acStack_118 [16];
  char *apcStack_108 [2];
  char acStack_f8 [16];
  undefined1 *puStack_e8;
  long lStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 *puStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 *apuStack_a8 [2];
  undefined1 auStack_98 [16];
  undefined1 *apuStack_88 [2];
  undefined1 auStack_78 [16];
  char acStack_68 [104];
  
  snprintf(acStack_68,100,"%d",(ulong)*(uint *)(param_2 + 0x60));
  puStack_e8 = auStack_d8;
  FUN_0025f3f8((string *)&puStack_e8,*(long *)(param_1 + 0x20),
               *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28));
  if (lStack_e0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_e8,"/",1);
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&puStack_e8,*(char **)(param_2 + 0x18),*(ulong *)(param_2 + 0x20));
  puStack_c8 = &uStack_b8;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    uStack_b8 = puVar2[2];
    uStack_b0 = puVar2[3];
  }
  else {
    uStack_b8 = puVar2[2];
    puStack_c8 = (undefined8 *)*puVar2;
  }
  uStack_c0 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  std::operator+((string *)&puStack_c8,".");
  std::operator+((string *)apuStack_a8,acStack_68);
  std::operator+((string *)apuStack_88,".bin");
  if (apuStack_88[0] != auStack_78) {
    operator_delete(apuStack_88[0]);
  }
  if (apuStack_a8[0] != auStack_98) {
    operator_delete(apuStack_a8[0]);
  }
  if (puStack_c8 != &uStack_b8) {
    operator_delete(puStack_c8);
  }
  if (puStack_e8 != auStack_d8) {
    operator_delete(puStack_e8);
  }
  puStack_e8 = auStack_d8;
  FUN_0025f3f8((string *)&puStack_e8,*(long *)(param_1 + 0x20),
               *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28));
  if (lStack_e0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_e8,"/",1);
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&puStack_e8,*(char **)(param_2 + 0x18),*(ulong *)(param_2 + 0x20));
  puStack_c8 = &uStack_b8;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    uStack_b8 = puVar2[2];
    uStack_b0 = puVar2[3];
  }
  else {
    uStack_b8 = puVar2[2];
    puStack_c8 = (undefined8 *)*puVar2;
  }
  uStack_c0 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  std::operator+((string *)&puStack_c8,".");
  std::operator+((string *)apuStack_a8,acStack_68);
  std::operator+((string *)apuStack_88,".md5");
  if (apuStack_88[0] != auStack_78) {
    operator_delete(apuStack_88[0]);
  }
  if (apuStack_a8[0] != auStack_98) {
    operator_delete(apuStack_a8[0]);
  }
  if (puStack_c8 != &uStack_b8) {
    operator_delete(puStack_c8);
  }
  if (puStack_e8 != auStack_d8) {
    operator_delete(puStack_e8);
  }
  puStack_e8 = auStack_d8;
  FUN_0025f3f8((string *)&puStack_e8,*(long *)(param_1 + 0x20),
               *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x28));
  if (lStack_e0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_e8,"/",1);
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&puStack_e8,*(char **)(param_2 + 0x18),*(ulong *)(param_2 + 0x20));
  puStack_c8 = &uStack_b8;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    uStack_b8 = puVar2[2];
    uStack_b0 = puVar2[3];
  }
  else {
    uStack_b8 = puVar2[2];
    puStack_c8 = (undefined8 *)*puVar2;
  }
  uStack_c0 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  std::operator+((string *)&puStack_c8,".");
  std::operator+((string *)apuStack_a8,acStack_68);
  std::operator+((string *)apuStack_88,".png");
  if (apuStack_88[0] != auStack_78) {
    operator_delete(apuStack_88[0]);
  }
  if (apuStack_a8[0] != auStack_98) {
    operator_delete(apuStack_a8[0]);
  }
  if (puStack_c8 != &uStack_b8) {
    operator_delete(puStack_c8);
  }
  if (puStack_e8 != auStack_d8) {
    operator_delete(puStack_e8);
  }
  iVar1 = rename(*(char **)(param_2 + 0x110),apcStack_148[0]);
  if (((iVar1 == 0) && (iVar1 = rename(*(char **)(param_2 + 0x130),apcStack_128[0]), iVar1 == 0)) &&
     (iVar1 = rename(*(char **)(param_2 + 0x150),apcStack_108[0]), iVar1 == 0)) {
    std::__cxx11::string::_M_assign((string *)(param_2 + 0x130),(string *)apcStack_128);
    std::__cxx11::string::_M_assign((string *)(param_2 + 0x110),(string *)apcStack_148);
    std::__cxx11::string::_M_assign((string *)(param_2 + 0x150),(string *)apcStack_108);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffd;
  }
  if (apcStack_108[0] != acStack_f8) {
    operator_delete(apcStack_108[0]);
  }
  if (apcStack_128[0] != acStack_118) {
    operator_delete(apcStack_128[0]);
  }
  if (apcStack_148[0] != acStack_138) {
    operator_delete(apcStack_148[0]);
  }
  return uVar3;
}

