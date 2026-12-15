// 功能：功能未能确认；可见对 GETTAG_XING、GETTAG_VBRI 的调用。
// rea decompile_all
// name: VBRITagCheck
// address: 0x105878
// body: available
// range: 0x105878-0x1058e3 inclusive
// range: 0x1058e8-0x105a8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 VBRITagCheck(long *param_1)

{
  long lVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *(long *)param_1[2];
  lVar10 = *(long *)(lVar11 + 0x60);
  lVar1 = lVar10 + 0x858;
  iVar5 = (**(code **)(*param_1 + 0x50))(lVar1,0x100,*param_1);
  if (iVar5 != 0x100) {
    uVar6 = 5;
    if (*(char *)(param_1[2] + 0x5c) != '\x01') {
      uVar6 = 0xfffffffe;
    }
    return uVar6;
  }
  if ((*(char *)(lVar10 + 0x858) == -1) && ((*(byte *)(lVar10 + 0x859) & 0xe0) == 0xe0)) {
    bVar3 = *(byte *)(lVar10 + 0x859) >> 3;
    if ((bVar3 & 3) != 1) {
      uVar7 = 2;
      if ((bVar3 & 3) != 0) {
        uVar7 = bVar3 & 1 ^ 1;
      }
      *(uint *)(lVar11 + 0x6c) = uVar7;
      uVar4 = (uint)(*(byte *)(lVar10 + 0x85b) >> 6);
      *(uint *)(lVar11 + 0x70) = uVar4;
      if (uVar4 == 3) {
        *(undefined4 *)(lVar11 + 0x70) = 1;
      }
      else {
        *(undefined4 *)(lVar11 + 0x70) = 2;
      }
      uVar9 = *(byte *)(lVar10 + 0x85a) >> 2 & 3;
      bVar3 = *(byte *)(lVar10 + 0x859) >> 1;
      uVar4 = (uint)(*(byte *)(lVar10 + 0x85a) >> 4);
      if ((uVar4 != 0xf && (bVar3 & 3) != 0) && uVar9 != 3) {
        lVar10 = (long)(int)uVar7 * 3;
        lVar8 = (long)(int)(3 - (bVar3 & 3));
        *(undefined4 *)(lVar11 + 0x80) =
             *(undefined4 *)(samplerateTabss + (lVar10 + (int)uVar9) * 4);
        sVar2 = *(short *)(bitrateTabss +
                          ((long)(int)uVar7 * 0x2d + lVar8 * 0xf + (long)(int)uVar4) * 2);
        *(int *)(lVar11 + 0x7c) = (int)*(short *)(samplesPerFrameTabss + (lVar10 + lVar8) * 2);
        *(int *)(lVar11 + 0x84) = sVar2 * 1000;
        GETTAG_XING(uVar7,*(undefined4 *)(lVar11 + 0x70),lVar1,param_1);
        if (*(int *)(lVar11 + 0x74) == 0) {
          GETTAG_VBRI(lVar1,param_1);
        }
        if (*(uint *)(lVar11 + 0x88) == 0) {
          iVar5 = *(int *)(lVar11 + 0x84);
          if (iVar5 != 0) {
            uVar6 = 0;
            if ((long)iVar5 != 0) {
              uVar6 = (undefined4)
                      ((long)((ulong)(uint)(*(int *)(lVar11 + 0x8c) - *(int *)(lVar11 + 0x68)) *
                             8000) / (long)iVar5);
            }
            *(undefined4 *)(lVar11 + 0x90) = uVar6;
            return 0;
          }
        }
        else {
          iVar5 = *(int *)(lVar11 + 0x80);
          if (iVar5 != 0) {
            uVar6 = 0;
            if ((long)iVar5 != 0) {
              uVar6 = (undefined4)
                      ((long)((long)*(int *)(lVar11 + 0x7c) * (ulong)*(uint *)(lVar11 + 0x88) * 1000
                             ) / (long)iVar5);
            }
            *(undefined4 *)(lVar11 + 0x90) = uVar6;
            return 0;
          }
        }
      }
    }
  }
  return 0;
}

