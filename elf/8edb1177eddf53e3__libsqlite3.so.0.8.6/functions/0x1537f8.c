// 功能：功能未能确认；可见对 memcmp、sqlite3_malloc64 的调用。
// rea decompile_all
// name: FUN_001537f8
// address: 0x1537f8
// body: available
// range: 0x1537f8-0x153d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001537f8(char *param_1,void *param_2,uint *param_3,long *param_4,long *param_5,
            undefined8 *param_6)

{
  char *__s1;
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  void *__dest;
  byte bVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  int iVar12;
  ulong uVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  size_t __n;
  uint uVar17;
  char *pcVar18;
  undefined **local_48;
  undefined **local_40;
  char *local_38;
  uint local_4;
  
  uVar17 = *param_3;
  iVar3 = FUN_0011a6a4(param_2);
  if (((((uVar17 >> 6 & 1) == 0) && (DAT_001cb6c4 == 0)) || (iVar3 < 5)) ||
     (iVar4 = memcmp(param_2,"file:",5), iVar4 != 0)) {
    __dest = (void *)sqlite3_malloc64((long)(iVar3 + 2));
    if (__dest == (void *)0x0) {
      return 7;
    }
    __n = (size_t)iVar3;
    if (iVar3 != 0) {
      memcpy(__dest,param_2,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    uVar17 = uVar17 & 0xffffffbf;
    *(undefined1 *)((long)__dest + __n + 1) = 0;
    goto LAB_00153974;
  }
  lVar6 = (long)(iVar3 + 2);
  uVar17 = uVar17 | 0x40;
  lVar8 = 0;
  do {
    pcVar18 = (char *)((long)param_2 + lVar8);
    lVar8 = lVar8 + 1;
    if (*pcVar18 == '&') {
      lVar6 = lVar6 + 1;
    }
  } while ((int)lVar8 < iVar3);
  __dest = (void *)sqlite3_malloc64(lVar6);
  if (__dest == (void *)0x0) {
    return 7;
  }
  if ((*(char *)((long)param_2 + 5) != '/') || (*(char *)((long)param_2 + 6) != '/')) {
    iVar3 = 5;
LAB_001538d4:
    puVar14 = &DAT_001aa320;
    uVar13 = 0;
    uVar15 = 1;
    uVar16 = 0x3d;
    iVar4 = 0;
LAB_001538ec:
    do {
      iVar12 = (int)uVar13;
      bVar7 = *(byte *)((long)param_2 + (long)iVar3);
      if ((bVar7 == 0) || (bVar7 == 0x23)) goto LAB_001538fc;
      iVar9 = iVar3 + 1;
      if (((bVar7 != 0x25) ||
          (((byte)puVar14[(int)(uint)*(byte *)((long)param_2 + (long)iVar9)] >> 3 & 1) == 0)) ||
         (((byte)puVar14[*(byte *)((long)param_2 + (long)iVar9 + 1)] >> 3 & 1) == 0)) {
        iVar3 = iVar9;
        if ((iVar4 == 1) && (bVar7 == 0x26 || (uint)bVar7 == (uint)uVar16)) {
          lVar8 = (long)iVar12;
          if (*(char *)((long)__dest + lVar8 + -1) == '\0') {
            lVar8 = (long)iVar9;
            do {
              iVar3 = (int)lVar8;
              if (*(char *)((long)param_2 + lVar8) == '#' ||
                  *(char *)((long)param_2 + lVar8) == '\0') break;
              lVar6 = lVar8 + -1;
              lVar8 = lVar8 + 1;
            } while (*(char *)((long)param_2 + lVar6) != '&');
            goto LAB_001538ec;
          }
          if (bVar7 == 0x26) {
            iVar12 = iVar12 + 1;
            *(undefined1 *)((long)__dest + lVar8) = 0;
          }
          else {
            iVar4 = 2;
          }
        }
        else {
          if (!(bVar7 == 0x3f && iVar4 == 0)) {
            if (bVar7 == 0x26 && iVar4 == 2) {
              iVar4 = (int)uVar15;
              bVar7 = 0;
            }
            goto LAB_00153ab8;
          }
          iVar4 = 1;
        }
        bVar7 = 0;
LAB_00153ab8:
        *(byte *)((long)__dest + (long)iVar12) = bVar7;
        uVar13 = (ulong)(iVar12 + 1);
        goto LAB_001538ec;
      }
      uVar5 = FUN_001134c8();
      iVar9 = (uVar5 & 0xff) << 4;
      iVar10 = iVar3 + 3;
      uVar5 = FUN_001134c8(*(undefined1 *)((long)param_2 + (long)(iVar3 + 2)));
      iVar12 = (int)uVar13;
      iVar9 = iVar9 + (uVar5 & 0xff);
      if (iVar9 != 0) {
        bVar7 = (byte)iVar9;
        iVar3 = iVar10;
        goto LAB_00153ab8;
      }
      lVar8 = (long)iVar10;
      do {
        cVar2 = *(char *)((long)param_2 + lVar8);
        iVar3 = (int)lVar8;
        if ((cVar2 == '\0') || (cVar2 == '#')) goto LAB_001538ec;
        if (cVar2 == '?' && iVar4 == 0) {
          iVar4 = 0;
          goto LAB_001538ec;
        }
        if ((iVar4 == 1) && (cVar2 == '=' || cVar2 == '&')) goto LAB_001538ec;
        lVar8 = lVar8 + 1;
      } while (cVar2 != '&' || iVar4 != 2);
      iVar4 = 2;
    } while( true );
  }
  lVar8 = 7;
  do {
    pcVar18 = (char *)((long)param_2 + lVar8);
    iVar3 = (int)lVar8;
    lVar8 = lVar8 + 1;
  } while (*pcVar18 != '/' && *pcVar18 != '\0');
  if ((iVar3 == 7) ||
     ((iVar3 == 0x10 && (iVar4 = memcmp("localhost",(void *)((long)param_2 + 7),9), iVar4 == 0))))
  goto LAB_001538d4;
  uVar15 = sqlite3_mprintf("invalid uri authority: %.*s",iVar3 + -7,(void *)((long)param_2 + 7));
  goto LAB_00153a04;
LAB_001538fc:
  if (iVar4 == 1) {
    *(undefined1 *)((long)__dest + (long)iVar12) = 0;
    iVar12 = iVar12 + 1;
  }
  *(undefined1 *)((long)__dest + (long)iVar12) = 0;
  *(undefined1 *)((long)__dest + (long)(iVar12 + 1)) = 0;
  iVar3 = FUN_0011a6a4(__dest);
  local_38 = "access";
  local_48 = &PTR_s_shared_001cc980;
  local_40 = &PTR_DAT_001cc930;
  pcVar18 = (char *)((long)__dest + (long)iVar3 + 1);
  while (*pcVar18 != '\0') {
    iVar3 = FUN_0011a6a4(pcVar18);
    __s1 = pcVar18 + (long)iVar3 + 1;
    iVar4 = FUN_0011a6a4(__s1);
    if (iVar3 == 3) {
      iVar3 = memcmp(&DAT_001b2ad4,pcVar18,3);
      if (iVar3 == 0) {
        param_1 = __s1;
      }
    }
    else if (iVar3 == 5) {
      iVar3 = memcmp("cache",pcVar18,5);
      if (iVar3 == 0) {
        uVar5 = 0x60000;
        local_4 = 0x60000;
        ppuVar11 = local_48;
        pcVar18 = "cache";
        goto LAB_00153d08;
      }
    }
    else if ((iVar3 == 4) && (iVar3 = memcmp("mode",pcVar18,4), iVar3 == 0)) {
      uVar5 = uVar17 & 0x87;
      local_4 = 0x87;
      ppuVar11 = local_40;
      pcVar18 = local_38;
LAB_00153d08:
      while( true ) {
        puVar14 = *ppuVar11;
        if (puVar14 == (undefined *)0x0) goto LAB_00153c2c;
        iVar3 = FUN_0011a6a4(puVar14);
        if ((iVar3 == iVar4) && (iVar3 = memcmp(__s1,puVar14,(long)iVar4), iVar3 == 0)) break;
        ppuVar11 = ppuVar11 + 2;
      }
      uVar1 = *(uint *)(ppuVar11 + 1);
      if (uVar1 == 0) {
LAB_00153c2c:
        uVar15 = sqlite3_mprintf("no such %s mode: %s",pcVar18,__s1);
        goto LAB_00153a04;
      }
      if ((int)uVar5 < (int)(uVar1 & 0xffffff7f)) {
        uVar16 = 3;
        uVar15 = sqlite3_mprintf("%s mode not allowed: %s",pcVar18,__s1);
        *param_6 = uVar15;
        goto LAB_00153c6c;
      }
      uVar17 = uVar1 | uVar17 & (local_4 ^ 0xffffffff);
    }
    pcVar18 = __s1 + (long)iVar4 + 1;
  }
LAB_00153974:
  lVar8 = sqlite3_vfs_find(param_1);
  *param_4 = lVar8;
  if (lVar8 != 0) {
    uVar16 = 0;
    goto LAB_00153cc8;
  }
  uVar15 = sqlite3_mprintf("no such vfs: %s",param_1);
LAB_00153a04:
  uVar16 = 1;
  *param_6 = uVar15;
LAB_00153c6c:
  sqlite3_free(__dest);
  __dest = (void *)0x0;
LAB_00153cc8:
  *param_3 = uVar17;
  *param_5 = (long)__dest;
  return uVar16;
}

