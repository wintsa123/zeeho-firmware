// 功能：功能未能确认；可见对 lseek、read 的调用。
// rea decompile_all
// name: stream_read_line
// address: 0x104fac
// body: available
// range: 0x104fac-0x1055ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_U8 * stream_read_line(OMX_S32 fd,OMX_S64 nFdOffset,OMX_S64 nFdLen,OMX_U8 *mem,OMX_S32 max,
                         OMX_S32 nUtf16)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  __off_t _Var6;
  ushort *__buf;
  size_t sVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  int iVar15;
  ushort *puVar16;
  uint uVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  byte *__dest;
  byte *pbVar21;
  
                    /* Unresolved local var: OMX_S32 len@[???]
                       Unresolved local var: OMX_U8 * end@[???]
                       Unresolved local var: OMX_U8 * ptr@[???]
                       Unresolved local var: OMX_S32 eof@[???]
                       Unresolved local var: OMX_S32 file_pos@[???]
                       Unresolved local var: OMX_S32 file_len@[???]
                       Unresolved local var: OMX_S32 remain_size@[???]
                       Unresolved local var: OMX_U8 * buffer@[???] */
  if (1 < max) {
    iVar20 = max + -2;
    uVar5 = lseek(fd,0,1);
    uVar18 = uVar5 & 0xffffffff;
    if (nFdLen < 1) {
      _Var6 = lseek(fd,0,2);
      iVar2 = (int)_Var6;
    }
    else {
      _Var6 = lseek(fd,nFdOffset + nFdLen,0);
      iVar2 = (int)_Var6;
    }
    iVar4 = (int)uVar5;
    lseek(fd,(long)iVar4,0);
    __buf = malloc(0x400);
    if (__buf != (ushort *)0x0) {
                    /* Unresolved local var: int l@[???]
                       Unresolved local var: OMX_U32 c@[???]
                       Unresolved local var: OMX_U8 * pDst_end@[???]
                       Unresolved local var: OMX_U8 * pEnd@[???]
                       Unresolved local var: OMX_U8 tmp@[???]
                       Unresolved local var: OMX_S32 bytes@[???]
                       Unresolved local var: OMX_S32 shift@[???]
                       Unresolved local var: OMX_U32 src@[???] */
                    /* Unresolved local var: int n@[???] */
      __dest = mem;
LAB_00105060:
      uVar17 = (uint)uVar18;
      iVar19 = iVar2 - iVar4;
      if (0x400 < iVar2 - iVar4) {
        iVar19 = 0x400;
      }
      if (0 < iVar19) {
        sVar7 = (size_t)iVar19;
        read(fd,__buf,sVar7);
        _Var6 = lseek(fd,0,1);
                    /* Unresolved local var: OMX_U32 c@[???]
                       Unresolved local var: OMX_U8 * pEnd@[???] */
        puVar14 = (ushort *)((long)__buf + sVar7);
        iVar4 = (int)_Var6;
        puVar16 = __buf;
        if (nUtf16 != 1) {
          if (nUtf16 != 0) {
            if (nUtf16 == 2) {
                    /* Unresolved local var: OMX_U16 v@[???] */
              while (puVar13 = puVar16 + 1, puVar16 < (ushort *)((long)puVar14 - 1U)) {
                uVar11 = (uint)CONCAT11((char)*puVar16,*(undefined1 *)((long)puVar16 + 1));
                    /* Unresolved local var: uint hi_val@[???] */
                uVar10 = uVar11 - 0xd800;
                if (uVar10 < 0x800) {
                  if ((ushort *)((long)puVar14 - 1U) <= puVar13) break;
                  puVar13 = puVar16 + 1;
                    /* Unresolved local var: OMX_U16 v@[???] */
                  puVar12 = (undefined1 *)((long)puVar16 + 3);
                  if ((0x3ff < uVar10) ||
                     (puVar16 = puVar16 + 2, 0x3ff < CONCAT11((char)*puVar13,*puVar12))) break;
                }
                else {
                  if ((uVar11 == 10) && (puVar13 <= puVar14)) goto LAB_001051e4;
                  puVar16 = puVar13;
                }
              }
            }
            goto LAB_00105118;
          }
          puVar12 = memchr(__buf,10,sVar7);
          goto LAB_001051e8;
        }
                    /* Unresolved local var: OMX_U16 v@[???] */
        while (puVar13 = puVar16 + 1, puVar16 < (ushort *)((long)puVar14 - 1U)) {
                    /* Unresolved local var: uint hi_val@[???] */
          uVar11 = *puVar16 - 0xd800;
          if (uVar11 < 0x800) {
            if ((ushort *)((long)puVar14 - 1U) <= puVar13) break;
            puVar13 = puVar16 + 1;
                    /* Unresolved local var: OMX_U16 v@[???] */
            if ((0x3ff < uVar11) || (puVar16 = puVar16 + 2, 0x3ff < *puVar13)) break;
          }
          else {
            if ((*puVar16 == 10) && (puVar13 <= puVar14)) goto LAB_001051e4;
            puVar16 = puVar13;
          }
        }
LAB_00105118:
        puVar12 = (undefined1 *)0x0;
        goto LAB_0010511c;
      }
LAB_00105160:
      free(__buf);
      lseek(fd,(long)(int)uVar17,0);
      if (__dest != mem) {
        pbVar21 = __dest;
        if (((2 < (int)__dest - (int)mem) && (__dest[-1] == 10)) && (__dest[-2] != 0xd)) {
          __dest[-1] = 0xd;
          pbVar21 = __dest + 1;
          *__dest = 10;
        }
        *pbVar21 = 0;
        return mem;
      }
    }
  }
  return (OMX_U8 *)0x0;
