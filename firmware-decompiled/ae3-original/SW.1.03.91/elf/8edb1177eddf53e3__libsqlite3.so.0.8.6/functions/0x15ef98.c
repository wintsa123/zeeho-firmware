// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_0015ef98
// address: 0x15ef98
// body: available
// range: 0x15ef98-0x15f427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015ef98(char *param_1,long *param_2,long param_3,int param_4,int *param_5)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar8;
  char *pcVar7;
  long lVar9;
  long lVar10;
  undefined2 uVar11;
  ulong uVar12;
  code *pcVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long local_8;
  
  if (param_2 == (long *)0x0) {
    if ((*param_1 == '\0') && (((byte)param_1[1] >> 1 & 1) != 0)) {
      lVar16 = *(long *)(param_1 + 0x30);
      if (lVar16 == param_3) {
        *param_5 = 0;
        return 0;
      }
      if (lVar16 < param_3) {
        if (((byte)param_1[1] >> 3 & 1) != 0) goto LAB_0015f0e0;
        if ((lVar16 + 1 == param_3) && (*(int *)(param_1 + 4) == 0)) {
          *param_5 = 0;
          iVar3 = FUN_0015fb4c();
          if (iVar3 == 0) {
            FUN_00114920(param_1);
            if (*(long *)(param_1 + 0x30) == param_3) {
              return 0;
            }
          }
          else if (iVar3 != 0x65) {
            return iVar3;
          }
        }
      }
    }
    pcVar13 = (code *)0x0;
  }
  else {
    lVar16 = *param_2;
    if (*(ushort *)(lVar16 + 8) < 0xe) {
      uVar2 = *(ushort *)(param_2[1] + 8);
      uVar11 = 0xff01;
      if (**(char **)(lVar16 + 0x18) == '\0') {
        uVar11 = 0x1ff;
      }
      *(undefined2 *)((long)param_2 + 0x14) = uVar11;
      if ((uVar2 >> 2 & 1) == 0) {
        if (((uVar2 & 0x19) != 0) || (*(long *)(lVar16 + 0x20) != 0)) goto LAB_0015f418;
        pcVar13 = FUN_00144088;
      }
      else {
        pcVar13 = (code *)&UNK_00143cf4;
      }
    }
    else {
LAB_0015f418:
      pcVar13 = FUN_00143c88;
    }
    *(undefined1 *)((long)param_2 + 0x13) = 0;
  }
  iVar3 = FUN_00142af0(param_1);
  if (iVar3 == 0) {
LAB_0015f004:
    lVar16 = *(long *)(param_1 + 0x88);
    iVar3 = 0;
    iVar14 = *(ushort *)(lVar16 + 0x16) - 1;
    iVar15 = iVar14 >> (1U - param_4 & 0x1f);
    *(short *)(param_1 + 0x56) = (short)iVar15;
    if (pcVar13 != (code *)0x0) {
      do {
        lVar9 = (long)(int)(uint)(CONCAT11(*(undefined1 *)
                                            (*(long *)(lVar16 + 0x60) + (long)(iVar15 << 1)),
                                           *(undefined1 *)
                                            (*(long *)(lVar16 + 0x60) + (long)(iVar15 << 1) + 1)) &
                                 *(ushort *)(lVar16 + 0x18));
        lVar10 = *(long *)(lVar16 + 0x68) + lVar9;
        bVar1 = *(byte *)(*(long *)(lVar16 + 0x68) + lVar9);
        uVar2 = (ushort)bVar1;
        if ((ushort)*(byte *)(lVar16 + 0xb) < (ushort)bVar1) {
          if ((-1 < (char)*(byte *)(lVar10 + 1)) &&
             (uVar2 = (ushort)*(byte *)(lVar10 + 1) + (bVar1 & 0x7f) * 0x80,
             uVar2 <= *(ushort *)(lVar16 + 0xe))) {
            lVar10 = lVar10 + 2;
            goto LAB_0015f25c;
          }
          (**(code **)(lVar16 + 0x80))(lVar16,lVar10 - (ulong)*(byte *)(lVar16 + 10),param_1 + 0x30)
          ;
          uVar12 = *(ulong *)(param_1 + 0x30);
          if ((int)uVar12 < 2) {
            uVar6 = 0xa18;
LAB_0015f2d4:
            iVar5 = FUN_00142210(uVar6 | 0x10000);
          }
          else {
            lVar10 = FUN_00124b0c((long)((int)uVar12 + 0x12));
            if (lVar10 == 0) {
              iVar5 = 7;
            }
            else {
              *(short *)(param_1 + 0x56) = (short)iVar15;
              iVar5 = FUN_0015e2e0(param_1,0,uVar12 & 0xffffffff,lVar10,0);
              param_1[1] = param_1[1] & 0xfb;
              if (iVar5 == 0) {
                iVar5 = (*pcVar13)(uVar12 & 0xffffffff,lVar10,param_2);
                sqlite3_free(lVar10);
                goto LAB_0015f264;
              }
              sqlite3_free(lVar10);
            }
          }
          goto LAB_0015f340;
        }
        lVar10 = lVar10 + 1;
LAB_0015f25c:
        iVar5 = (*pcVar13)(uVar2,lVar10,param_2);
LAB_0015f264:
        if (iVar5 < 0) {
          iVar3 = iVar15 + 1;
        }
        else {
          if (iVar5 == 0) {
            *param_5 = 0;
            *(short *)(param_1 + 0x56) = (short)iVar15;
            iVar5 = 0;
            if (*(char *)((long)param_2 + 0x13) != '\0') {
              uVar6 = 0xa37;
              goto LAB_0015f2d4;
            }
            goto LAB_0015f340;
          }
          iVar14 = iVar15 + -1;
        }
        if (iVar14 < iVar3) goto LAB_0015f080;
        iVar15 = iVar3 + iVar14 >> 1;
      } while( true );
    }
    do {
      pcVar7 = (char *)(*(long *)(lVar16 + 0x68) +
                       (long)(int)(uint)(CONCAT11(*(undefined1 *)
                                                   (*(long *)(lVar16 + 0x60) + (long)(iVar15 << 1)),
                                                  *(undefined1 *)
                                                   (*(long *)(lVar16 + 0x60) + (long)(iVar15 << 1) +
                                                   1)) & *(ushort *)(lVar16 + 0x18)));
      pcVar8 = pcVar7;
      if (*(char *)(lVar16 + 3) != '\0') {
        while (pcVar7 = pcVar8 + 1, *pcVar8 < '\0') {
          pcVar8 = pcVar7;
          if (*(char **)(lVar16 + 0x58) <= pcVar7) {
            iVar3 = FUN_00142210(0x109ce);
            return iVar3;
          }
        }
      }
      FUN_00113324(pcVar7,&local_8);
      if (local_8 < param_3) {
        iVar3 = iVar15 + 1;
        if (iVar14 < iVar3) goto code_r0x0015f07c;
      }
      else {
        if (local_8 <= param_3) {
          *(short *)(param_1 + 0x56) = (short)iVar15;
          if (*(char *)(lVar16 + 8) != '\0') {
            *(long *)(param_1 + 0x30) = local_8;
            param_1[1] = param_1[1] | 2;
            param_1[0x46] = '\0';
            param_1[0x47] = '\0';
            *param_5 = 0;
            return 0;
          }
          iVar3 = iVar15;
          goto LAB_0015f1b0;
        }
        iVar14 = iVar15 + -1;
        if (iVar14 < iVar3) {
          iVar5 = 1;
          goto LAB_0015f080;
        }
      }
      iVar15 = iVar3 + iVar14 >> 1;
    } while( true );
  }
  if (iVar3 != 0x10) {
    return iVar3;
  }
