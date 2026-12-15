// 功能：功能未能确认。
// rea decompile_all
// name: strverscmp
// address: 0x178040
// body: available
// range: 0x178040-0x17813f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int strverscmp(char *__s1,char *__s2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  
  if (__s1 == __s2) {
    return 0;
  }
  bVar3 = *__s1;
  bVar4 = *__s2;
  uVar7 = (uint)(bVar3 - 0x30 < 10);
  if (bVar3 == 0x30) {
    uVar7 = 2;
  }
  uVar10 = (uint)bVar3;
  iVar6 = uVar10 - bVar4;
  while( true ) {
    __s2 = __s2 + 1;
    __s1 = __s1 + 1;
    if (iVar6 != 0) {
      uVar10 = (uint)(bVar4 - 0x30 < 10);
      if (bVar4 == 0x30) {
        uVar10 = 2;
      }
      cVar5 = (&DAT_00216f88)[(int)(uVar10 + uVar7 * 3)];
      if (cVar5 != '\x02') {
        if (cVar5 != '\x03') {
          return (int)cVar5;
        }
        lVar9 = 0;
        while( true ) {
          pbVar1 = (byte *)(__s1 + lVar9);
          pbVar2 = (byte *)(__s2 + lVar9);
          lVar9 = lVar9 + 1;
          if (9 < *pbVar1 - 0x30) break;
          if (9 < *pbVar2 - 0x30) {
            return 1;
          }
        }
        if (*pbVar2 - 0x30 < 10) {
          iVar6 = -1;
        }
      }
      return iVar6;
    }
    if (uVar10 == 0) break;
    uVar10 = (uint)(byte)*__s1;
    bVar4 = *__s2;
    uVar8 = (uint)(uVar10 - 0x30 < 10);
    if (uVar10 == 0x30) {
      uVar8 = 2;
    }
    iVar6 = uVar10 - bVar4;
    uVar7 = uVar8 + (byte)(&DAT_00216f78)[(int)uVar7];
  }
  return 0;
}

