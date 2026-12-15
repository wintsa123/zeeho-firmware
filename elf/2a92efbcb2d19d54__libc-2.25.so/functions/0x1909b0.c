// 功能：功能未能确认；可见对 getenv、__xstat 的调用。
// rea decompile_all
// name: getdate_r
// address: 0x1909b0
// body: available
// range: 0x1909b0-0x190fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int getdate_r(char *__string,tm *__resbufp)

{
  ushort uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  FILE *__stream;
  size_t sVar6;
  __ssize_t _Var7;
  time_t tVar8;
  byte *__s;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  size_t __n;
  long lVar13;
  ulong __size;
  byte *__ptr;
  byte abStack_1f0 [128];
  char *local_108;
  size_t local_100;
  time_t tStack_f8;
  tm local_f0;
  tm local_b8;
  undefined1 auStack_80 [16];
  uint local_70;
  
  pcVar5 = getenv("DATEMSK");
  if (pcVar5 == (char *)0x0) {
    return 1;
  }
  if (*pcVar5 == '\0') {
    return 1;
  }
  iVar4 = __xstat(0,pcVar5,(stat64 *)auStack_80);
  if (iVar4 < 0) {
    return 3;
  }
  if ((local_70 & 0xf000) != 0x8000) {
    return 4;
  }
  iVar4 = access(pcVar5,4);
  if ((iVar4 < 0) || (__stream = fopen64(pcVar5,"rce"), __stream == (FILE *)0x0)) {
    return 2;
  }
  puVar3 = PTR_00246dc8;
  lVar13 = tpidr_el0;
  lVar13 = *(long *)(puVar3 + lVar13);
  __stream->_flags = __stream->_flags | 0x8000;
  uVar1 = *(ushort *)(lVar13 + (ulong)(byte)*__string * 2);
  while ((uVar1 >> 0xd & 1) != 0) {
    __string = __string + 1;
    uVar1 = *(ushort *)(lVar13 + (ulong)(byte)*__string * 2);
  }
  sVar6 = strlen(__string);
  if ((sVar6 == 0) ||
     (__n = sVar6 - 1, (*(ushort *)(lVar13 + (ulong)(byte)__string[sVar6 - 1] * 2) >> 0xd & 1) == 0)
     ) {
LAB_00190db4:
    __s = (byte *)__string;
    __ptr = (byte *)0x0;
  }
  else {
    while (__n != 0) {
      if ((*(ushort *)(lVar13 + (ulong)(byte)__string[__n - 1] * 2) >> 0xd & 1) == 0) {
        if (sVar6 <= __n) goto LAB_00190db4;
        __size = __n + 1;
        if ((__size < 0x8001) || (iVar4 = __libc_alloca_cutoff(__size), iVar4 != 0))
        goto LAB_00190ad8;
        __s = malloc(__size);
        if (__s == (byte *)0x0) {
          fclose(__stream);
          return 6;
        }
        memcpy(__s,__string,__n);
        __s[__n] = 0;
        __ptr = __s;
        goto LAB_00190b04;
      }
      __n = __n - 1;
    }
    __size = 1;
LAB_00190ad8:
    lVar13 = -(__size + 0x1e & 0xfffffffffffffff0);
    __s = abStack_1f0 + lVar13 + 0x80;
    memcpy(abStack_1f0 + lVar13 + 0x80,__string,__n);
    abStack_1f0[__n + lVar13 + 0x80] = 0;
    __ptr = (byte *)0x0;
  }
LAB_00190b04:
  pcVar5 = (char *)0x0;
  local_100 = 0;
  local_108 = (char *)0x0;
  do {
    _Var7 = getline(&local_108,&local_100,__stream);
    if (_Var7 < 0) break;
    if (local_108[_Var7 + -1] == '\n') {
      local_108[_Var7 + -1] = '\0';
    }
    __resbufp->tm_sec = -0x80000000;
    __resbufp->tm_min = -0x80000000;
    __resbufp->tm_hour = -0x80000000;
    __resbufp->tm_mday = -0x80000000;
    __resbufp->tm_mon = -0x80000000;
    __resbufp->tm_year = -0x80000000;
    __resbufp->tm_wday = -0x80000000;
    __resbufp->tm_isdst = -1;
    __resbufp->tm_gmtoff = 0;
    __resbufp->tm_zone = (char *)0x0;
    pcVar5 = strptime((char *)__s,local_108,__resbufp);
    if ((pcVar5 != (char *)0x0) && (*pcVar5 == '\0')) {
      free(__ptr);
      free(local_108);
      if (((uint)__stream->_flags >> 5 & 1) != 0) goto LAB_00190dbc;
      fclose(__stream);
      goto LAB_00190bb4;
    }
  } while (((uint)__stream->_flags >> 4 & 1) == 0);
  free(__ptr);
  free(local_108);
  if (((uint)__stream->_flags >> 5 & 1) != 0) {
LAB_00190dbc:
    fclose(__stream);
    return 5;
  }
  fclose(__stream);
  if (pcVar5 == (char *)0x0) {
    return 7;
  }
LAB_00190bb4:
  if (*pcVar5 != '\0') {
    return 7;
  }
  time(&tStack_f8);
  localtime_r(&tStack_f8,&local_f0);
  uVar11 = __resbufp->tm_wday;
  if (uVar11 < 7) {
    lVar13._0_4_ = __resbufp->tm_mon;
    lVar13._4_4_ = __resbufp->tm_year;
    bVar2 = false;
    if (lVar13 != -0x7fffffff80000000) goto LAB_00190bf4;
    if (__resbufp->tm_mday == -0x80000000) {
      __resbufp->tm_mon = local_f0.tm_mon;
      __resbufp->tm_year = local_f0.tm_year;
      bVar2 = true;
      __resbufp->tm_mday = (int)((uVar11 - local_f0.tm_wday) + 7) % 7 + local_f0.tm_mday;
      goto LAB_00190bf4;
    }
    uVar9 = __resbufp->tm_mon;
    iVar4 = __resbufp->tm_year;
  }
  else {
    bVar2 = false;
LAB_00190bf4:
    uVar9 = __resbufp->tm_mon;
    iVar4 = __resbufp->tm_year;
    if ((uVar9 < 0xc) && (__resbufp->tm_mday == -0x80000000)) {
      if (iVar4 == -0x80000000) {
        iVar4 = local_f0.tm_year - ((int)(uVar9 - local_f0.tm_mon) >> 0x1f);
        __resbufp->tm_year = iVar4;
      }
      iVar10 = 1;
      if (uVar11 != 0x80000000) {
        local_b8.tm_sec = 0;
        local_b8.tm_min = 0;
        local_b8.tm_wday = 0;
        local_b8.tm_yday = 0;
        local_b8.tm_hour = 0;
        local_b8.tm_mday = 1;
        local_b8.tm_year = iVar4;
        local_b8.tm_mon = uVar9;
        local_b8.tm_isdst = 0;
        local_b8._36_4_ = 0;
        local_b8.tm_gmtoff = 0;
        local_b8.tm_zone = (char *)0x0;
        mktime(&local_b8);
        uVar9 = __resbufp->tm_mon;
        iVar4 = __resbufp->tm_year;
        iVar10 = (int)((uVar11 - local_b8.tm_wday) + 7) % 7 + 1;
      }
      bVar2 = true;
      __resbufp->tm_mday = iVar10;
    }
  }
  if (__resbufp->tm_hour == 0x80000000) {
    lVar12._0_4_ = __resbufp->tm_sec;
    lVar12._4_4_ = __resbufp->tm_min;
    if (lVar12 == -0x7fffffff80000000) {
      __resbufp->tm_sec = local_f0.tm_sec;
      __resbufp->tm_min = local_f0.tm_min;
      __resbufp->tm_hour = local_f0.tm_hour;
      if (local_f0.tm_hour != 0x80000000) {
        uVar11 = local_f0.tm_hour;
        goto LAB_00190c28;
      }
    }
    else {
      local_f0.tm_sec = __resbufp->tm_sec;
      local_f0.tm_min = __resbufp->tm_min;
    }
    __resbufp->tm_hour = 0;
    uVar11 = 0;
  }
  else {
    local_f0.tm_sec = __resbufp->tm_sec;
    local_f0.tm_min = __resbufp->tm_min;
    uVar11 = __resbufp->tm_hour;
  }
LAB_00190c28:
  if (local_f0.tm_min == -0x80000000) {
    __resbufp->tm_min = 0;
  }
  if (local_f0.tm_sec == -0x80000000) {
    __resbufp->tm_sec = 0;
  }
  if (uVar11 < 0x18) {
    if (uVar9 == 0x80000000) {
      if ((__resbufp->tm_mday == -0x80000000) && (__resbufp->tm_wday == -0x80000000)) {
        __resbufp->tm_mday = local_f0.tm_mday - ((int)(uVar11 - local_f0.tm_hour) >> 0x1f);
        __resbufp->tm_mon = local_f0.tm_mon;
        if ((iVar4 != -0x80000000) ||
           (__resbufp->tm_year = local_f0.tm_year, local_f0.tm_mon != -0x80000000))
        goto LAB_00190d4c;
        bVar2 = true;
        __resbufp->tm_mon = -0x80000000;
      }
      else {
        if (iVar4 != -0x80000000) goto LAB_00190d14;
        __resbufp->tm_mon = local_f0.tm_mon;
        __resbufp->tm_year = local_f0.tm_year;
      }
    }
    else if (iVar4 == -0x80000000) goto LAB_00190d00;
  }
  else {
    if (iVar4 == -0x80000000) {
LAB_00190d00:
      __resbufp->tm_year = local_f0.tm_year;
    }
    if (uVar9 == 0x80000000) {
LAB_00190d14:
      __resbufp->tm_mon = local_f0.tm_mon;
    }
  }
  if (bVar2) goto LAB_00190d4c;
  iVar4 = __resbufp->tm_mday;
  iVar10 = __resbufp->tm_mon;
  if (iVar10 == 5) {
LAB_00190edc:
    if (0x1d < iVar4 - 1U) {
      return 8;
    }
  }
  else {
    if (iVar10 < 6) {
      if (iVar10 != 2) {
        if (iVar10 < 3) {
          if (iVar10 != 0) {
            if (iVar10 != 1) {
              return 8;
            }
            if (iVar4 < 1) {
              return 8;
            }
            iVar10 = 0x1c;
            uVar11 = __resbufp->tm_year + 0x76c;
            if ((uVar11 & 3) == 0) {
              if ((int)uVar11 % 100 == 0) {
                iVar10 = ((int)uVar11 % 400 == 0) + 0x1c;
              }
              else {
                iVar10 = 0x1d;
              }
            }
            if (iVar10 < iVar4) {
              return 8;
            }
            goto LAB_00190d4c;
          }
        }
        else {
          if (iVar10 == 3) goto LAB_00190edc;
          if (iVar10 != 4) {
            return 8;
          }
        }
      }
    }
    else {
      if (iVar10 == 8) goto LAB_00190edc;
      if (7 < iVar10) {
        if (iVar10 == 10) goto LAB_00190edc;
        if ((9 < iVar10) && (iVar10 != 0xb)) {
          return 8;
        }
      }
    }
    if (0x1e < iVar4 - 1U) {
      return 8;
    }
  }
LAB_00190d4c:
  tVar8 = mktime(__resbufp);
  if (tVar8 == -1) {
    return 8;
  }
  return 0;
}

