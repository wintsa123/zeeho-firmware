// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: unescapeStr
// address: 0x4570c8
// body: available
// range: 0x4570c8-0x45736b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void unescapeStr(long param_1,int param_2)

{
  byte bVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  ushort **ppuVar5;
  char cVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  
  uVar2 = 0;
  do {
    uVar10 = uVar2;
    iVar8 = (int)uVar10;
    if (param_2 <= iVar8) {
      if (param_2 == iVar8) {
        return;
      }
      goto LAB_00457140;
    }
    uVar2 = uVar10 + 1;
  } while (*(char *)(param_1 + uVar10 + 1 + -1) != '\\');
  lVar7 = (long)iVar8;
  uVar10 = uVar10 & 0xffffffff;
  do {
    iVar8 = (int)lVar7;
    iVar9 = (int)uVar10;
    if (param_2 <= iVar9) {
LAB_00457140:
      *(undefined1 *)(param_1 + iVar8) = 0;
      return;
    }
    if (*(char *)(param_1 + iVar9) != '\\') {
      *(char *)(param_1 + lVar7) = *(char *)(param_1 + iVar9);
      goto LAB_004571f4;
    }
    iVar8 = iVar9 + 1;
    if (param_2 == iVar8) {
      *(undefined1 *)(param_1 + lVar7) = 0x5c;
    }
    lVar11 = (long)iVar8;
    bVar1 = *(byte *)(param_1 + lVar11);
    if (bVar1 == 0x5c) goto LAB_00457240;
    if (bVar1 < 0x5d) {
      if (bVar1 != 0x27) {
        if (0x27 < bVar1) {
          if (bVar1 < 0x30) goto LAB_004571ac;
          if (0x37 < bVar1) {
            bVar3 = bVar1 == 0x3f;
            goto LAB_004571a8;
          }
          if (((param_2 <= iVar9 + 3) || (7 < (byte)(*(char *)(param_1 + lVar11 + 1) - 0x30U))) ||
             (7 < (byte)(*(char *)(param_1 + lVar11 + 2) - 0x30U))) {
            *(undefined1 *)(param_1 + lVar7) = 0x5c;
            iVar8 = iVar9;
          }
          lVar11 = param_1 + iVar8;
          cVar4 = *(char *)(param_1 + iVar8) * '@' + (*(char *)(lVar11 + 1) + -0x30) * '\b';
          bVar1 = *(byte *)(lVar11 + 2);
LAB_004572b4:
          cVar6 = bVar1 - 0x30;
LAB_004572e0:
          *(char *)(param_1 + lVar7) = cVar4 + cVar6;
          iVar9 = iVar8 + 2;
          goto LAB_004571f4;
        }
        if (bVar1 != 0x22) {
          bVar3 = bVar1 == 0x24;
LAB_004571a8:
          if (!bVar3) {
LAB_004571ac:
            *(undefined1 *)(param_1 + lVar7) = 0x3f;
            iVar9 = iVar8;
            goto LAB_004571f4;
          }
        }
      }
LAB_00457240:
      *(byte *)(param_1 + lVar7) = bVar1;
      iVar9 = iVar8;
    }
    else if (bVar1 == 0x6e) {
      *(undefined1 *)(param_1 + lVar7) = 10;
      iVar9 = iVar8;
    }
    else if (bVar1 < 0x6f) {
      if (bVar1 == 0x62) {
        *(undefined1 *)(param_1 + lVar7) = 8;
        iVar9 = iVar8;
      }
      else if (bVar1 == 0x66) {
        *(undefined1 *)(param_1 + lVar7) = 0xc;
        iVar9 = iVar8;
      }
      else {
        if (bVar1 != 0x61) goto LAB_004571ac;
        *(undefined1 *)(param_1 + lVar7) = 7;
        iVar9 = iVar8;
      }
    }
    else if (bVar1 == 0x74) {
      *(undefined1 *)(param_1 + lVar7) = 9;
      iVar9 = iVar8;
    }
    else {
      if (bVar1 == 0x78) {
        if (iVar9 + 3 < param_2) {
          ppuVar5 = __ctype_b_loc();
          if ((((*ppuVar5)[*(byte *)(param_1 + lVar11 + 1)] >> 0xc & 1) == 0) ||
             (((*ppuVar5)[*(byte *)(param_1 + lVar11 + 2)] >> 0xc & 1) == 0)) goto LAB_00457288;
        }
        else {
LAB_00457288:
          *(undefined1 *)(param_1 + lVar7) = 0x5c;
          iVar8 = iVar9;
        }
        bVar1 = *(byte *)(param_1 + iVar8 + 1);
        if (bVar1 < 0x41) {
          cVar4 = bVar1 - 0x30;
        }
        else {
          cVar4 = bVar1 + 0xa9;
          if (bVar1 < 0x61) {
            cVar4 = bVar1 - 0x37;
          }
        }
        bVar1 = *(byte *)(param_1 + iVar8 + 2);
        cVar4 = cVar4 << 4;
        if (bVar1 < 0x41) goto LAB_004572b4;
        cVar6 = bVar1 + 0xa9;
        if (bVar1 < 0x61) {
          cVar6 = bVar1 - 0x37;
        }
        goto LAB_004572e0;
      }
      if (bVar1 != 0x72) goto LAB_004571ac;
      *(undefined1 *)(param_1 + lVar7) = 0xd;
      iVar9 = iVar8;
    }
LAB_004571f4:
    uVar10 = (ulong)(iVar9 + 1);
    lVar7 = lVar7 + 1;
  } while( true );
}

