// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_001e9c58
// address: 0x1e9c58
// body: available
// range: 0x1e9c58-0x1e9e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001e9c58(byte *param_1,undefined8 *param_2,uint param_3)

{
  byte bVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  ulong uVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  
  pbVar11 = param_1;
  while( true ) {
    pbVar10 = pbVar11 + 1;
    bVar9 = *pbVar11;
    cVar4 = FUN_001b3780(bVar9);
    if (cVar4 == '\0') break;
    pbVar11 = pbVar10;
  }
  if (bVar9 == 0x2d) {
    bVar9 = pbVar11[1];
    pbVar10 = pbVar11 + 2;
    bVar3 = true;
  }
  else {
    if (bVar9 == 0x2b) {
      bVar9 = pbVar11[1];
      pbVar10 = pbVar11 + 2;
    }
    bVar3 = false;
  }
  if ((param_3 & 0xffffffef) == 0) {
    if (bVar9 == 0x30) {
      if (((*pbVar10 & 0xdf) == 0x58) &&
         (bVar1 = pbVar10[1], (byte)((bVar1 & 0xdf) + 0xbf) < 6 || (byte)(bVar1 - 0x30) < 10)) {
        pbVar10 = pbVar10 + 2;
        param_3 = 0x10;
        bVar9 = bVar1;
        goto LAB_001e9cfc;
      }
      uVar5 = 8;
    }
    else {
      uVar5 = 10;
    }
    if (param_3 == 0) {
      param_3 = uVar5;
    }
  }
LAB_001e9cfc:
  if (param_3 - 2 < 0x23) {
    uVar8 = (ulong)(int)param_3;
    iVar7 = 0;
    uVar12 = 0;
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = 0xffffffffffffffff / uVar8;
    }
    do {
      uVar5 = (uint)(byte)(bVar9 - 0x30);
      if (9 < uVar5) {
        if ((byte)(bVar9 + 0xbf) < 0x1a) {
          bVar9 = bVar9 - 0x37;
        }
        else {
          if (0x19 < (byte)(bVar9 + 0x9f)) goto LAB_001e9dc4;
          bVar9 = bVar9 + 0xa9;
        }
        uVar5 = (uint)bVar9;
      }
      if ((int)param_3 <= (int)uVar5) goto LAB_001e9dc4;
      if ((iVar7 < 0 || uVar2 < uVar12) ||
         ((uVar12 == uVar2 && ((int)~((int)uVar2 * param_3) < (int)uVar5)))) {
        iVar7 = -1;
      }
      else {
        iVar7 = 1;
        uVar12 = (ulong)uVar5 + uVar8 * uVar12;
      }
      bVar9 = *pbVar10;
      pbVar10 = pbVar10 + 1;
    } while( true );
  }
  uVar12 = 0;
LAB_001e9df0:
  piVar6 = __errno_location();
  *piVar6 = 0x16;
  if (param_2 == (undefined8 *)0x0) {
    return uVar12;
  }
LAB_001e9de4:
  *param_2 = param_1;
  return uVar12;
LAB_001e9dc4:
  if (iVar7 < 0) {
    piVar6 = __errno_location();
    uVar12 = 0xffffffffffffffff;
    *piVar6 = 0x22;
  }
  else {
    if (iVar7 == 0) goto LAB_001e9df0;
    if (bVar3) {
      uVar12 = -uVar12;
    }
  }
  if (param_2 == (undefined8 *)0x0) {
    return uVar12;
  }
  param_1 = pbVar10 + -1;
  goto LAB_001e9de4;
}

