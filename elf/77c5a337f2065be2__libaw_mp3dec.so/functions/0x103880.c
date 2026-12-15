// 功能：功能未能确认；可见对 UnpackFrameHeader2 的调用。
// rea decompile_all
// name: UnpackFrameHeader
// address: 0x103880
// body: available
// range: 0x103880-0x1039df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 UnpackFrameHeader(long *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
  lVar13 = *param_1;
  iVar9 = UnpackFrameHeader2(param_1,lVar13,param_2);
  if (iVar9 < 0) {
    uVar11 = 0xffffffff;
  }
  else {
    uVar1 = *(uint *)(lVar13 + 4);
    uVar10 = (ulong)uVar1;
    lVar12 = uVar10 * 2;
    iVar9 = (uVar1 == 0) + 1;
    sVar4 = *(short *)(samplesPerFrameTab + (uVar10 * 3 + (long)(*(int *)(lVar13 + 8) + -1)) * 2);
    iVar6 = *(int *)(lVar13 + 0x14);
    *(int *)((long)param_1 + 0x7ec) = *(int *)(lVar13 + 8);
    *(int *)(param_1 + 0xfc) = iVar9;
    iVar7 = 0;
    if (iVar9 != 0) {
      iVar7 = (int)sVar4 / iVar9;
    }
    *(uint *)(param_1 + 0xfe) = uVar1;
    bVar8 = *(int *)(lVar13 + 0x20) != 3;
    *(int *)((long)param_1 + 0x7e4) = iVar7;
    uVar3 = *(undefined4 *)(samplerateTab + (uVar10 * 3 + (long)iVar6) * 4);
    iVar9 = *(int *)(lVar13 + 0x10);
    *(uint *)(param_1 + 0xfb) = bVar8 + 1;
    *(undefined4 *)((long)param_1 + 0x7dc) = uVar3;
    if (iVar9 == 0) {
      iVar7 = *(int *)(lVar13 + 0xc);
    }
    else {
      if (bVar8) {
        lVar12 = lVar12 + 1;
      }
      iVar7 = *(int *)(lVar13 + 0xc);
      iVar2 = *(int *)(lVar13 + 0x18);
      sVar4 = *(short *)(slotTab + (uVar10 * 0x2d + (long)iVar6 * 0xf + (long)iVar9) * 2);
      sVar5 = *(short *)(sideBytesTab + lVar12 * 2);
      *(undefined4 *)((long)param_1 + 0x7d4) = *(undefined4 *)(lVar13 + 0x38);
      iVar9 = ((int)sVar4 - (int)sVar5) + -4 + (uint)(iVar7 != 0) * -2;
      if (iVar2 != 0) {
        iVar9 = iVar9 + 1;
      }
      *(undefined4 *)((long)param_1 + 0x80c) = *(undefined4 *)(lVar13 + 0x30);
      *(int *)(param_1 + 0xfd) = iVar9;
    }
    if (iVar7 == 0) {
      *(undefined4 *)(lVar13 + 0x2c) = 0;
      return 4;
    }
    uVar11 = 6;
    *(uint *)(lVar13 + 0x2c) =
         (uint)(*(ushort *)(param_2 + 4) >> 8) | (*(ushort *)(param_2 + 4) & 0xff00ff) << 8;
  }
  return uVar11;
}

