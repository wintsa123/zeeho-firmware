// 功能：功能未能确认；可见对 std::__cxx11::string::compare、glGenTextures 的调用。
// rea decompile_all
// name: FUN_0042b014
// address: 0x42b014
// body: available
// range: 0x42b014-0x42b283 inclusive
// range: 0x42b2bc-0x42b2e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0042b014(string *param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 uStack0000000000000000;
  void *local_68;
  undefined8 local_60;
  int local_58;
  undefined1 auStack_54 [4];
  int *piVar9;
  int local_38;
  
  puVar6 = &DAT_0046dc98;
  puVar8 = DAT_0046dca0;
  while (puVar8 != (undefined4 *)0x0) {
    iVar3 = std::__cxx11::string::compare((string *)(puVar8 + 8));
    if (iVar3 < 0) {
      puVar8 = *(undefined4 **)(puVar8 + 6);
    }
    else {
      puVar6 = puVar8;
      puVar8 = *(undefined4 **)(puVar8 + 4);
    }
  }
  if ((puVar6 == &DAT_0046dc98) || (iVar3 = std::__cxx11::string::compare(param_1), iVar3 < 0)) {
    return 0;
  }
  local_68 = (void *)0x0;
  local_60 = 0;
  local_58 = 0;
  iVar3 = *(int *)(*(long *)(puVar6 + 0x10) + 0x40);
  if (iVar3 == 1) {
                    /* try { // try from 0042b2dc to 0042b2df has its CatchHandler @ 0042b2b4 */
    FUN_0042ba58(auStack_54 + 4);
                    /* try { // try from 0042b0b0 to 0042b0b3 has its CatchHandler @ 0042b284 */
    cVar2 = FUN_0042aca8(&local_68,auStack_54 + 4);
    if (cVar2 == '\0') {
      FUN_0042b630(auStack_54 + 4);
      uVar5 = 0;
      goto LAB_0042b0c4;
    }
    FUN_0042b630(auStack_54 + 4);
  }
  else if (iVar3 == 2) {
    FUN_0042b720(auStack_54 + 4,*(long *)(puVar6 + 0x10) + 0x20);
                    /* try { // try from 0042b180 to 0042b183 has its CatchHandler @ 0042b2a4 */
    cVar2 = FUN_0042aca8(&local_68,auStack_54 + 4);
    if (cVar2 == '\0') {
      FUN_0042b810(auStack_54 + 4);
      uVar5 = 0;
      goto LAB_0042b0c4;
    }
    FUN_0042b810(auStack_54 + 4);
  }
  local_38 = -0x30;
  piVar9 = (int *)register0x00000008;
  while( true ) {
    iVar3 = local_38;
    if ((local_38 < 0) && (iVar3 = local_38 + 8, iVar3 < 1)) {
      piVar4 = (int *)(&uStack0000000000000000 + local_38);
      local_38 = iVar3;
    }
    else {
      local_38 = iVar3;
      piVar4 = piVar9;
      piVar9 = piVar9 + 2;
    }
    iVar3 = *piVar4;
    if (iVar3 == 0) break;
    iVar1 = local_38;
    if ((local_38 < 0) && (iVar1 = local_38 + 8, iVar1 < 1)) {
      piVar4 = (int *)(&uStack0000000000000000 + local_38);
      local_38 = iVar1;
    }
    else {
      local_38 = iVar1;
      piVar4 = piVar9;
      piVar9 = piVar9 + 2;
    }
    iVar1 = *piVar4;
    uVar7 = 0x1907;
    if (local_58 != 3) {
      uVar7 = 0x1908;
    }
                    /* try { // try from 0042b160 to 0042b177 has its CatchHandler @ 0042b2b4 */
    glGenTextures(1,param_2);
                    /* try { // try from 0042b1e0 to 0042b277 has its CatchHandler @ 0042b2b4 */
    glBindTexture(0xde1,*param_2);
    glTexParameteri(0xde1,0x2801,iVar3);
    glTexParameteri(0xde1,0x2800,iVar1);
    glTexParameteri(0xde1,0x2802,0x812f);
    glTexParameteri(0xde1,0x2803,0x812f);
    glTexImage2D(0xde1,0,uVar7,local_60 & 0xffffffff,local_60._4_4_,0,uVar7,0x1401,local_68);
    if ((1 < iVar3 - 0x2600U) || (1 < iVar1 - 0x2600U)) {
      glGenerateMipmap(0xde1);
    }
    param_2 = param_2 + 1;
  }
  uVar5 = 1;
LAB_0042b0c4:
  if (local_68 != (void *)0x0) {
    operator_delete__(local_68);
  }
  return uVar5;
}

