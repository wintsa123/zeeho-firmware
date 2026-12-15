// 功能：功能未能确认；可见对 getpwuid、strlen 的调用。
// rea decompile_all
// name: pwcache_get_user
// address: 0x106174
// body: available
// range: 0x106174-0x106237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long pwcache_get_user(ulong param_1)

{
  long *plVar1;
  uint __uid;
  long lVar2;
  passwd *ppVar3;
  size_t sVar4;
  long *plVar5;
  long *plVar6;
  char *__s;
  
  plVar1 = *(long **)(&DAT_0011e3f8 + (param_1 & 0x3f) * 8);
  plVar6 = (long *)(&DAT_0011e3f8 + (param_1 & 0x3f) * 8);
  while (plVar5 = plVar1, __uid = (uint)param_1, plVar5 != (long *)0x0) {
    if (*(uint *)(plVar5 + 1) == __uid) goto LAB_0010620c;
    plVar6 = plVar5;
    plVar1 = (long *)*plVar5;
  }
  lVar2 = FUN_00104ee4(0x30);
  *plVar6 = lVar2;
  *(uint *)(lVar2 + 8) = __uid;
  ppVar3 = getpwuid(__uid);
  lVar2 = *plVar6;
  if (ppVar3 != (passwd *)0x0) {
    __s = ppVar3->pw_name;
    sVar4 = strlen(__s);
    if (sVar4 < 0x21) {
      strcpy((char *)(lVar2 + 0xc),__s);
      goto LAB_001061e8;
    }
  }
  sprintf((char *)(lVar2 + 0xc),"%u",__uid);
LAB_001061e8:
  *(undefined8 *)*plVar6 = 0;
  plVar5 = (long *)*plVar6;
LAB_0010620c:
  return (long)plVar5 + 0xc;
}

