// 功能：功能未能确认；可见对 strstr、getenv 的调用。
// rea decompile_all
// name: FUN_0018f208
// address: 0x18f208
// body: available
// range: 0x18f208-0x18ff5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18ff5c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0018f208(char *param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  FILE *__stream;
  size_t sVar15;
  char *param2;
  ulong uVar16;
  ulong *puVar17;
  size_t sVar18;
  ulong *puVar19;
  __off64_t _Var20;
  undefined1 *puVar21;
  undefined *puVar22;
  long *plVar23;
  bool bVar24;
  ulong *puVar25;
  long *plVar26;
  ulong uVar27;
  ulong __n;
  ulong uVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  int local_c4;
  long *local_c0;
  uint local_b8;
  undefined4 uStack_b4;
  int local_b0;
  char local_ac;
  uint local_9c;
  uint uStack_98;
  uint local_94;
  uint uStack_90;
  uint local_8c;
  uint local_88;
  __dev_t local_80;
  __ino64_t local_78;
  long local_50;
  long local_28;
  
  iVar12 = DAT_0024be30;
  local_c0 = (long *)0x0;
  DAT_0024be30 = 0;
  if ((long *)param_1 == (long *)0x0) {
    param_1 = "/etc/localtime";
    goto LAB_0018f2d4;
  }
  cVar3 = (char)*(long *)param_1;
  if (cVar3 == '\0') {
LAB_0018f244:
    plVar23 = (long *)0x0;
    goto LAB_0018f24c;
  }
  if (___libc_enable_secure == 0) {
    if (cVar3 != '/') goto LAB_0018f28c;
  }
  else if (cVar3 == '/') {
    if ((((((*(long *)param_1 != 0x636f6c2f6374652f) ||
           ((int)*(long *)((long)param_1 + 8) != 0x69746c61)) ||
          (*(short *)((long)param_1 + 0xc) != 0x656d)) || (*(char *)((long)param_1 + 0xe) != '\0'))
        && (((*(long *)param_1 != 0x6168732f7273752f ||
             (*(long *)((long)param_1 + 8) != 0x69656e6f7a2f6572)) ||
            (((short)*(long *)((long)param_1 + 0x10) != 0x666e ||
             (*(char *)((long)param_1 + 0x12) != 'o')))))) ||
       (pcVar14 = strstr(param_1,"../"), pcVar14 != (char *)0x0)) goto LAB_0018f244;
  }
  else {
    pcVar14 = strstr(param_1,"../");
    plVar23 = (long *)0x0;
    if (pcVar14 != (char *)0x0) goto LAB_0018f24c;
LAB_0018f28c:
    pcVar14 = getenv("TZDIR");
    if (pcVar14 == (char *)0x0) {
      param2 = "/usr/share/zoneinfo";
    }
    else {
      param2 = "/usr/share/zoneinfo";
      if (*pcVar14 != '\0') {
        param2 = pcVar14;
      }
    }
    iVar11 = asprintf((char **)&local_c0,"%s/%s",param2,param_1);
    if (iVar11 == -1) {
      plVar23 = local_c0;
      goto LAB_0018f24c;
    }
    param_1 = (char *)local_c0;
  }
