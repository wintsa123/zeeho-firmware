// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: _lzo_config_check
// address: 0x116bdc
// body: available
// range: 0x116bdc-0x116dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _lzo_config_check(void)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 local_10;
  undefined8 local_8;
  
  local_8 = 0;
  puVar12 = &local_10;
  local_10 = 0;
  plVar5 = (long *)FUN_00116bd4(puVar12,0);
  local_10 = 0x2000001;
  uVar4 = (uint)((char)*plVar5 == '\0');
  if (*plVar5 != 0x80) {
    uVar4 = 0;
  }
  plVar5 = (long *)FUN_00116bd4(puVar12,1);
  uVar4 = (uint)(((short)*plVar5 == 0x80 && (short)*plVar5 == -0x7e80) && uVar4 != 0);
  if ((int)*plVar5 != 0 || (short)*plVar5 != -0x7e80) {
    uVar4 = 0;
  }
  if ((int)*plVar5 != 0x80 || (int)*plVar5 != 0) {
    uVar4 = 0;
  }
  if ((int)*plVar5 != -0x7c7d7e80 || (int)*plVar5 != -0x7c7d7e80) {
    uVar4 = 0;
  }
  iVar11 = 0x1f;
  uVar4 = ((*plVar5 == 0 && *plVar5 == 0) && ((short)*plVar5 == 0 && (short)*plVar5 == 0)) & uVar4;
  iVar7 = 1;
  if (*plVar5 != 0x80) {
    uVar4 = 0;
  }
  while( true ) {
    uVar8 = uVar4;
    if (iVar7 == 0) {
      uVar8 = 0;
    }
    if (uVar8 == 0) break;
    lVar9 = LZCOUNT(iVar7);
    iVar7 = iVar7 << 1;
    bVar3 = (int)lVar9 == iVar11;
    iVar11 = iVar11 + -1;
    uVar4 = (uint)bVar3;
  }
  iVar7 = 0x3f;
  lVar9 = 1;
  while( true ) {
    uVar8 = uVar4;
    if (lVar9 == 0) {
      uVar8 = 0;
    }
    if (uVar8 == 0) break;
    lVar6 = LZCOUNT(lVar9);
    lVar9 = lVar9 << 1;
    bVar3 = (int)lVar6 == iVar7;
    iVar7 = iVar7 + -1;
    uVar4 = (uint)bVar3;
  }
  uVar8 = 1;
  iVar7 = 0;
  while( true ) {
    uVar1 = uVar4;
    if (uVar8 == 0) {
      uVar1 = 0;
    }
    if (uVar1 == 0) break;
    uVar4 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar8 = uVar8 << 1;
    bVar3 = (int)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10) == iVar7;
    iVar7 = iVar7 + 1;
    uVar4 = (uint)bVar3;
  }
  uVar10 = 1;
  iVar7 = 0;
  while( true ) {
    uVar8 = uVar4;
    if (uVar10 == 0) {
      uVar8 = 0;
    }
    if (uVar8 == 0) break;
    uVar2 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    uVar10 = uVar10 << 1;
    bVar3 = (int)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) == iVar7;
    iVar7 = iVar7 + 1;
    uVar4 = (uint)bVar3;
  }
  return uVar4 - 1;
}

