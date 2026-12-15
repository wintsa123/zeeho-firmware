// 功能：功能未能确认；根据 uVar13 分派处理分支。
// rea decompile_all
// name: FUN_00102228
// address: 0x102228
// body: available
// range: 0x102228-0x102353 inclusive
// range: 0x102358-0x10258b inclusive
// range: 0x102590-0x1026ab inclusive
// range: 0x1026b0-0x1027a3 inclusive
// range: 0x1027a8-0x1027b3 inclusive
// range: 0x1027b8-0x1028b3 inclusive
// range: 0x1028b8-0x1029bb inclusive
// range: 0x1029c0-0x102a1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102228(short *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  uint *puVar6;
  ulong uVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar13 = (uint)*param_1;
  iVar11 = (int)param_1[2];
  iVar10 = (int)param_1[3];
  puVar1 = param_2 + (param_3 << 1);
  iVar12 = (int)param_1[1];
  switch(uVar13) {
  default:
    if (param_2 < puVar1) {
      uVar14 = 0;
      do {
        uVar13 = uVar13 & 7;
        uVar3 = *(uint *)(param_1 + (long)(int)uVar14 * 2 + 4);
        if (uVar3 == (int)(short)(ushort)uVar3) {
          iVar8 = (int)(uVar3 * iVar11 + 0x200) >> 10;
        }
        else {
          iVar8 = (int)(((long)((ulong)(ushort)uVar3 * (long)iVar11) >> 9) +
                        (long)iVar11 * (long)((int)(uVar3 & 0xffff0000) >> 9) + 1U >> 1);
        }
        uVar2 = *param_2;
        *(uint *)(param_1 + (long)(int)uVar13 * 2 + 4) = iVar8 + uVar2;
        if ((uVar3 != 0) && (*param_2 != 0)) {
          iVar11 = iVar11 + ((int)(uVar3 ^ *param_2) >> 0x1e | 1U) * iVar12;
        }
        *param_2 = iVar8 + uVar2;
        uVar3 = *(uint *)(param_1 + (long)(int)uVar14 * 2 + 0x14);
        if (uVar3 == (int)(short)(ushort)uVar3) {
          iVar8 = (int)(uVar3 * iVar10 + 0x200) >> 10;
        }
        else {
          iVar8 = (int)(((long)((ulong)(ushort)uVar3 * (long)iVar10) >> 9) +
                        (long)iVar10 * (long)((int)(uVar3 & 0xffff0000) >> 9) + 1U >> 1);
        }
        uVar2 = param_2[1];
        *(uint *)(param_1 + (long)(int)uVar13 * 2 + 0x14) = iVar8 + uVar2;
        if ((uVar3 != 0) && (param_2[1] != 0)) {
          iVar10 = iVar10 + ((int)(uVar3 ^ param_2[1]) >> 0x1e | 1U) * iVar12;
        }
        param_2[1] = iVar8 + uVar2;
        param_2 = param_2 + 2;
        uVar13 = uVar13 + 1;
        uVar14 = uVar14 + 1 & 7;
      } while (param_2 < puVar1);
      if (uVar14 != 0) {
        uVar7 = (ulong)uVar14;
        local_20 = *(undefined8 *)(param_1 + 4);
        uStack_18 = *(undefined8 *)(param_1 + 8);
        local_10 = *(undefined8 *)(param_1 + 0xc);
        uStack_8 = *(undefined8 *)(param_1 + 0x10);
        psVar9 = param_1 + 4;
        do {
          uVar4 = uVar7 & 7;
          uVar13 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar13;
          *(undefined4 *)psVar9 = *(undefined4 *)((long)&local_20 + uVar4 * 4);
          psVar9 = psVar9 + 2;
        } while (uVar13 != uVar14 + 8);
        local_20 = *(undefined8 *)(param_1 + 0x14);
        uStack_18 = *(undefined8 *)(param_1 + 0x18);
        local_10 = *(undefined8 *)(param_1 + 0x1c);
        uStack_8 = *(undefined8 *)(param_1 + 0x20);
        psVar9 = param_1 + 0x14;
        do {
          uVar4 = uVar7 & 7;
          uVar13 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar13;
          *(undefined4 *)psVar9 = *(undefined4 *)((long)&local_20 + uVar4 * 4);
          psVar9 = psVar9 + 2;
        } while (uVar13 != uVar14 + 0x10);
        param_1[2] = (short)iVar11;
        param_1[3] = (short)iVar10;
        return;
      }
    }
    break;
  case 0x11:
    for (; param_2 < puVar1; param_2 = param_2 + 2) {
      iVar8 = *(int *)(param_1 + 6);
      *(int *)(param_1 + 6) = *(int *)(param_1 + 4);
      uVar13 = *(int *)(param_1 + 4) * 2 - iVar8;
      if (uVar13 == (int)(short)(ushort)uVar13) {
        iVar8 = (int)(uVar13 * iVar11 + 0x200) >> 10;
      }
      else {
        iVar8 = (int)(((long)((ulong)(ushort)uVar13 * (long)iVar11) >> 9) +
                      (long)iVar11 * (long)((int)(uVar13 & 0xffff0000) >> 9) + 1U >> 1);
      }
      uVar14 = *param_2;
      *(uint *)(param_1 + 4) = iVar8 + uVar14;
      if ((uVar13 != 0) && (*param_2 != 0)) {
        iVar11 = iVar11 + ((int)(uVar13 ^ *param_2) >> 0x1e | 1U) * iVar12;
      }
      *param_2 = iVar8 + uVar14;
      iVar8 = *(int *)(param_1 + 0x16);
      *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0x14);
      uVar13 = *(int *)(param_1 + 0x14) * 2 - iVar8;
      if (uVar13 == (int)(short)(ushort)uVar13) {
        iVar8 = (int)(uVar13 * iVar10 + 0x200) >> 10;
      }
      else {
        iVar8 = (int)(((long)((ulong)(ushort)uVar13 * (long)iVar10) >> 9) +
                      (long)iVar10 * (long)((int)(uVar13 & 0xffff0000) >> 9) + 1U >> 1);
      }
      uVar14 = param_2[1];
      *(uint *)(param_1 + 0x14) = iVar8 + uVar14;
      if ((uVar13 != 0) && (param_2[1] != 0)) {
        iVar10 = iVar10 + ((int)(uVar13 ^ param_2[1]) >> 0x1e | 1U) * iVar12;
      }
      param_2[1] = iVar8 + uVar14;
    }
    break;
  case 0x12:
    for (; param_2 < puVar1; param_2 = param_2 + 2) {
      iVar8 = *(int *)(param_1 + 6);
      *(int *)(param_1 + 6) = *(int *)(param_1 + 4);
      uVar13 = *(int *)(param_1 + 4) * 3 - iVar8 >> 1;
      if (uVar13 == (int)(short)(ushort)uVar13) {
        iVar8 = (int)(uVar13 * iVar11 + 0x200) >> 10;
      }
      else {
        iVar8 = (int)(((long)((ulong)(ushort)uVar13 * (long)iVar11) >> 9) +
                      (long)iVar11 * (long)((int)(uVar13 & 0xffff0000) >> 9) + 1U >> 1);
      }
      uVar14 = *param_2;
      *(uint *)(param_1 + 4) = iVar8 + uVar14;
      if ((uVar13 != 0) && (*param_2 != 0)) {
        iVar11 = iVar11 + ((int)(uVar13 ^ *param_2) >> 0x1e | 1U) * iVar12;
      }
      *param_2 = iVar8 + uVar14;
      iVar8 = *(int *)(param_1 + 0x16);
      *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0x14);
      uVar13 = *(int *)(param_1 + 0x14) * 3 - iVar8 >> 1;
      if (uVar13 == (int)(short)(ushort)uVar13) {
        iVar8 = (int)(uVar13 * iVar10 + 0x200) >> 10;
      }
      else {
        iVar8 = (int)(((long)((ulong)(ushort)uVar13 * (long)iVar10) >> 9) +
                      (long)iVar10 * (long)((int)(uVar13 & 0xffff0000) >> 9) + 1U >> 1);
      }
      uVar14 = param_2[1];
      *(uint *)(param_1 + 0x14) = iVar8 + uVar14;
      if ((uVar13 != 0) && (param_2[1] != 0)) {
        iVar10 = iVar10 + ((int)(uVar13 ^ param_2[1]) >> 0x1e | 1U) * iVar12;
      }
      param_2[1] = iVar8 + uVar14;
    }
    break;
  case 0xfffffffd:
    if (param_2 < puVar1) {
      uVar13 = *(uint *)(param_1 + 4);
      uVar14 = *param_2;
      if (uVar13 == (int)(short)uVar13) goto LAB_0010257c;
      do {
        uVar7 = ((long)((ulong)(ushort)uVar13 * (long)iVar11) >> 9) +
                (long)iVar11 * (long)((int)(uVar13 & 0xffff0000) >> 9) + 1U >> 1;
        puVar6 = param_2;
        while( true ) {
          uVar3 = (int)uVar7 + uVar14;
          if (uVar14 != 0 && uVar13 != 0) {
            if ((int)(uVar14 ^ uVar13) < 0) {
              iVar11 = iVar11 - iVar12;
              bVar5 = iVar11 < -0x400;
            }
            else {
              iVar11 = iVar11 + iVar12;
              bVar5 = 0x400 < iVar11;
            }
            if ((bVar5) && (bVar5 = -1 < iVar11, iVar11 = -0x400, bVar5)) {
              iVar11 = 0x400;
            }
          }
          uVar13 = *(uint *)(param_1 + 0x14);
          uVar14 = puVar6[1];
          if (uVar13 == (int)(short)(ushort)uVar13) {
            iVar8 = (int)(uVar13 * iVar10 + 0x200) >> 10;
          }
          else {
            iVar8 = (int)(((long)((ulong)(ushort)uVar13 * (long)iVar10) >> 9) +
                          (long)iVar10 * (long)((int)(uVar13 & 0xffff0000) >> 9) + 1U >> 1);
          }
          if (uVar13 != 0 && uVar14 != 0) {
            if ((int)(uVar14 ^ uVar13) < 0) {
              iVar10 = iVar10 - iVar12;
              bVar5 = iVar10 < -0x400;
            }
            else {
              iVar10 = iVar10 + iVar12;
              bVar5 = 0x400 < iVar10;
            }
            if ((bVar5) && (bVar5 = -1 < iVar10, iVar10 = -0x400, bVar5)) {
              iVar10 = 0x400;
            }
          }
          param_2 = puVar6 + 2;
          *(uint *)(param_1 + 0x14) = uVar3;
          *puVar6 = uVar3;
          *(uint *)(param_1 + 4) = iVar8 + uVar14;
          puVar6[1] = iVar8 + uVar14;
          if (puVar1 <= param_2) goto LAB_0010244c;
          uVar13 = *(uint *)(param_1 + 4);
          uVar14 = *param_2;
          if (uVar13 != (int)(short)uVar13) break;
LAB_0010257c:
          uVar7 = (ulong)(uint)((int)(uVar13 * iVar11 + 0x200) >> 10);
          puVar6 = param_2;
        }
      } while( true );
    }
    break;
  case 0xfffffffe:
    if (param_2 < puVar1) {
      uVar13 = *(uint *)(param_1 + 0x14);
      uVar14 = param_2[1];
      if (uVar13 == (int)(short)uVar13) goto LAB_00102690;
      do {
        uVar7 = ((long)((ulong)(ushort)uVar13 * (long)iVar10) >> 9) +
                (long)iVar10 * (long)((int)(uVar13 & 0xffff0000) >> 9) + 1U >> 1;
        puVar6 = param_2;
        while( true ) {
          uVar3 = (int)uVar7 + uVar14;
          if (uVar14 != 0 && uVar13 != 0) {
            if ((int)(uVar14 ^ uVar13) < 0) {
              iVar10 = iVar10 - iVar12;
              bVar5 = iVar10 < -0x400;
            }
            else {
              iVar10 = iVar10 + iVar12;
              bVar5 = 0x400 < iVar10;
            }
            if ((bVar5) && (bVar5 = -1 < iVar10, iVar10 = -0x400, bVar5)) {
              iVar10 = 0x400;
            }
          }
          puVar6[1] = uVar3;
          uVar13 = *puVar6;
          if (uVar3 == (int)(short)(ushort)uVar3) {
            iVar8 = (int)(uVar3 * iVar11 + 0x200) >> 10;
          }
          else {
            iVar8 = (int)(((long)((ulong)(ushort)uVar3 * (long)iVar11) >> 9) +
                          (long)iVar11 * (long)((int)(uVar3 & 0xffff0000) >> 9) + 1U >> 1);
          }
          *(uint *)(param_1 + 0x14) = iVar8 + uVar13;
          if ((uVar3 != 0) && (*puVar6 != 0)) {
            if ((int)(uVar3 ^ *puVar6) < 0) {
              iVar11 = iVar11 - iVar12;
              bVar5 = iVar11 < -0x400;
            }
            else {
              iVar11 = iVar11 + iVar12;
              bVar5 = 0x400 < iVar11;
            }
            if ((bVar5) && (bVar5 = -1 < iVar11, iVar11 = -0x400, bVar5)) {
              iVar11 = 0x400;
            }
          }
          param_2 = puVar6 + 2;
          *puVar6 = iVar8 + uVar13;
          if (puVar1 <= param_2) goto LAB_0010244c;
          uVar13 = *(uint *)(param_1 + 0x14);
          uVar14 = puVar6[3];
          if (uVar13 != (int)(short)uVar13) break;
LAB_00102690:
          uVar7 = (ulong)(uint)((int)(uVar13 * iVar10 + 0x200) >> 10);
          puVar6 = param_2;
        }
      } while( true );
    }
    break;
  case 0xffffffff:
    for (; param_2 < puVar1; param_2 = param_2 + 2) {
      uVar13 = *(uint *)(param_1 + 4);
      uVar14 = *param_2;
      if (uVar13 == (int)(short)(ushort)uVar13) {
        iVar8 = (int)(uVar13 * iVar11 + 0x200) >> 10;
      }
      else {
        iVar8 = (int)(((long)((ulong)(ushort)uVar13 * (long)iVar11) >> 9) +
                      (long)iVar11 * (long)((int)(uVar13 & 0xffff0000) >> 9) + 1U >> 1);
      }
      uVar3 = iVar8 + uVar14;
      if (uVar14 != 0 && uVar13 != 0) {
        if ((int)(uVar14 ^ uVar13) < 0) {
          iVar11 = iVar11 - iVar12;
          bVar5 = iVar11 < -0x400;
        }
        else {
          iVar11 = iVar11 + iVar12;
          bVar5 = 0x400 < iVar11;
        }
        if ((bVar5) && (bVar5 = -1 < iVar11, iVar11 = -0x400, bVar5)) {
          iVar11 = 0x400;
        }
      }
      *param_2 = uVar3;
      uVar13 = param_2[1];
      if (uVar3 == (int)(short)(ushort)uVar3) {
        iVar8 = (int)(uVar3 * iVar10 + 0x200) >> 10;
      }
      else {
        iVar8 = (int)(((long)((ulong)(ushort)uVar3 * (long)iVar10) >> 9) +
                      (long)iVar10 * (long)((int)(uVar3 & 0xffff0000) >> 9) + 1U >> 1);
      }
      *(uint *)(param_1 + 4) = iVar8 + uVar13;
      if ((uVar3 != 0) && (param_2[1] != 0)) {
        if ((int)(uVar3 ^ param_2[1]) < 0) {
          iVar10 = iVar10 - iVar12;
          bVar5 = iVar10 < -0x400;
        }
        else {
          iVar10 = iVar10 + iVar12;
          bVar5 = 0x400 < iVar10;
        }
        if ((bVar5) && (bVar5 = -1 < iVar10, iVar10 = -0x400, bVar5)) {
          iVar10 = 0x400;
        }
      }
      param_2[1] = iVar8 + uVar13;
    }
  }
LAB_0010244c:
  param_1[2] = (short)iVar11;
  param_1[3] = (short)iVar10;
  return;
}

