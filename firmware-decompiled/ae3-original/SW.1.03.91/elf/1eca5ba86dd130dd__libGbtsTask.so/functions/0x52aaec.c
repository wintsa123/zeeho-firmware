// 功能：功能未能确认；可见对 CsrUtf16StrLen、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrUtf16String2Utf8
// address: 0x52aaec
// body: available
// range: 0x52aaec-0x52ad7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x52ad40 to 0x2438b0 CsrPmemAlloc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * CsrUtf16String2Utf8(ushort *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  ulong uVar10;
  uint uVar11;
  byte *pbVar12;
  long lVar13;
  ulong uVar14;
  byte bVar15;
  byte local_8 [8];
  
  local_8[0] = 0;
  local_8[1] = 0;
  local_8[2] = 0xc0;
  local_8[3] = 0xe0;
  local_8[4] = 0xf0;
  if (param_1 == (ushort *)0x0) {
    return (byte *)0x0;
  }
  iVar7 = CsrUtf16StrLen();
  uVar1 = iVar7 + 1;
  if (iVar7 == -1) {
    pbVar8 = (byte *)CsrPmemAlloc(0);
    return pbVar8;
  }
  uVar5 = *param_1;
  iVar7 = 0;
  uVar10 = 0;
LAB_0052ab30:
  uVar11 = (uint)uVar5;
  if (0x3ff < uVar11 - 0xd800) goto LAB_0052ab84;
  do {
    uVar11 = (int)uVar10 + 1;
    uVar10 = (ulong)uVar11;
    if (uVar1 <= uVar11) {
      pbVar8 = (byte *)CsrPmemAlloc(iVar7 + 4);
LAB_0052aba0:
      bVar6 = false;
      uVar10 = 0;
      pbVar12 = pbVar8;
      goto LAB_0052abb4;
    }
    uVar5 = param_1[uVar10];
    if (0x3ff < uVar5 - 0xdc00) break;
    iVar7 = iVar7 + 4;
    while( true ) {
      uVar11 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar11;
      if (uVar1 <= uVar11) {
        pbVar8 = (byte *)CsrPmemAlloc();
        goto LAB_0052aba0;
      }
      uVar11 = (uint)param_1[uVar10];
      if (uVar11 - 0xd800 < 0x400) break;
LAB_0052ab84:
      if (uVar11 - 0xdc00 < 0x400) {
        iVar7 = iVar7 + 3;
      }
      else if (uVar11 < 0x80) {
        iVar7 = iVar7 + 1;
      }
      else {
        iVar3 = iVar7 + 2;
        iVar7 = iVar7 + 3;
        if (uVar11 < 0x800) {
          iVar7 = iVar3;
        }
      }
    }
  } while( true );
  iVar7 = iVar7 + 3;
  goto LAB_0052ab30;
LAB_0052abb4:
  uVar5 = param_1[uVar10];
  uVar11 = (uint)uVar5;
  iVar7 = (int)uVar10;
  if (uVar11 - 0xd800 < 0x400) {
    uVar2 = iVar7 + 1;
    if (uVar2 < uVar1) {
      if (param_1[uVar2] - 0xdc00 < 0x400) {
        uVar10 = (ulong)(iVar7 + 2);
        uVar11 = param_1[uVar2] + 0x2400 + (uVar11 - 0xd800) * 0x400;
        uVar14 = (ulong)(uVar11 >> 6);
        bVar15 = (byte)uVar11 & 0x3f | 0x80;
        bVar9 = (byte)(uVar11 >> 6);
      }
      else {
        uVar10 = (ulong)uVar2;
        uVar14 = 0x3ff;
        bVar9 = 0xff;
        bVar15 = 0xbd;
        uVar11 = 0xfffd;
      }
    }
    else {
      uVar10 = (ulong)uVar2;
      uVar14 = 0x3ff;
      bVar9 = 0xff;
      bVar15 = 0xbd;
      bVar6 = true;
      uVar11 = 0xfffd;
    }
    if (uVar11 < 0x10000) goto LAB_0052aca4;
    uVar14 = uVar14 >> 6;
    pbVar12[3] = bVar15;
    bVar15 = bVar9 & 0x3f | 0x80;
    iVar7 = 4;
    lVar13 = 3;
    bVar9 = (byte)uVar14;
LAB_0052ac30:
    pbVar12[2] = bVar15;
    bVar15 = bVar9 & 0x3f | 0x80;
    bVar9 = (byte)(uVar14 >> 6);
LAB_0052ac44:
    pbVar12[1] = bVar15;
  }
  else {
    if (uVar11 - 0xdc00 < 0x400) {
      uVar10 = (ulong)(iVar7 + 1);
      bVar9 = 0xff;
      uVar14 = 0x3ff;
      bVar15 = 0xbd;
LAB_0052aca4:
      iVar7 = 3;
      lVar13 = 2;
      goto LAB_0052ac30;
    }
    bVar9 = (byte)uVar5;
    if (0x7f < uVar11) {
      uVar14 = (ulong)(uVar5 >> 6);
      uVar10 = (ulong)(iVar7 + 1);
      bVar15 = bVar9 & 0x3f | 0x80;
      bVar9 = (byte)(uVar5 >> 6);
      if (0x7ff < uVar5) goto LAB_0052aca4;
      iVar7 = 2;
      lVar13 = 1;
      goto LAB_0052ac44;
    }
    uVar10 = (ulong)(iVar7 + 1);
    iVar7 = 1;
    lVar13 = 0;
  }
  pbVar4 = pbVar12 + lVar13 + 1;
  *pbVar12 = bVar9 | local_8[iVar7];
  pbVar12 = pbVar4;
  if (uVar1 <= (uint)uVar10) {
    if (bVar6) {
      *pbVar4 = 0;
    }
    return pbVar8;
  }
  goto LAB_0052abb4;
}

