// 功能：功能未能确认；可见对 QUnicodeTools::initScripts、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_00208e10
// address: 0x208e10
// body: available
// range: 0x208e10-0x20900f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00208e10(uint param_1,ushort *param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *__src;
  undefined1 *puVar4;
  undefined1 uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_920 [8];
  uchar *local_918;
  uchar auStack_910 [256];
  uint local_810;
  uint local_80c;
  undefined1 *local_808;
  undefined1 auStack_800 [2048];
  
  FUN_002091b8(&local_810,0);
                    /* try { // try from 00208e5c to 00208e5f has its CatchHandler @ 00209044 */
  FUN_00209210(auStack_920,param_3);
                    /* try { // try from 00208e6c to 00208f57 has its CatchHandler @ 00209010 */
  QUnicodeTools::initScripts(param_2,param_3,local_918);
  lVar8 = 1;
  iVar9 = 0;
  while( true ) {
    __src = local_808;
    uVar3 = local_80c;
    iVar7 = (int)lVar8;
    if (iVar7 != param_3 && param_3 <= iVar7) break;
    uVar10 = (uint)local_918[iVar9];
    if ((iVar7 == param_3) || (local_918[lVar8] != uVar10)) {
      uVar1 = local_80c + 1;
      lVar6 = (long)(int)local_80c;
      if (local_80c == local_810) {
        uVar2 = local_80c * 2;
        if (local_80c != uVar2) {
          if ((int)uVar2 < 0x101) {
            local_810 = 0x100;
            local_808 = auStack_800;
          }
          else {
            puVar4 = malloc(-(ulong)((local_80c & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                            (ulong)uVar2 << 3);
            if (puVar4 == (undefined1 *)0x0) {
              qBadAlloc();
            }
            local_810 = uVar2;
            local_808 = puVar4;
          }
          local_80c = 0;
          memcpy(local_808,__src,lVar6 << 3);
        }
        if ((__src != auStack_800) && (__src != local_808)) {
          local_80c = uVar3;
          free(__src);
        }
        *(int *)(local_808 + lVar6 * 8) = iVar9;
        *(uint *)(local_808 + lVar6 * 8 + 4) = uVar10;
      }
      else {
        *(int *)(local_808 + lVar6 * 8) = iVar9;
        *(uint *)(local_808 + lVar6 * 8 + 4) = uVar10;
      }
      iVar9 = iVar7;
      local_80c = uVar1;
    }
    lVar8 = lVar8 + 1;
  }
  if (local_918 != auStack_910) {
    free(local_918);
  }
  if (param_1 < 4) {
    uVar5 = (&DAT_003e7474)[param_1];
  }
  else {
    uVar5 = 0;
  }
                    /* try { // try from 00208fcc to 00208fcf has its CatchHandler @ 00209044 */
  QUnicodeTools::initCharAttributes(param_2,param_3,local_808,local_80c,param_4,uVar5);
  if (local_808 != auStack_800) {
    free(local_808);
  }
  return;
}

