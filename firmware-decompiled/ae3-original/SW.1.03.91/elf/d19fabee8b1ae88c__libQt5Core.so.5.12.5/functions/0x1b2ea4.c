// 功能：功能未能确认；可见对 QByteArray::resize、QByteArray::truncate 的调用。
// rea decompile_all
// name: FUN_001b2ea4
// address: 0x1b2ea4
// body: available
// range: 0x1b2ea4-0x1b3027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b2ea4(QByteArray *param_1,byte *param_2,byte *param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  long local_8;
  
  local_8 = *(long *)param_1;
  if (*(int *)(local_8 + 4) != 0) {
    FUN_001945ac(local_8);
    iVar10 = 0;
    iVar5 = *(int *)(local_8 + 4);
    pbVar3 = (byte *)(local_8 + *(long *)(local_8 + 0x10));
    lVar8 = 0;
    pbVar11 = pbVar3;
    while ((int)pbVar11 - (int)pbVar3 < iVar5) {
      bVar6 = *pbVar11;
      if (((bVar6 & 0xffffffdf) - 0x41 & 0xff) < 0x1a) {
LAB_001b2f58:
        if (param_3 != (byte *)0x0) {
          pbVar9 = param_3;
          do {
            bVar7 = *pbVar9;
            if (bVar7 == 0) goto LAB_001b2fa8;
            pbVar9 = pbVar9 + 1;
          } while (bVar6 != bVar7);
          goto LAB_001b2f70;
        }
LAB_001b2fa8:
        if (lVar8 != 0) {
          *(byte *)(lVar8 + iVar10) = bVar6;
        }
        iVar10 = iVar10 + 1;
        pbVar11 = pbVar11 + 1;
      }
      else {
        uVar4 = bVar6 - 0x2d & 0xff;
        if (0x32 < uVar4) {
          if (bVar6 != 0x7e) goto LAB_001b2f8c;
          goto LAB_001b2f58;
        }
        if ((0x4000000001ffbU >> ((ulong)uVar4 & 0x3f) & 1) != 0) goto LAB_001b2f58;
LAB_001b2f8c:
        if (param_2 != (byte *)0x0) {
          pbVar9 = param_2;
          do {
            bVar7 = *pbVar9;
            if (bVar7 == 0) goto LAB_001b2f70;
            pbVar9 = pbVar9 + 1;
          } while (bVar6 != bVar7);
          goto LAB_001b2f58;
        }
LAB_001b2f70:
        if (lVar8 == 0) {
                    /* try { // try from 001b2f7c to 001b3023 has its CatchHandler @ 001b3028 */
          QByteArray::resize(param_1,iVar5 * 3);
          lVar8 = FUN_001aed88(param_1);
        }
        iVar1 = iVar10 + 1;
        iVar2 = iVar10 + 2;
        *(undefined1 *)(lVar8 + iVar10) = param_4;
        iVar10 = iVar10 + 3;
        *(char *)(lVar8 + iVar1) = "0123456789ABCDEF"[bVar6 >> 4];
        *(char *)(lVar8 + iVar2) = "0123456789ABCDEF"[(ulong)bVar6 & 0xf];
        pbVar11 = pbVar11 + 1;
      }
    }
    if (lVar8 != 0) {
      QByteArray::truncate(param_1,iVar10);
    }
    FUN_00198484(&local_8);
  }
  return;
}

