// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_001e9e48
// address: 0x1e9e48
// body: available
// range: 0x1e9e48-0x1ea043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001e9e48(byte *param_1,undefined8 *param_2,uint param_3)

{
  ulong uVar1;
  byte bVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  
  pbVar12 = param_1;
  while( true ) {
    pbVar11 = pbVar12 + 1;
    bVar10 = *pbVar12;
    cVar5 = FUN_001b3780(bVar10);
    if (cVar5 == '\0') break;
    pbVar12 = pbVar11;
  }
  if (bVar10 == 0x2d) {
    bVar10 = pbVar12[1];
    pbVar11 = pbVar12 + 2;
    bVar4 = true;
  }
  else {
    if (bVar10 == 0x2b) {
      bVar10 = pbVar12[1];
      pbVar11 = pbVar12 + 2;
    }
    bVar4 = false;
  }
  if ((param_3 & 0xffffffef) == 0) {
    if (bVar10 == 0x30) {
      if (((*pbVar11 & 0xdf) == 0x58) &&
         (bVar2 = pbVar11[1], (byte)((bVar2 & 0xdf) + 0xbf) < 6 || (byte)(bVar2 - 0x30) < 10)) {
        pbVar11 = pbVar11 + 2;
        param_3 = 0x10;
        bVar10 = bVar2;
        goto LAB_001e9ef0;
      }
      uVar6 = 8;
    }
    else {
      uVar6 = 10;
    }
    if (param_3 == 0) {
      param_3 = uVar6;
    }
  }
LAB_001e9ef0:
  if (param_3 - 2 < 0x23) {
    uVar9 = (ulong)(int)param_3;
    uVar1 = 0x8000000000000000;
    if (!bVar4) {
      uVar1 = 0x7fffffffffffffff;
    }
    iVar8 = 0;
    uVar13 = 0;
    uVar3 = 0;
    if (uVar9 != 0) {
      uVar3 = uVar1 / uVar9;
    }
    do {
      uVar6 = (uint)(byte)(bVar10 - 0x30);
      if (9 < uVar6) {
        if ((byte)(bVar10 + 0xbf) < 0x1a) {
          bVar10 = bVar10 - 0x37;
        }
        else {
          if (0x19 < (byte)(bVar10 + 0x9f)) goto LAB_001e9fbc;
          bVar10 = bVar10 + 0xa9;
        }
        uVar6 = (uint)bVar10;
      }
      if ((int)param_3 <= (int)uVar6) goto LAB_001e9fbc;
      if ((iVar8 < 0 || uVar3 < uVar13) ||
         ((uVar13 == uVar3 && ((int)((int)uVar1 - (int)uVar3 * param_3) < (int)uVar6)))) {
        iVar8 = -1;
      }
      else {
        iVar8 = 1;
        uVar13 = (ulong)uVar6 + uVar9 * uVar13;
      }
      bVar10 = *pbVar11;
      pbVar11 = pbVar11 + 1;
    } while( true );
  }
  uVar13 = 0;
LAB_001e9fe8:
  piVar7 = __errno_location();
  *piVar7 = 0x16;
  if (param_2 == (undefined8 *)0x0) {
    return uVar13;
  }
LAB_001e9fdc:
  *param_2 = param_1;
  return uVar13;
LAB_001e9fbc:
  if (iVar8 < 0) {
    piVar7 = __errno_location();
    *piVar7 = 0x22;
    uVar13 = uVar1;
  }
  else {
    if (iVar8 == 0) goto LAB_001e9fe8;
    if (bVar4) {
      uVar13 = -uVar13;
    }
  }
  if (param_2 == (undefined8 *)0x0) {
    return uVar13;
  }
  param_1 = pbVar11 + -1;
  goto LAB_001e9fdc;
}

