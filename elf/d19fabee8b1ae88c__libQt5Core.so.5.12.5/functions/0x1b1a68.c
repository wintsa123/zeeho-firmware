// 功能：功能未能确认；可见对 memcpy、QByteArray 的调用。
// rea decompile_all
// name: QByteArray::toBase64
// address: 0x1b1a68
// body: available
// range: 0x1b1a68-0x1b1bfb inclusive
// range: 0x1b1c10-0x1b1c27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::toBase64(QFlags<QByteArray::Base64Option>) const */

QByteArray * QByteArray::toBase64(QByteArray *param_1,long *param_2,ulong param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_90 [72];
  undefined1 auStack_48 [72];
  
  memcpy(auStack_90,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",0x41);
  memcpy(auStack_48,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_",0x41);
  puVar1 = auStack_90;
  if ((param_3 & 1) != 0) {
    puVar1 = auStack_48;
  }
  QByteArray(param_1,(*(int *)(*param_2 + 4) + 2) / 3 << 2,0);
                    /* try { // try from 001b1aec to 001b1bf7 has its CatchHandler @ 001b1bfc */
  puVar5 = (undefined1 *)FUN_001aed88(param_1);
  iVar9 = 0;
  iVar4 = 0;
  do {
    lVar6 = *param_2;
    iVar2 = *(int *)(lVar6 + 4);
    if (iVar2 <= iVar4) {
      if ((param_3 & 2) != 0) {
        iVar4 = FUN_001aed88(param_1);
        truncate(param_1,(int)puVar5 - iVar4);
      }
      return param_1;
    }
    iVar10 = iVar4 + 1;
    lVar6 = lVar6 + *(long *)(lVar6 + 0x10);
    uVar8 = (ulong)*(byte *)(lVar6 + iVar4) << 0x10;
    if (iVar2 == iVar10) {
      iVar9 = 2;
    }
    else {
      uVar3 = (uint)*(byte *)(lVar6 + iVar4) << 0x10 | (uint)*(byte *)(lVar6 + iVar10) << 8;
      uVar8 = (ulong)uVar3;
      if (iVar2 == iVar4 + 2) {
        iVar9 = 1;
        iVar10 = iVar2;
      }
      else {
        uVar8 = (ulong)(uVar3 | *(byte *)(lVar6 + (iVar4 + 2)));
        iVar10 = iVar4 + 3;
      }
    }
    *puVar5 = puVar1[uVar8 >> 0x12];
    puVar5[1] = puVar1[uVar8 >> 0xc & 0x3f];
    if (iVar9 == 2) {
      if ((param_3 & 2) == 0) {
        puVar5[2] = 0x3d;
LAB_001b1b98:
        puVar5[3] = 0x3d;
        puVar7 = puVar5 + 4;
      }
      else {
        puVar7 = puVar5 + 2;
      }
    }
    else {
      puVar5[2] = puVar1[uVar8 >> 6 & 0x3f];
      if (iVar9 == 0) {
        puVar7 = puVar5 + 4;
        puVar5[3] = puVar1[uVar8 & 0x3f];
      }
      else {
        puVar7 = puVar5 + 3;
        if ((param_3 & 2) == 0) goto LAB_001b1b98;
        iVar9 = 1;
      }
    }
    puVar5 = puVar7;
    iVar4 = iVar10;
  } while( true );
}

