// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00129674
// address: 0x129674
// body: available
// range: 0x129674-0x12983b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00129674(byte *param_1,undefined1 *param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ushort **ppuVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  *param_3 = 0;
  if (param_2 != (undefined1 *)0x0) {
    pbVar7 = param_2 + 1;
    *param_2 = 0x25;
    bVar2 = false;
    bVar3 = false;
    bVar5 = false;
    bVar4 = false;
    iVar9 = 0;
    iVar11 = 0;
    while( true ) {
      iVar10 = iVar9;
      bVar1 = *param_1;
      if ((bVar1 == 0) || (bVar4)) break;
      uVar8 = (uint)bVar1;
      iVar9 = iVar10;
      if (bVar1 == 0x58) {
LAB_00129744:
        *pbVar7 = bVar1;
        pbVar7 = pbVar7 + 1;
LAB_0012974c:
        bVar4 = true;
      }
      else {
        if (0x58 < bVar1) {
          if (bVar1 != 0x6f) {
            if (bVar1 < 0x70) {
              if (uVar8 - 99 < 2) goto LAB_00129744;
            }
            else if ((bVar1 == 0x73) || (uVar8 == 0x78)) goto LAB_00129744;
            goto LAB_001297e0;
          }
          goto LAB_00129744;
        }
        if (bVar1 == 0x2d) {
          if (bVar5) goto LAB_00129794;
          goto LAB_0012974c;
        }
        if (bVar1 < 0x2e) {
          if ((uVar8 == 0x20) || (uVar8 == 0x23)) goto LAB_00129794;
LAB_001297e0:
          ppuVar6 = __ctype_b_loc();
          if (((*ppuVar6)[bVar1] >> 0xb & 1) == 0) goto LAB_0012974c;
          iVar10 = (uVar8 - 0x30) + iVar10 * 10;
          if (10000 < iVar10) {
            bVar2 = true;
          }
LAB_00129794:
          *pbVar7 = bVar1;
          param_1 = param_1 + 1;
          pbVar7 = pbVar7 + 1;
          iVar9 = iVar10;
        }
        else if (bVar1 == 0x2e) {
          *pbVar7 = 0x2e;
          param_1 = param_1 + 1;
          pbVar7 = pbVar7 + 1;
          if (bVar3) {
            bVar2 = true;
            iVar9 = 0;
          }
          else {
            bVar3 = true;
            bVar4 = false;
            iVar9 = 0;
            iVar11 = iVar10;
          }
        }
        else {
          if (uVar8 != 0x3a) goto LAB_001297e0;
          param_1 = param_1 + 1;
          bVar5 = true;
        }
      }
    }
    if (bVar2) {
      iVar10 = 0;
      iVar11 = 0;
      pbVar7 = param_2 + 2;
      *param_2 = 0x25;
      param_2[1] = *param_1;
    }
    iVar9 = iVar10;
    if (!bVar3) {
      iVar9 = 0;
      iVar11 = iVar10;
    }
    *pbVar7 = 0;
    if (iVar11 < iVar9) {
      iVar11 = iVar9;
    }
    *param_3 = iVar11;
  }
  return param_1;
}