LAB_0018f2d4:
  if (((iVar12 != 0) && (iVar12 = __xstat(0,param_1,(stat64 *)&local_80), iVar12 == 0)) &&
     ((local_78 == DAT_00249818 && ((local_80 == DAT_00249820 && (local_28 == DAT_00249828)))))) {
LAB_0018f4fc:
    DAT_0024be30 = 1;
    free(local_c0);
    return;
  }
  __stream = fopen64(param_1,"rce");
  if (__stream == (FILE *)0x0) {
    plVar23 = local_c0;
    goto LAB_0018f24c;
  }
  iVar12 = fileno(__stream);
  iVar12 = __fxstat(0,iVar12,(stat *)&local_80);
  if (iVar12 != 0) {
    fclose(__stream);
    plVar23 = local_c0;
    goto LAB_0018f24c;
  }
  iVar12 = 2;
  local_c4 = 4;
  free(DAT_002485b0);
  DAT_002485b0 = (ulong *)0x0;
  DAT_00249818 = local_78;
  DAT_00249820 = local_80;
  DAT_00249828 = local_28;
  __stream->_flags = __stream->_flags | 0x8000;
  do {
    sVar15 = fread_unlocked(&local_b0,0x2c,1,__stream);
    if (sVar15 != 1) break;
    if (local_b0 != 0x66695a54) break;
    uVar13 = (local_9c & 0xff00ff00) >> 8 | (local_9c & 0xff00ff) << 8;
    uVar5 = (uStack_98 & 0xff00ff00) >> 8 | (uStack_98 & 0xff00ff) << 8;
    uVar6 = (local_8c & 0xff00ff00) >> 8 | (local_8c & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    uVar28 = (ulong)(int)(uVar13 >> 0x10 | uVar13 << 0x10);
    uVar27 = (ulong)(int)(uVar5 >> 0x10 | uVar5 << 0x10);
    DAT_00249838 = (ulong)(int)uVar6;
    uVar13 = (uStack_90 & 0xff00ff00) >> 8 | (uStack_90 & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar5 = (local_94 & 0xff00ff00) >> 8 | (local_94 & 0xff00ff) << 8;
    uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
    uVar7 = (local_88 & 0xff00ff00) >> 8 | (local_88 & 0xff00ff) << 8;
    DAT_00249830 = (size_t)(int)uVar13;
    DAT_00249840 = (ulong)(int)uVar5;
    __n = (ulong)(int)(uVar7 >> 0x10 | uVar7 << 0x10);
    if (DAT_00249838 < uVar27 || DAT_00249838 < uVar28) break;
    if (iVar12 == 1) {
LAB_0018f530:
      if (0x1c71c71c71c71c70 < DAT_00249830) break;
      uVar33 = (long)(int)uVar13 * 9 + 7U & 0xfffffffffffffff8;
      if (~uVar33 >> 4 < DAT_00249838) break;
      uVar31 = uVar33 + (long)(int)uVar6 * 0x10;
      if (~uVar31 < __n) break;
      uVar31 = __n + uVar31;
      if (0xfffffffffffffff8 < uVar31) break;
      uVar31 = uVar31 + 7 & 0xfffffffffffffff8;
      if (~uVar31 >> 4 < DAT_00249840) break;
      uVar1 = uVar31 + (long)(int)uVar5 * 0x10;
      if (local_c4 == 8) {
        _Var20 = ftello(__stream);
        uVar32 = local_50 - _Var20;
        if ((long)uVar32 < 0) break;
        uVar16 = DAT_00249830 * 9 + DAT_00249838 * 6 + __n;
        if (uVar32 < uVar16) break;
        uVar32 = uVar32 - uVar16;
        if (0x1555555555555555 < DAT_00249840) break;
        if (uVar32 < DAT_00249840 * 0xc) break;
        uVar32 = uVar32 + DAT_00249840 * -0xc;
        if (uVar32 < uVar27) break;
        lVar30 = uVar32 - uVar27;
        if (lVar30 == 0) break;
        if (lVar30 - 1U < uVar28) break;
        uVar32 = ~uVar28 + lVar30;
        if (uVar32 == 0) break;
        if (~uVar1 < uVar32) break;
        uVar16 = ~uVar1 - uVar32;
      }
      else {
        uVar16 = ~uVar1;
        uVar32 = 0;
      }
      if (uVar16 < param_2) break;
      puVar17 = malloc(uVar1 + param_2 + uVar32);
      sVar15 = DAT_00249830;
      DAT_002485b0 = puVar17;
      if (puVar17 == (ulong *)0x0) break;
      DAT_00249850 = (long *)((long)puVar17 + uVar33);
      DAT_00249860 = (long)puVar17 + uVar31;
      DAT_00249848 = puVar17 + DAT_00249830;
      DAT_00249858 = DAT_00249850 + DAT_00249838 * 2;
      if (local_c4 == 8) {
        DAT_00249868 = (char *)(DAT_00249860 + DAT_00249840 * 0x10 + param_2);
        if (param_2 != 0) {
          *param_3 = DAT_00249860 + DAT_00249840 * 0x10;
        }
        sVar18 = fread_unlocked(puVar17,9,sVar15,__stream);
        puVar17 = DAT_002485b0;
        sVar15 = DAT_00249830;
        if (sVar18 != DAT_00249830) break;
      }
      else {
        DAT_00249868 = (char *)0x0;
        if (param_2 != 0) {
          *param_3 = DAT_00249860 + DAT_00249840 * 0x10;
        }
        sVar15 = fread_unlocked(puVar17,4,sVar15,__stream);
        if (sVar15 != DAT_00249830) break;
        sVar18 = fread_unlocked(DAT_00249848,1,sVar15,__stream);
        puVar17 = DAT_002485b0;
        sVar15 = DAT_00249830;
        if (sVar18 != DAT_00249830) break;
      }
      DAT_002485b0 = puVar17;
      DAT_00249830 = sVar15;
      if (sVar15 == 0) {
        if (DAT_00249838 != 0) goto LAB_0018f888;
        goto LAB_0018f944;
      }
      if ((byte)*DAT_00249848 < DAT_00249838) {
        puVar19 = DAT_00249848;
        goto LAB_0018f6a0;
      }
      break;
    }
    if (local_ac == '\0') {
      local_c4 = 4;
      goto LAB_0018f530;
    }
    iVar12 = 1;
    local_c4 = 8;
    iVar11 = fseek(__stream,(long)(int)uVar6 * 6 + (long)(int)uVar13 * 5 + __n + uVar27 +
                            uVar28 + (long)(int)uVar5 * 8,1);
  } while (iVar11 == 0);
  goto LAB_0018f458;
code_r0x0018f6a8:
  if (DAT_00249838 <= *(byte *)puVar19) goto LAB_0018f458;
LAB_0018f6a0:
  puVar19 = (ulong *)((long)puVar19 + 1);
  if ((ulong *)((long)DAT_00249848 + sVar15) != puVar19) goto code_r0x0018f6a8;
  if (local_c4 == 4) {
    do {
      sVar15 = sVar15 - 1;
      uVar13 = *(uint *)((long)puVar17 + sVar15 * 4);
      uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
      puVar17[sVar15] = (long)(int)(uVar13 >> 0x10 | uVar13 << 0x10);
    } while (sVar15 != 0);
  }
  else {
    puVar19 = puVar17;
    do {
      uVar33 = (*puVar19 & 0xff00ff00ff00ff00) >> 8 | (*puVar19 & 0xff00ff00ff00ff) << 8;
      uVar33 = (uVar33 & 0xffff0000ffff0000) >> 0x10 | (uVar33 & 0xffff0000ffff) << 0x10;
      puVar25 = puVar19 + 1;
      *puVar19 = uVar33 >> 0x20 | uVar33 << 0x20;
      puVar19 = puVar25;
    } while (puVar17 + sVar15 != puVar25);
  }
LAB_0018f888:
  uVar33 = 0;
  do {
    sVar15 = fread_unlocked(&local_b8,1,4,__stream);
    if (sVar15 != 4) goto LAB_0018f458;
    pbVar2 = (byte *)__stream->_IO_read_ptr;
    if (pbVar2 < __stream->_IO_read_end) {
      __stream->_IO_read_ptr = (char *)(pbVar2 + 1);
      uVar13 = (uint)*pbVar2;
    }
    else {
      uVar13 = __uflow(__stream);
    }
    if (1 < uVar13) goto LAB_0018f458;
    *(char *)(DAT_00249850 + uVar33 * 2 + 1) = (char)uVar13;
    pbVar2 = (byte *)__stream->_IO_read_ptr;
    if (pbVar2 < __stream->_IO_read_end) {
      __stream->_IO_read_ptr = (char *)(pbVar2 + 1);
      uVar13 = (uint)*pbVar2;
    }
    else {
      uVar13 = __uflow(__stream);
    }
    plVar23 = DAT_00249850;
    uVar31 = DAT_00249838;
    if (__n < (ulong)(long)(int)uVar13) goto LAB_0018f458;
    uVar1 = uVar33 + 1;
    *(char *)((long)DAT_00249850 + uVar33 * 0x10 + 9) = (char)uVar13;
    uVar13 = (local_b8 & 0xff00ff00) >> 8 | (local_b8 & 0xff00ff) << 8;
    plVar23[uVar33 * 2] = (long)(int)(uVar13 >> 0x10 | uVar13 << 0x10);
    uVar33 = uVar1;
  } while (uVar1 < uVar31);
LAB_0018f944:
  sVar15 = fread_unlocked(DAT_00249858,1,__n,__stream);
  if (sVar15 != __n) goto LAB_0018f458;
  if (DAT_00249840 == 0) {
LAB_0018fa40:
    uVar33 = 0;
    if (uVar27 != 0) {
      do {
        pbVar2 = (byte *)__stream->_IO_read_ptr;
        if (pbVar2 < __stream->_IO_read_end) {
          __stream->_IO_read_ptr = (char *)(pbVar2 + 1);
          uVar13 = (uint)*pbVar2;
        }
        else {
          uVar13 = __uflow(__stream);
          if (uVar13 == 0xffffffff) goto LAB_0018f458;
        }
        lVar30 = uVar33 * 0x10;
        uVar33 = uVar33 + 1;
        *(bool *)((long)DAT_00249850 + lVar30 + 10) = uVar13 != 0;
      } while (uVar27 != uVar33);
    }
    uVar27 = DAT_00249838;
    puVar21 = (undefined1 *)((long)DAT_00249850 + uVar33 * 0x10 + 10);
    for (; uVar33 < uVar27; uVar33 = uVar33 + 1) {
      *puVar21 = 0;
      puVar21 = puVar21 + 0x10;
    }
    for (uVar27 = 0; uVar33 = DAT_00249838, uVar27 != uVar28; uVar27 = uVar27 + 1) {
      pbVar2 = (byte *)__stream->_IO_read_ptr;
      if (pbVar2 < __stream->_IO_read_end) {
        __stream->_IO_read_ptr = (char *)(pbVar2 + 1);
        uVar13 = (uint)*pbVar2;
      }
      else {
        uVar13 = __uflow(__stream);
        if (uVar13 == 0xffffffff) goto LAB_0018f458;
      }
      *(bool *)((long)DAT_00249850 + uVar27 * 0x10 + 0xb) = uVar13 != 0;
    }
    puVar21 = (undefined1 *)((long)DAT_00249850 + uVar27 * 0x10 + 0xb);
    for (; uVar27 < uVar33; uVar27 = uVar27 + 1) {
      *puVar21 = 0;
      puVar21 = puVar21 + 0x10;
    }
    if (DAT_00249868 != (char *)0x0) {
      pbVar2 = (byte *)__stream->_IO_read_ptr;
      if (pbVar2 < __stream->_IO_read_end) {
        __stream->_IO_read_ptr = (char *)(pbVar2 + 1);
        uVar13 = (uint)*pbVar2;
      }
      else {
        uVar13 = __uflow(__stream);
      }
      if (uVar13 == 10) {
        sVar18 = uVar32 - 1;
        sVar15 = fread_unlocked(DAT_00249868,1,sVar18,__stream);
        pcVar14 = DAT_00249868;
        if (sVar18 == sVar15) {
          DAT_00249868[sVar18] = '\0';
          if ((pcVar14 != (char *)0x0) && (*pcVar14 == '\0')) {
            DAT_00249868 = (char *)0x0;
          }
          goto LAB_0018fc60;
        }
      }
      DAT_00249868 = (char *)0x0;
    }
LAB_0018fc60:
    fclose(__stream);
    for (uVar27 = 0; uVar27 < DAT_00249838; uVar27 = uVar27 + 1) {
      FUN_0018eac0((char *)((long)DAT_00249858 +
                           (ulong)*(byte *)((long)DAT_00249850 + uVar27 * 0x10 + 9)));
    }
    tzname = (undefined *)0x0;
    PTR_DAT_00248260 = (undefined *)0x0;
    sVar15 = DAT_00249830;
    do {
      do {
        if (sVar15 == 0) goto LAB_0018fd90;
        sVar15 = sVar15 - 1;
        bVar4 = *(byte *)(DAT_00249850 + (ulong)*(byte *)((long)DAT_00249848 + sVar15) * 2 + 1);
      } while ((&tzname)[bVar4] != (undefined *)0x0);
      puVar22 = (undefined *)
                FUN_0018eac0((char *)((long)DAT_00249858 +
                                     (ulong)*(byte *)((long)DAT_00249850 +
                                                     (ulong)*(byte *)((long)DAT_00249848 + sVar15) *
                                                     0x10 + 9)));
      (&tzname)[bVar4] = puVar22;
    } while ((&tzname)[(int)(1 - (uint)bVar4)] == (undefined *)0x0);
LAB_0018fd90:
    if (tzname == (undefined *)0x0) {
      if (DAT_00249838 != 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("num_types == 1","tzfile.c",0x1ec,"__tzfile_read");
      }
      tzname = (undefined *)FUN_0018eac0(DAT_00249858);
    }
    if (PTR_DAT_00248260 == (undefined *)0x0) {
      PTR_DAT_00248260 = tzname;
    }
    plVar23 = DAT_00249858;
    do {
      plVar26 = plVar23;
      if ((char)*plVar23 != '\0') {
        do {
          plVar26 = (long *)((long)plVar26 + 1);
        } while (*(char *)plVar26 != '\0');
      }
      if (DAT_0024be28 < (ulong)((long)plVar26 - (long)plVar23)) {
        DAT_0024be28 = (long)plVar26 - (long)plVar23;
      }
      plVar23 = (long *)((long)plVar26 + 1);
    } while (plVar23 < (long *)((long)DAT_00249858 + __n));
    if (DAT_00249830 == 0) {
      DAT_00249878 = *DAT_00249850;
      DAT_00249870 = DAT_00249878;
    }
    else {
      bVar8 = false;
      bVar24 = false;
      lVar30 = 0;
      lVar29 = 0;
      DAT_00249870 = 0;
      DAT_00249878 = 0;
      bVar9 = false;
      bVar10 = false;
      sVar15 = DAT_00249830;
      do {
        sVar15 = sVar15 - 1;
        if (bVar9) {
          if (bVar24) goto LAB_0018ff10;
          plVar23 = DAT_00249850 + (ulong)*(byte *)((long)DAT_00249848 + sVar15) * 2;
          if ((char)plVar23[1] != '\0') goto LAB_0018ff30;
        }
        else {
          plVar23 = DAT_00249850 + (ulong)*(byte *)((long)DAT_00249848 + sVar15) * 2;
          if ((char)plVar23[1] == '\0') {
            lVar29 = DAT_00249850[(ulong)*(byte *)((long)DAT_00249848 + sVar15) * 2];
            bVar10 = true;
            bVar9 = true;
          }
          else {
            if (bVar24) goto LAB_0018feb0;
LAB_0018ff30:
            bVar8 = true;
            lVar30 = *plVar23;
            bVar24 = true;
          }
          if ((bool)(bVar9 & bVar24)) {
LAB_0018ff10:
            if (bVar10) {
              DAT_00249878 = lVar29;
            }
            if (bVar8) {
              DAT_00249870 = lVar30;
            }
            goto LAB_0018fe0c;
          }
        }
LAB_0018feb0:
      } while (sVar15 != 0);
      if (bVar10) {
        DAT_00249878 = lVar29;
      }
      if (bVar8) {
        DAT_00249870 = lVar30;
      }
      if (!bVar24) {
        DAT_00249870 = DAT_00249878;
      }
    }
LAB_0018fe0c:
    timezone = -DAT_00249878;
    daylight = (uint)(DAT_00249870 != DAT_00249878);
    goto LAB_0018f4fc;
  }
  uVar33 = 0;
  while( true ) {
    sVar15 = fread_unlocked(&local_b8,1,(long)local_c4,__stream);
    if (sVar15 != (long)local_c4) break;
    lVar30 = uVar33 * 0x10;
    if (local_c4 == 4) {
      uVar13 = (local_b8 & 0xff00ff00) >> 8 | (local_b8 & 0xff00ff) << 8;
      *(long *)(DAT_00249860 + lVar30) = (long)(int)(uVar13 >> 0x10 | uVar13 << 0x10);
    }
    else {
      uVar31 = (CONCAT44(uStack_b4,local_b8) & 0xff00ff00ff00ff00) >> 8 |
               (CONCAT44(uStack_b4,local_b8) & 0xff00ff00ff00ff) << 8;
      uVar31 = (uVar31 & 0xffff0000ffff0000) >> 0x10 | (uVar31 & 0xffff0000ffff) << 0x10;
      *(ulong *)(DAT_00249860 + lVar30) = uVar31 >> 0x20 | uVar31 << 0x20;
    }
    sVar15 = fread_unlocked(&local_b8,1,4,__stream);
    uVar31 = DAT_00249840;
    if (sVar15 != 4) break;
    uVar33 = uVar33 + 1;
    uVar13 = (local_b8 & 0xff00ff00) >> 8 | (local_b8 & 0xff00ff) << 8;
    *(long *)(DAT_00249860 + lVar30 + 8) = (long)(int)(uVar13 >> 0x10 | uVar13 << 0x10);
    if (uVar31 <= uVar33) goto LAB_0018fa40;
  }
LAB_0018f458:
  fclose(__stream);
  plVar23 = local_c0;
LAB_0018f24c:
  free(plVar23);
  free(DAT_002485b0);
  DAT_002485b0 = (ulong *)0x0;
  return;
}

