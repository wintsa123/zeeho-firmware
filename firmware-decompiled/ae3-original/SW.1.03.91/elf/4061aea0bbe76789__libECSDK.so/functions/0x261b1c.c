// 功能：功能未能确认；可见对 snprintf、std::__throw_length_error 的调用。
// rea decompile_all
// name: FUN_00261b1c
// address: 0x261b1c
// body: available
// range: 0x261b1c-0x261b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00261b1c(long param_1,undefined8 *param_2,ulong param_3,string *param_4,string *param_5,
                 string *param_6)

{
  undefined8 *puVar1;
  undefined1 *puStack_108;
  long lStack_100;
  undefined1 auStack_f8 [16];
  undefined8 *puStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 *apuStack_c8 [2];
  undefined1 auStack_b8 [16];
  undefined1 *apuStack_a8 [2];
  undefined1 auStack_98 [16];
  undefined1 *apuStack_88 [2];
  undefined1 auStack_78 [16];
  char acStack_68 [104];
  
  snprintf(acStack_68,100,"%d",param_3 & 0xffffffff);
  puStack_108 = auStack_f8;
  FUN_0025f3f8((string *)&puStack_108,*(long *)(param_1 + 0x40),
               *(long *)(param_1 + 0x40) + *(long *)(param_1 + 0x48));
  if (lStack_100 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_108,"/",1);
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_append((string *)&puStack_108,(char *)*param_2,param_2[1]);
  puStack_e8 = &uStack_d8;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_d8 = puVar1[2];
    uStack_d0 = puVar1[3];
  }
  else {
    uStack_d8 = puVar1[2];
    puStack_e8 = (undefined8 *)*puVar1;
  }
  uStack_e0 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  std::operator+((string *)&puStack_e8,".");
  std::operator+((string *)apuStack_c8,acStack_68);
  std::operator+((string *)apuStack_a8,".bin");
  std::__cxx11::string::operator=(param_5,(string *)apuStack_88);
  if (apuStack_88[0] != auStack_78) {
    operator_delete(apuStack_88[0]);
  }
  if (apuStack_a8[0] != auStack_98) {
    operator_delete(apuStack_a8[0]);
  }
  if (apuStack_c8[0] != auStack_b8) {
    operator_delete(apuStack_c8[0]);
  }
  if (puStack_e8 != &uStack_d8) {
    operator_delete(puStack_e8);
  }
  if (puStack_108 != auStack_f8) {
    operator_delete(puStack_108);
  }
  puStack_108 = auStack_f8;
  FUN_0025f3f8((string *)&puStack_108,*(long *)(param_1 + 0x40),
               *(long *)(param_1 + 0x40) + *(long *)(param_1 + 0x48));
  if (lStack_100 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_108,"/",1);
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_append((string *)&puStack_108,(char *)*param_2,param_2[1]);
  puStack_e8 = &uStack_d8;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_d8 = puVar1[2];
    uStack_d0 = puVar1[3];
  }
  else {
    uStack_d8 = puVar1[2];
    puStack_e8 = (undefined8 *)*puVar1;
  }
  uStack_e0 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  std::operator+((string *)&puStack_e8,".");
  std::operator+((string *)apuStack_c8,acStack_68);
  std::operator+((string *)apuStack_a8,".md5");
  std::__cxx11::string::operator=(param_4,(string *)apuStack_88);
  if (apuStack_88[0] != auStack_78) {
    operator_delete(apuStack_88[0]);
  }
  if (apuStack_a8[0] != auStack_98) {
    operator_delete(apuStack_a8[0]);
  }
  if (apuStack_c8[0] != auStack_b8) {
    operator_delete(apuStack_c8[0]);
  }
  if (puStack_e8 != &uStack_d8) {
    operator_delete(puStack_e8);
  }
  if (puStack_108 != auStack_f8) {
    operator_delete(puStack_108);
  }
  puStack_108 = auStack_f8;
  FUN_0025f3f8((string *)&puStack_108,*(long *)(param_1 + 0x40),
               *(long *)(param_1 + 0x40) + *(long *)(param_1 + 0x48));
  if (lStack_100 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&puStack_108,"/",1);
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_append((string *)&puStack_108,(char *)*param_2,param_2[1]);
  puStack_e8 = &uStack_d8;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    uStack_d8 = puVar1[2];
    uStack_d0 = puVar1[3];
  }
  else {
    uStack_d8 = puVar1[2];
    puStack_e8 = (undefined8 *)*puVar1;
  }
  uStack_e0 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  std::operator+((string *)&puStack_e8,".");
  std::operator+((string *)apuStack_c8,acStack_68);
  std::operator+((string *)apuStack_a8,".png");
  std::__cxx11::string::operator=(param_6,(string *)apuStack_88);
  if (apuStack_88[0] != auStack_78) {
    operator_delete(apuStack_88[0]);
  }
  if (apuStack_a8[0] != auStack_98) {
    operator_delete(apuStack_a8[0]);
  }
  if (apuStack_c8[0] != auStack_b8) {
    operator_delete(apuStack_c8[0]);
  }
  if (puStack_e8 != &uStack_d8) {
    operator_delete(puStack_e8);
  }
  if (puStack_108 != auStack_f8) {
    operator_delete(puStack_108);
  }
  return;
}

