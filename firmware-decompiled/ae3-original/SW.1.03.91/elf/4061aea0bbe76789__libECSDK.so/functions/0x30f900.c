// 功能：功能未能确认；可见对 x_StrNCmp 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_FindElem
// address: 0x30f900
// body: available
// range: 0x30f900-0x30fb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_FindElem(int, int, ECSDK_MARKUP::PathPos&) const */

ulong __thiscall
ECSDK_MARKUP::CMarkup::x_FindElem(CMarkup *this,int param_1,int param_2,PathPos *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  iVar8 = *(int *)param_3;
  if (1 < iVar8 - 2U && iVar8 != -1) {
    lVar7 = **(long **)(this + 0x78);
    if (param_2 == 0) {
      uVar4 = *(uint *)(*(long *)(lVar7 + (long)(param_1 >> 0x10) * 8) +
                        ((ulong)(uint)param_1 & 0xffff) * 0x20 + 0x14);
    }
    else {
      uVar4 = *(uint *)(*(long *)(lVar7 + (long)(param_2 >> 0x10) * 8) +
                        ((ulong)(uint)param_2 & 0xffff) * 0x20 + 0x18);
    }
    uVar11 = (ulong)uVar4;
    if (iVar8 < 1) {
      return uVar11;
    }
    uVar1 = *(uint *)(this + 0x60);
    lVar12 = *(long *)this;
    if (uVar4 != 0) {
      do {
        lVar2 = (uVar11 & 0xffff) * 0x20;
        lVar10 = (long)((int)uVar11 >> 0x10);
        iVar9 = *(int *)(*(long *)(lVar7 + lVar10 * 8) + lVar2);
        iVar8 = iVar9 + 1;
        lVar7 = (long)iVar8;
        pbVar5 = (byte *)(lVar12 + lVar7);
        if (*(byte *)(lVar12 + iVar8) == 0) {
LAB_0030fa24:
          iVar9 = 0;
        }
        else {
          uVar4 = *(byte *)(lVar12 + iVar8) - 9;
          if (((uVar4 & 0xff) < 0x18) && ((&DAT_00423c28)[(int)uVar4] != '\0')) {
            pbVar6 = (byte *)(lVar12 + lVar7 + 1);
            iVar9 = iVar9 + 2;
            do {
              iVar8 = iVar9;
              pbVar5 = pbVar6;
              uVar4 = *pbVar5 - 9;
              if (*pbVar5 == 0) goto LAB_0030fa24;
              if (0x17 < (uVar4 & 0xff)) break;
              pbVar6 = pbVar5 + 1;
              iVar9 = iVar8 + 1;
            } while ((&DAT_00423c28)[(int)uVar4] != '\0');
            lVar7 = (long)iVar8;
          }
          pbVar6 = (byte *)(lVar12 + lVar7);
          iVar9 = iVar8;
          do {
            if (((uVar4 & 0xff) < 0x54) && ((&DAT_00423c48)[(int)uVar4] != '\0')) break;
            pbVar6 = pbVar6 + 1;
            iVar9 = iVar9 + 1;
            uVar4 = *pbVar6 - 9;
          } while (*pbVar6 != 0);
          iVar9 = iVar9 - iVar8;
          if (iVar9 == 0) {
            iVar9 = 1;
          }
        }
        iVar8 = *(int *)(param_3 + 0x10);
        lVar7 = *(long *)(param_3 + 8);
        iVar3 = x_StrNCmp((char *)pbVar5,(char *)(lVar7 + iVar8),iVar9,uVar1 & 8);
        if ((iVar3 == 0) &&
           ((uVar4 = (uint)(byte)((char *)(lVar7 + iVar8))[iVar9], uVar4 == 0 ||
            ((uVar4 = uVar4 - 0x20, (uVar4 & 0xff) < 0x3e && ((&DAT_00423ca0)[(int)uVar4] != '\0')))
            ))) {
          return uVar11;
        }
        lVar7 = **(long **)(this + 0x78);
        uVar4 = *(uint *)(*(long *)(lVar7 + lVar10 * 8) + lVar2 + 0x18);
        uVar11 = (ulong)uVar4;
      } while (uVar4 != 0);
    }
  }
  return 0;
}