LAB_001051e4:
  puVar12 = (undefined1 *)((long)puVar16 + 1);
LAB_001051e8:
  if (puVar12 != (undefined1 *)0x0) {
    iVar19 = ((int)puVar12 - (int)__buf) + 1;
  }
LAB_0010511c:
  uVar17 = uVar17 + iVar19;
  uVar18 = (ulong)uVar17;
  if ((iVar19 < 1) || (iVar20 < 1)) goto LAB_00105160;
  pbVar21 = __dest + iVar20;
  puVar1 = (undefined1 *)((long)__buf + (long)iVar19);
  if (nUtf16 == 1) {
    puVar16 = (ushort *)(puVar1 + -1);
    pbVar9 = __dest;
    puVar14 = __buf;
LAB_001053fc:
    puVar13 = puVar14;
    if (puVar14 < puVar16) {
      do {
        puVar14 = puVar13;
        if ((long)pbVar21 - (long)pbVar9 < 9) break;
        puVar14 = puVar13 + 1;
                    /* Unresolved local var: OMX_U16 v@[???] */
        uVar11 = (uint)*puVar13;
                    /* Unresolved local var: uint hi_val@[???] */
        if (uVar11 - 0xd800 < 0x800) {
          if (puVar14 < puVar16) {
                    /* Unresolved local var: OMX_U16 v@[???] */
            puVar14 = puVar13 + 2;
            uVar10 = (uint)puVar13[1];
          }
          else {
            uVar10 = 0xffff2400;
          }
          uVar11 = uVar10 + (uVar11 - 0xd800) * 0x400 + 0x10000;
          if (0x7f < uVar11) goto LAB_0010547c;
        }
        else if (0x7f < uVar11) {
          iVar8 = 0;
          uVar10 = uVar11;
          goto LAB_00105494;
        }
        *pbVar9 = (byte)uVar11;
        pbVar9 = pbVar9 + 1;
        puVar13 = puVar14;
        if (puVar16 <= puVar14) break;
      } while( true );
    }
    iVar15 = (int)puVar14 - (int)puVar1;
    iVar8 = (int)pbVar9 - (int)pbVar21;
    goto LAB_00105330;
  }
  if (nUtf16 == 2) {
    puVar16 = (ushort *)(puVar1 + -1);
                    /* Unresolved local var: OMX_U8 tmp@[???]
                       Unresolved local var: OMX_S32 bytes@[???]
                       Unresolved local var: OMX_S32 shift@[???]
                       Unresolved local var: OMX_U32 src@[???] */
    pbVar9 = __dest;
    puVar14 = __buf;
LAB_001052b4:
    puVar13 = puVar14;
    if (puVar14 < puVar16) {
      do {
        puVar14 = puVar13;
        if ((long)pbVar21 - (long)pbVar9 < 9) break;
                    /* Unresolved local var: OMX_U16 v@[???] */
        puVar14 = puVar13 + 1;
        uVar11 = (uint)CONCAT11((char)*puVar13,*(undefined1 *)((long)puVar13 + 1));
                    /* Unresolved local var: uint hi_val@[???] */
        if (uVar11 - 0xd800 < 0x800) {
          if (puVar14 < puVar16) {
                    /* Unresolved local var: OMX_U16 v@[???] */
            puVar14 = puVar13 + 2;
            uVar10 = (uint)CONCAT11((char)puVar13[1],*(undefined1 *)((long)puVar13 + 3));
          }
          else {
            uVar10 = 0xffff2400;
          }
          uVar11 = uVar10 + (uVar11 - 0xd800) * 0x400 + 0x10000;
          if (0x7f < uVar11) goto LAB_00105344;
        }
        else if (0x7f < uVar11) {
          iVar8 = 0;
          uVar10 = uVar11;
          goto LAB_0010535c;
        }
        *pbVar9 = (byte)uVar11;
        pbVar9 = pbVar9 + 1;
        puVar13 = puVar14;
        if (puVar16 <= puVar14) break;
      } while( true );
    }
    iVar15 = (int)puVar14 - (int)puVar1;
    iVar8 = (int)pbVar9 - (int)pbVar21;
LAB_00105330:
    iVar8 = iVar20 + iVar8;
    __dest = __dest + iVar8;
    if (iVar19 + iVar15 != 0) goto joined_r0x0010533c;
    goto LAB_00105160;
  }
  if (nUtf16 == 0) {
    iVar8 = iVar19;
    if (iVar20 < iVar19) {
      iVar8 = iVar20;
    }
    sVar7 = (size_t)iVar8;
    memcpy(__dest,__buf,sVar7);
  }
  else {
    sVar7 = 0;
    iVar8 = 0;
  }
  __dest = __dest + sVar7;
