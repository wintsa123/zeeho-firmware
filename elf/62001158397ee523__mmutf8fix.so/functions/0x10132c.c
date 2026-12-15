// 功能：功能未能确认；可见对 getMSGLen、getMSG 的调用。
// rea decompile_all
// name: FUN_0010132c
// address: 0x10132c
// body: available
// range: 0x10132c-0x10150f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0cebd3a919338cd41c9de5552922b84e4a0f7c8825b28b791642838fcb65894d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010132c(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  uint unaff_w20;
  undefined8 uVar11;
  
  uVar11 = *param_1;
  iVar2 = getMSGLen(uVar11);
  lVar3 = getMSG(uVar11);
  puVar9 = (undefined1 *)*param_2;
  if (puVar9[1] == '\0') {
    for (lVar5 = 0; (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
      if (0x5e < (byte)(*(char *)(lVar3 + lVar5) - 0x20U)) {
        *(undefined1 *)(lVar3 + lVar5) = *puVar9;
      }
    }
  }
  else {
    iVar8 = 0;
    iVar4 = 0;
    iVar10 = 0;
    for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
      bVar1 = *(byte *)(lVar3 + iVar6);
      if (iVar4 == 0) {
        if ((char)bVar1 < '\0') {
          uVar7 = (uint)bVar1;
          if ((bVar1 & 0xe0) == 0xc0) {
            if ((uVar7 + 0x40 & 0xff) < 2) {
LAB_00101480:
              *(undefined1 *)(lVar3 + iVar6) = *puVar9;
              goto LAB_0010149c;
            }
            unaff_w20 = uVar7 & 0x1f;
            iVar4 = 1;
          }
          else if ((bVar1 & 0xf0) == 0xe0) {
            unaff_w20 = uVar7 & 0xf;
            iVar4 = 2;
          }
          else {
            if ((bVar1 & 0xf8) != 0xf0) goto LAB_00101480;
            unaff_w20 = uVar7 & 7;
            iVar4 = 3;
          }
          iVar10 = iVar4;
          iVar8 = iVar6;
        }
LAB_0010149c:
        if (iVar2 <= iVar4 + iVar6) {
          iVar6 = iVar10 + iVar8;
          if (iVar2 < iVar10 + iVar8) {
            iVar6 = iVar2;
          }
          for (lVar5 = (long)iVar8; (int)lVar5 < iVar6; lVar5 = lVar5 + 1) {
            *(undefined1 *)(lVar3 + lVar5) = *puVar9;
          }
          iVar6 = iVar2 + -1;
        }
      }
      else {
        if ((bVar1 & 0xc0) == 0x80) {
          unaff_w20 = bVar1 & 0x3f | unaff_w20 << 6;
          if ((iVar4 - 1U & 0xff) != 0) {
            iVar4 = (int)(char)(iVar4 - 1U);
            goto LAB_00101428;
          }
          if (0x10ffff < unaff_w20) {
            iVar4 = iVar10 + iVar8;
            if (iVar2 < iVar10 + iVar8) {
              iVar4 = iVar2;
            }
            for (lVar5 = (long)iVar8; (int)lVar5 < iVar4; lVar5 = lVar5 + 1) {
              *(undefined1 *)(lVar3 + lVar5) = *puVar9;
            }
          }
        }
        else {
          lVar5 = (long)iVar8;
          iVar6 = iVar10 + iVar8;
          if (iVar2 < iVar10 + iVar8) {
            iVar6 = iVar2;
          }
          for (; (int)lVar5 < iVar6; lVar5 = lVar5 + 1) {
            *(undefined1 *)(lVar3 + lVar5) = *puVar9;
          }
          iVar6 = iVar6 + -1;
        }
        iVar4 = 0;
      }
LAB_00101428:
    }
  }
  return 0;
}

