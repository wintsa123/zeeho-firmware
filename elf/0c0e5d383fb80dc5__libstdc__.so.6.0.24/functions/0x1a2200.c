// 功能：locale：比较两个值是否相等。
// rea decompile_all
// name: std::locale::operator==
// address: 0x1a2200
// body: available
// range: 0x1a2200-0x1a236b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::TEMPNAMEPLACEHOLDERVALUE(std::locale const&) const */

bool __thiscall std::locale::operator==(locale *this,locale *param_1)

{
  bool bVar1;
  int iVar2;
  char *__s1;
  char *__s2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 *local_40;
  size_t local_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  size_t sStack_18;
  undefined1 auStack_10 [16];
  
  if (*(long *)this == *(long *)param_1) {
    bVar1 = true;
  }
  else {
    puVar3 = *(undefined8 **)(*(long *)this + 0x20);
    __s1 = (char *)*puVar3;
    if (__s1 == (char *)0x0) {
      return false;
    }
    puVar4 = *(undefined8 **)(*(long *)param_1 + 0x20);
    __s2 = (char *)*puVar4;
    if (__s2 == (char *)0x0) {
      return false;
    }
    iVar2 = strcmp(__s1,__s2);
    if (iVar2 != 0) {
      return false;
    }
    if ((puVar3[1] == 0) && (puVar4[1] == 0)) {
      bVar1 = true;
    }
    else {
                    /* try { // try from 001a226c to 001a226f has its CatchHandler @ 001a23a0 */
      name_abi_cxx11_();
                    /* try { // try from 001a227c to 001a227f has its CatchHandler @ 001a236c */
      name_abi_cxx11_();
      bVar1 = false;
      if ((local_38 == sStack_18) && (bVar1 = true, local_38 != 0)) {
        iVar2 = memcmp(local_40,local_20,local_38);
        bVar1 = iVar2 == 0;
      }
      if (local_20 != auStack_10) {
        operator_delete(local_20);
      }
      if (local_40 != auStack_30) {
        operator_delete(local_40);
      }
    }
  }
  return bVar1;
}