joined_r0x0010533c:
  iVar20 = iVar20 - iVar8;
  if (puVar12 != (undefined1 *)0x0) goto LAB_00105160;
  goto LAB_00105060;
LAB_0010547c:
  iVar8 = 0;
  uVar10 = uVar11;
  if ((uVar11 & 0xffff0000) != 0) {
    iVar8 = 0x10;
    uVar10 = (int)uVar11 >> 0x10;
  }
LAB_00105494:
  if ((uVar10 & 0xff00) != 0) {
    uVar10 = (int)uVar10 >> 8;
    iVar8 = iVar8 + 8;
  }
  uVar3 = ((uint)""[(int)uVar10] + iVar8 + 4) / 5;
  uVar10 = (uVar3 - 1) * 6;
  *pbVar9 = (byte)(uVar11 >> (ulong)(uVar10 & 0x1f)) | -(char)(0x100 >> (uVar3 & 0x1f));
  while (pbVar9 = pbVar9 + 1, 5 < (int)uVar10) {
    uVar10 = uVar10 - 6;
    *pbVar9 = (byte)(uVar11 >> (ulong)(uVar10 & 0x1f)) & 0x3f | 0x80;
  }
  goto LAB_001053fc;
LAB_00105344:
                    /* Unresolved local var: int n@[???] */
  iVar8 = 0;
  uVar10 = uVar11;
  if ((uVar11 & 0xffff0000) != 0) {
    iVar8 = 0x10;
    uVar10 = (int)uVar11 >> 0x10;
  }
LAB_0010535c:
  if ((uVar10 & 0xff00) != 0) {
    uVar10 = (int)uVar10 >> 8;
    iVar8 = iVar8 + 8;
  }
  uVar3 = ((uint)""[(int)uVar10] + iVar8 + 4) / 5;
  uVar10 = (uVar3 - 1) * 6;
  *pbVar9 = (byte)(uVar11 >> (ulong)(uVar10 & 0x1f)) | -(char)(0x100 >> (uVar3 & 0x1f));
  while (pbVar9 = pbVar9 + 1, 5 < (int)uVar10) {
    uVar10 = uVar10 - 6;
    *pbVar9 = (byte)(uVar11 >> (ulong)(uVar10 & 0x1f)) & 0x3f | 0x80;
  }
  goto LAB_001052b4;
}