LAB_0015f0e0:
  *param_5 = -1;
  return 0;
code_r0x0015f07c:
  iVar5 = -1;
LAB_0015f080:
  if (*(char *)(lVar16 + 8) != '\0') {
    *(short *)(param_1 + 0x56) = (short)iVar15;
    *param_5 = iVar5;
    iVar5 = 0;
    goto LAB_0015f340;
  }
LAB_0015f1b0:
  if (iVar3 < (int)(uint)*(ushort *)(lVar16 + 0x16)) {
    lVar10 = (long)(int)(uint)(CONCAT11(*(undefined1 *)
                                         (*(long *)(lVar16 + 0x60) + (long)(iVar3 << 1)),
                                        *(undefined1 *)
                                         (*(long *)(lVar16 + 0x60) + (long)(iVar3 << 1) + 1)) &
                              *(ushort *)(lVar16 + 0x18));
  }
  else {
    lVar10 = (ulong)*(byte *)(lVar16 + 9) + 8;
  }
  uVar4 = FUN_0011349c(*(long *)(lVar16 + 0x50) + lVar10);
  *(short *)(param_1 + 0x56) = (short)iVar3;
  iVar5 = FUN_001429b8(param_1,uVar4);
  if (iVar5 != 0) {
LAB_0015f340:
    param_1[0x46] = '\0';
    param_1[0x47] = '\0';
    return iVar5;
  }
  goto LAB_0015f004;
}

