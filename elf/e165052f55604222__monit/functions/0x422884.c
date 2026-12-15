// 功能：功能未能确认；可见对 md5_init、sha1_init 的调用。
// rea decompile_all
// name: Util_getStreamDigests
// address: 0x422884
// body: available
// range: 0x422884-0x4229cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 Util_getStreamDigests(FILE *param_1,long param_2,long param_3)

{
  int iVar1;
  size_t sVar2;
  ulong uVar3;
  undefined1 auStack_1100 [88];
  undefined1 auStack_10a8 [96];
  undefined1 auStack_1048 [4168];
  
  if (param_3 != 0) {
    md5_init(auStack_1100);
  }
  if (param_2 != 0) {
    sha1_init(auStack_10a8);
  }
  do {
    uVar3 = 0;
LAB_004228cc:
    sVar2 = fread(auStack_1048 + uVar3,1,0x1000 - uVar3,param_1);
    uVar3 = uVar3 + sVar2;
    if (uVar3 != 0x1000) {
      if (sVar2 != 0) break;
      iVar1 = ferror(param_1);
      if (iVar1 != 0) {
        return 0;
      }
      goto LAB_00422914;
    }
    if (param_3 != 0) {
      md5_append(auStack_1100,auStack_1048,0x1000);
    }
    if (param_2 != 0) {
      sha1_append(auStack_10a8,auStack_1048,0x1000);
    }
  } while( true );
  iVar1 = feof(param_1);
  if (iVar1 == 0) goto LAB_004228cc;
LAB_00422914:
  if (uVar3 == 0) {
    if (param_3 != 0) goto LAB_00422930;
  }
  else {
    if (param_3 == 0) {
      if (param_2 == 0) {
        return 1;
      }
      sha1_append(auStack_10a8,auStack_1048,uVar3);
      goto LAB_004229a0;
    }
    md5_append(auStack_1100,auStack_1048,uVar3 & 0xffffffff);
    if (param_2 != 0) {
      sha1_append(auStack_10a8,auStack_1048,uVar3);
    }
LAB_00422930:
    md5_finish(auStack_1100,param_3);
  }
  if (param_2 == 0) {
    return 1;
  }
LAB_004229a0:
  sha1_finish(auStack_10a8,param_2);
  return 1;
}

