// 功能：功能未能确认；可见对 getenv、strpbrk 的调用。
// rea decompile_all
// name: FUN_004032c0
// address: 0x4032c0
// body: available
// range: 0x4032c0-0x4033eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004032c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *__s;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  undefined **ppuVar7;
  char *__s_00;
  
  __s = getenv("ADB_TRACE");
  if (__s != (char *)0x0) {
    cVar1 = *__s;
    while (cVar1 != '\0') {
      pcVar4 = strpbrk(__s," ,:;");
      if (pcVar4 == (char *)0x0) {
        sVar5 = strlen(__s);
        pcVar4 = __s + sVar5;
      }
      iVar2 = (int)pcVar4 - (int)__s;
      __s_00 = "1";
      sVar5 = 1;
      iVar6 = 0;
      ppuVar7 = &PTR_DAT_004154f0;
      while ((iVar2 != (int)sVar5 || (iVar3 = memcmp(__s_00,__s,(long)iVar2), iVar3 != 0))) {
        __s_00 = *ppuVar7;
        iVar6 = iVar6 + 1;
        if (__s_00 == (char *)0x0) goto LAB_004033a0;
        sVar5 = strlen(__s_00);
        ppuVar7 = ppuVar7 + 2;
      }
      if ((&DAT_004154e8)[(long)iVar6 * 4] == 0) {
        DAT_0042aab0 = 0xffffffff;
        return;
      }
      DAT_0042aab0 = 1 << (ulong)((&DAT_004154e8)[(long)iVar6 * 4] & 0x1f) | DAT_0042aab0;
LAB_004033a0:
      if (*pcVar4 == '\0') {
        return;
      }
      __s = pcVar4 + 1;
      cVar1 = pcVar4[1];
    }
  }
  return;
}

