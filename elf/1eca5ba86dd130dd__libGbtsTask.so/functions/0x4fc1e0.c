// 功能：功能未能确认；可见计算字符串长度、分配内存的操作。
// rea decompile_all
// name: CsrUtf82Ucs2ByteString
// address: 0x4fc1e0
// body: available
// range: 0x4fc1e0-0x4fc30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fc300 to 0x2438b0 CsrPmemAlloc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrUtf82Ucs2ByteString(char *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  size_t sVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  if (param_1 == (char *)0x0) {
    lVar6 = 0;
  }
  else {
    sVar5 = strlen(param_1);
    uVar1 = (int)sVar5 + 1;
    if ((int)sVar5 == -1) {
      lVar6 = CsrPmemAlloc(0);
      return lVar6;
    }
    iVar10 = 0;
    uVar9 = 0;
    do {
      while( true ) {
        iVar7 = (int)uVar9;
        iVar10 = iVar10 + 2;
        if (-1 < param_1[uVar9]) break;
        iVar2 = iVar7 + 2;
        if ((byte)param_1[uVar9] < 0xe0) {
          iVar2 = iVar7 + 1;
        }
        uVar9 = (ulong)(iVar2 + 1U);
        if (uVar1 <= iVar2 + 1U) goto LAB_004fc23c;
      }
      uVar9 = (ulong)(iVar7 + 1U);
    } while (iVar7 + 1U < uVar1);
LAB_004fc23c:
    lVar6 = CsrPmemAlloc(iVar10);
    uVar9 = 1;
    uVar8 = 0;
    do {
      while( true ) {
        iVar10 = (int)uVar9;
        uVar11 = (ulong)(iVar10 - 1);
        bVar4 = param_1[uVar8];
        if (-1 < (char)bVar4) break;
        uVar3 = uVar8 + 1;
        if (0xdf < bVar4) {
          uVar8 = uVar8 + 2;
          *(byte *)(lVar6 + uVar11) = ((byte)param_1[uVar3] >> 2 & 0xf) + bVar4 * '\x10';
          *(byte *)(lVar6 + uVar9) = (param_1[uVar8] & 0x3fU) + param_1[uVar3] * '@';
          goto LAB_004fc258;
        }
        uVar3 = uVar8 + 1;
        *(byte *)(lVar6 + uVar11) = bVar4 >> 2 & 7;
        uVar11 = (ulong)uVar8;
        uVar8 = uVar8 + 2;
        *(byte *)(lVar6 + uVar9) = (param_1[uVar3] & 0x3fU) + param_1[uVar11] * '@';
        uVar9 = (ulong)(iVar10 + 2);
        if (uVar1 <= uVar8) {
          return lVar6;
        }
      }
      *(undefined1 *)(lVar6 + uVar11) = 0;
      *(char *)(lVar6 + uVar9) = param_1[uVar8];
LAB_004fc258:
      uVar8 = uVar8 + 1;
      uVar9 = (ulong)(iVar10 + 2);
    } while (uVar8 < uVar1);
  }
  return lVar6;
}

