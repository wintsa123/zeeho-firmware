// 功能：功能未能确认；可见对 form_driver、dynamic_field_info 的调用。
// rea decompile_all
// name: FUN_004051c4
// address: 0x4051c4
// body: available
// range: 0x4051c4-0x40533b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004051c4(int param_1)

{
  char cVar1;
  int iVar2;
  char *__s;
  void *__src;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_c [4];
  int local_8;
  undefined1 auStack_4 [4];
  
  if (param_1 == 0x1b) {
LAB_004052a8:
    (*(code *)PTR_FUN_0041c620)();
    return;
  }
  if (param_1 < 0x1c) {
    if ((param_1 != 10) && (param_1 != 0xd)) {
LAB_004052e0:
      if (0xdf < param_1 - 0x20U) {
        uVar5 = 0;
        while (param_1 != (&DAT_0040a9ac)[uVar5 * 2]) {
          uVar5 = uVar5 + 1;
          if (uVar5 == 7) {
            return;
          }
        }
        param_1 = *(int *)(&DAT_0040a9b0 + (uVar5 & 0xffffffff) * 8);
      }
      form_driver(DAT_0041c948,param_1);
      return;
    }
  }
  else if (param_1 != 0x157) {
    if (param_1 == 0x163) goto LAB_004052a8;
    goto LAB_004052e0;
  }
  iVar2 = form_driver(DAT_0041c948,0x236);
  if (iVar2 == 0) {
    dynamic_field_info(DAT_0041c958,auStack_c,&local_8,auStack_4);
    __s = (char *)FUN_00405788(1,(long)(local_8 + 1));
    __src = (void *)field_buffer(DAT_0041c958,0);
    memcpy(__s,__src,(long)local_8);
    sVar3 = strlen(__s);
    for (lVar4 = (long)((int)sVar3 + -1); (-1 < (int)lVar4 && (__s[lVar4] == ' '));
        lVar4 = lVar4 + -1) {
      __s[lVar4] = '\0';
    }
  }
  else {
    __s = (char *)FUN_004057fc("");
  }
  cVar1 = FUN_00408928(__s);
  free(__s);
  if (cVar1 != '\0') {
    (*(code *)PTR_FUN_0041c620)();
    thunk_FUN_0040478c();
  }
  return;
}

