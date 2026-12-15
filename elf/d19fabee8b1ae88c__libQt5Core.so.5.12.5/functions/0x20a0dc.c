// 功能：QUnicodeTools：初始化 Scripts。
// rea decompile_all
// name: QUnicodeTools::initScripts
// address: 0x20a0dc
// body: available
// range: 0x20a0dc-0x20a1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20a1f4 to 0x187d20 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUnicodeTools::initScripts(unsigned short const*, int, unsigned char*) */

void QUnicodeTools::initScripts(ushort *param_1,int param_2,uchar *param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint __c;
  int iVar9;
  
  __c = 2;
  iVar9 = 0;
  uVar8 = 0;
  while (iVar7 = (int)uVar8, iVar7 < param_2) {
    uVar8 = -(uVar8 >> 0x1f) & 0xfffffffe00000000 | uVar8 << 1;
    uVar2 = *(ushort *)((long)param_1 + uVar8);
    uVar4 = (uint)uVar2;
    iVar3 = iVar7;
    if ((((uVar2 & 0xfffffc00) == 0xd800) && (iVar7 + 1 < param_2)) &&
       (uVar6 = (uint)*(ushort *)((long)param_1 + uVar8 + 2), (uVar6 & 0xfffffc00) == 0xdc00)) {
      uVar4 = uVar6 + (uint)uVar2 * 0x400 + 0xfca02400;
      iVar3 = iVar7 + 1;
    }
    pbVar5 = (byte *)QUnicodeTables::properties(uVar4);
    bVar1 = pbVar5[0x14];
    if (__c != bVar1 && 2 < bVar1) {
      if (__c < 3) {
        __c = (uint)bVar1;
      }
      else if ((7 >> (*pbVar5 & 0x1f) & 1U) == 0) {
        memset(param_3 + iVar9,__c,(long)(iVar7 - iVar9));
        iVar9 = iVar7;
        __c = (uint)bVar1;
      }
    }
    uVar8 = (ulong)(iVar3 + 1);
  }
  memset(param_3 + iVar9,__c,(long)(iVar7 - iVar9));
  return;
}

