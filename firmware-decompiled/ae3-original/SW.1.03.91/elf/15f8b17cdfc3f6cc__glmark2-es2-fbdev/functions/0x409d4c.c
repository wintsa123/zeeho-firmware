// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::ios::fill 的调用。
// rea decompile_all
// name: FUN_00409d4c
// address: 0x409d4c
// body: available
// range: 0x409d4c-0x40a15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409d4c(long param_1)

{
  char *pcVar1;
  ostream *poVar2;
  int iVar3;
  string asStack_1f8 [32];
  string asStack_1d8 [32];
  string asStack_1b8 [32];
  undefined8 local_198 [4];
  long local_178 [2];
  undefined8 auStack_168 [12];
  undefined1 auStack_108 [24];
  uint local_f0;
  
  std::__cxx11::ostringstream::ostringstream((ostringstream *)local_178,0x10);
  local_f0 = local_f0 | 0x200;
                    /* try { // try from 00409d84 to 00409f83 has its CatchHandler @ 0040a198 */
  std::ios::fill((char)auStack_108);
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 7;
  poVar2 = (ostream *)
           std::ostream::operator<<
                     ((ostream *)local_178,(_func_ios_base_ptr_ios_base_ptr *)&LAB_0040b2b0);
  std::ostream::operator<<(poVar2,*(int *)(param_1 + 0x30));
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 4;
  poVar2 = (ostream *)
           std::ostream::operator<<
                     ((ostream *)local_178,(_func_ios_base_ptr_ios_base_ptr *)&LAB_0040b298);
  std::ostream::operator<<(poVar2,*(int *)(param_1 + 8));
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 5;
  if (iVar3 == 0x308e) {
    std::operator<<((ostream *)local_178,"rgb");
    *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
    std::ostream::operator<<((ostream *)local_178,*(int *)(param_1 + 0xc));
    *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
    std::ostream::operator<<((ostream *)local_178,*(int *)(param_1 + 0x10));
    *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
    iVar3 = *(int *)(param_1 + 0x14);
  }
  else {
    std::operator<<((ostream *)local_178,"lum");
    *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
    std::ostream::operator<<((ostream *)local_178,*(int *)(param_1 + 0x18));
    *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
    std::ostream::operator<<((ostream *)local_178,0);
    *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
    iVar3 = 0;
  }
  std::ostream::operator<<((ostream *)local_178,iVar3);
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
  std::ostream::operator<<((ostream *)local_178,*(int *)(param_1 + 0x1c));
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 4;
  std::ostream::operator<<((ostream *)local_178,*(int *)(param_1 + 0x38));
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
  std::ostream::operator<<((ostream *)local_178,*(int *)(param_1 + 0x68));
  FUN_00409c10(asStack_1f8,&DAT_004453bb);
  if (*(int *)(param_1 + 0x2c) == 0x3050) {
    FUN_00409c10(asStack_1d8,&DAT_004453c0);
    std::__cxx11::string::operator=(asStack_1f8,asStack_1d8);
  }
  else {
    if (*(int *)(param_1 + 0x2c) != 0x3051) goto LAB_00409fa0;
    FUN_00409c10(local_198,&DAT_004453c5);
    std::__cxx11::string::operator=(asStack_1f8,(string *)local_198);
  }
  std::__cxx11::string::_M_dispose();
LAB_00409fa0:
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 7;
                    /* try { // try from 00409fc0 to 0040a037 has its CatchHandler @ 0040a190 */
  std::operator<<((ostream *)local_178,asStack_1f8);
  pcVar1 = "false";
  if (*(char *)(param_1 + 0x5c) != '\0') {
    pcVar1 = "true";
  }
  FUN_00409c10(asStack_1b8,pcVar1);
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 7;
                    /* try { // try from 0040a058 to 0040a117 has its CatchHandler @ 0040a188 */
  std::operator<<((ostream *)local_178,asStack_1b8);
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 8;
  poVar2 = (ostream *)
           std::ostream::operator<<
                     ((ostream *)local_178,(_func_ios_base_ptr_ios_base_ptr *)&LAB_0040b2b0);
  std::ostream::operator<<(poVar2,*(int *)(param_1 + 0x54));
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 8;
  poVar2 = (ostream *)
           std::ostream::operator<<
                     ((ostream *)local_178,(_func_ios_base_ptr_ios_base_ptr *)&LAB_0040b2b0);
  std::ostream::operator<<(poVar2,*(int *)(param_1 + 0x6c));
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 4;
  poVar2 = (ostream *)
           std::ostream::operator<<
                     ((ostream *)local_178,(_func_ios_base_ptr_ios_base_ptr *)&LAB_0040b298);
  std::ostream::operator<<(poVar2,*(int *)(param_1 + 0x60));
  *(undefined8 *)((long)auStack_168 + *(long *)(local_178[0] + -0x18)) = 3;
  poVar2 = (ostream *)
           std::ostream::operator<<
                     ((ostream *)local_178,(_func_ios_base_ptr_ios_base_ptr *)&LAB_0040b298);
  std::ostream::operator<<(poVar2,*(int *)(param_1 + 100));
  std::__cxx11::stringbuf::str();
                    /* try { // try from 0040a124 to 0040a127 has its CatchHandler @ 0040a15c */
  FUN_00441140("%s\n",local_198[0]);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_178);
  return;
}

