// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: glob
// address: 0x1a0158
// body: available
// range: 0x1a0158-0x1a1827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1a17f8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int glob(char *__pattern,int __flags,__errfunc *__errfunc,glob64_t *__pglob)

{
  char *__s;
  undefined4 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined *puVar5;
  bool bVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  bool bVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  size_t sVar17;
  char *pcVar18;
  void *pvVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  char **ppcVar23;
  char *pcVar24;
  byte *pbVar25;
  size_t sVar26;
  long lVar27;
  char cVar28;
  size_t sVar29;
  char **ppcVar30;
  uint uVar31;
  uint uVar32;
  byte *pbVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  byte *pbVar38;
  uint uVar39;
  char acStack_2b0 [128];
  char *local_190;
  byte *local_188;
  char *local_180;
  size_t local_178;
  glob_t *local_170;
  ulong local_168;
  uint local_154;
  glob64_t local_148;
  undefined1 local_100 [144];
  uint local_70;
  
  pcVar22 = acStack_2b0 + 0x80;
  pcVar24 = acStack_2b0 + 0x80;
  if ((__pattern == (char *)0x0 || __pglob == (glob64_t *)0x0) || ((__flags & 0xffff8100U) != 0)) {
    puVar5 = PTR_00246e40;
    lVar36 = tpidr_el0;
    *(undefined4 *)(puVar5 + lVar36) = 0x16;
    return 0xffffffff;
  }
  uVar31 = __flags;
  if (*__pattern != '\0') {
    sVar17 = strlen(__pattern);
    uVar31 = __flags | 0x2000;
    if (__pattern[sVar17 - 1] != '/') {
      uVar31 = __flags;
    }
  }
  if ((uVar31 >> 3 & 1) == 0) {
    __pglob->gl_offs = 0;
    if ((uVar31 & 0x20) == 0) {
      __pglob->gl_pathc = 0;
      __pglob->gl_pathv = (char **)0x0;
    }
  }
  else if ((uVar31 & 0x20) == 0) {
    __pglob->gl_pathc = 0;
    if (0x1ffffffffffffffe < __pglob->gl_offs) {
      return 1;
    }
    lVar36 = __pglob->gl_offs + 1;
    ppcVar23 = malloc(lVar36 * 8);
    __pglob->gl_pathv = ppcVar23;
    lVar27 = 0;
    if (ppcVar23 == (char **)0x0) {
      return 1;
    }
    do {
      ppcVar23[lVar27] = (char *)0x0;
      lVar27 = lVar27 + 1;
    } while (lVar36 != lVar27);
  }
  local_154 = 0;
  if ((uVar31 >> 10 & 1) != 0) {
    if ((uVar31 >> 6 & 1) == 0) {
      cVar28 = *__pattern;
      pcVar18 = __pattern;
      while (cVar28 != '\0') {
        while (cVar28 == '\\') {
          if (pcVar18[1] == '\0') goto LAB_001a03c0;
          pcVar18 = pcVar18 + 2;
          cVar28 = *pcVar18;
          if (cVar28 == '\0') goto LAB_001a03c0;
        }
        if (cVar28 == '{') goto LAB_001a01f4;
        pcVar18 = pcVar18 + 1;
        cVar28 = *pcVar18;
      }
    }
    else {
      pcVar18 = strchr(__pattern,0x7b);
      if (pcVar18 != (char *)0x0) {
LAB_001a01f4:
        sVar17 = strlen(__pattern);
        uVar34 = sVar17 - 1;
        if ((0x8000 < uVar34) && (iVar16 = __libc_alloca_cutoff(uVar34), iVar16 == 0)) {
          pcVar24 = malloc(uVar34);
          if (pcVar24 == (char *)0x0) {
            return 1;
          }
          pvVar19 = memcpy(pcVar24,__pattern,(long)pcVar18 - (long)__pattern);
          uVar34 = 0;
          pcVar20 = (char *)FUN_0019f7a8(pcVar18 + 1,uVar31);
          pcVar21 = acStack_2b0 + 0x80;
          if (pcVar20 != (char *)0x0) {
            pvVar19 = (void *)((long)pvVar19 + ((long)pcVar18 - (long)__pattern));
            bVar3 = false;
            goto LAB_001a0254;
          }
          goto LAB_001a0948;
        }
        lVar36 = -(sVar17 + 0x1d & 0xfffffffffffffff0);
        pcVar22 = acStack_2b0 + lVar36 + 0x80;
        pcVar24 = acStack_2b0 + lVar36 + 0x80;
        pvVar19 = memcpy(acStack_2b0 + lVar36 + 0x80,__pattern,(long)pcVar18 - (long)__pattern);
        pcVar20 = (char *)FUN_0019f7a8(pcVar18 + 1,uVar31);
        if (pcVar20 != (char *)0x0) {
          pvVar19 = (void *)((long)pvVar19 + ((long)pcVar18 - (long)__pattern));
          bVar3 = true;
          pcVar22 = acStack_2b0 + lVar36 + 0x80;
LAB_001a0254:
          pcVar18 = pcVar18 + 1;
          pcVar21 = pcVar20;
LAB_001a0268:
          __s = pcVar21 + 1;
          if (*pcVar21 != '}') goto LAB_001a025c;
          sVar17 = strlen(__s);
          sVar29 = __pglob->gl_pathc;
          while( true ) {
            memcpy(pvVar19,pcVar18,(long)pcVar20 - (long)pcVar18);
            memcpy((void *)((long)pvVar19 + ((long)pcVar20 - (long)pcVar18)),__s,sVar17 + 1);
            uVar14 = glob(pcVar24,uVar31 & 0xfffff7cf | 0x20,__errfunc,__pglob);
            if (uVar14 != 0 && uVar14 != 3) {
              if (!bVar3) {
                free(pcVar24);
              }
              if ((uVar31 & 0x20) == 0) {
                globfree((glob_t *)__pglob);
                __pglob->gl_pathc = 0;
                return uVar14;
              }
              return uVar14;
            }
            if (*pcVar20 == '}') break;
            pcVar18 = pcVar20 + 1;
            pcVar20 = (char *)FUN_0019f7a8(pcVar18,uVar31);
            if (pcVar20 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("next != NULL","../posix/glob.c",0x1c5,"glob");
            }
          }
          if (!bVar3) {
            free(pcVar24);
          }
          sVar17 = __pglob->gl_pathc;
          if (sVar17 != sVar29) {
            return 0;
          }
          pcVar24 = pcVar22;
          if ((uVar31 & 0x810) == 0) {
            return 3;
          }
          goto LAB_001a03c8;
        }
        goto LAB_001a0950;
      }
    }
  }
LAB_001a03c0:
  sVar17 = __pglob->gl_pathc;
  uVar34 = 0;
LAB_001a03c8:
  pcVar22 = rindex(__pattern,0x2f);
  sVar29 = __pglob->gl_offs;
  local_168 = sVar17 + sVar29;
  uVar14 = uVar31;
  if (pcVar22 == (char *)0x0) {
    if (((uVar31 & 0x5000) != 0) && (*__pattern == '~')) {
      sVar17 = strlen(__pattern);
      uVar39 = 0;
      pcVar22 = (char *)0x0;
      pbVar33 = (byte *)__pattern;
LAB_001a0838:
      bVar2 = pbVar33[1];
      pbVar12 = pbVar33;
      if (!(bVar2 == 0x2f || bVar2 == 0)) {
        if ((uVar31 >> 6 & 1) == 0) {
          if ((bVar2 == 0x5c) && (!(pbVar33[2] != 0x2f && pbVar33[2] != 0))) goto LAB_001a0de8;
          local_170 = (glob_t *)strchr((char *)pbVar33,0x2f);
          if (local_170 != (glob_t *)0x0) {
            sVar29 = (long)local_170 - (long)pbVar33;
            pcVar18 = memchr(pbVar33,0x5c,sVar29);
            goto LAB_001a086c;
          }
          pcVar18 = strchr((char *)pbVar33,0x5c);
          if (pcVar18 != (char *)0x0) {
            local_170 = rawmemchr(pcVar18,0);
            goto LAB_001a0860;
          }
LAB_001a1268:
          local_188 = pbVar33 + 1;
          local_190._0_4_ = 0;
          local_170 = (glob_t *)0x0;
        }
        else {
          pcVar18 = (char *)0x0;
          local_170 = (glob_t *)strchr((char *)pbVar33,0x2f);
LAB_001a0860:
          sVar29 = (long)local_170 - (long)pbVar33;
          if (local_170 == (glob_t *)0x0) goto LAB_001a1268;
LAB_001a086c:
          uVar37 = uVar34 + sVar29;
          if ((uVar37 < uVar34) ||
             ((0x8000 < uVar37 && (iVar16 = __libc_alloca_cutoff(uVar37), iVar16 == 0)))) {
            local_188 = malloc(sVar29);
            if (local_188 == (byte *)0x0) goto LAB_001a13c0;
            local_190._0_4_ = 1;
          }
          else {
            local_190._0_4_ = 0;
            lVar36 = -(sVar29 + 0x1e & 0xfffffffffffffff0);
            local_188 = (byte *)(pcVar24 + lVar36);
            pcVar24 = pcVar24 + lVar36;
            uVar34 = uVar37;
          }
          if (pcVar18 == (char *)0x0) {
            pvVar19 = memcpy(local_188,pbVar33 + 1,sVar29 - 1);
            *(undefined1 *)((long)pvVar19 + (sVar29 - 1)) = 0;
          }
          else {
            pvVar19 = memcpy(local_188,pbVar33 + 1,(size_t)(pcVar18 + (-1 - (long)pbVar33)));
            pcVar21 = (char *)((long)pvVar19 + (long)(pcVar18 + (-1 - (long)pbVar33)));
            while (local_170 != (glob_t *)pcVar18) {
              pcVar20 = pcVar18 + 1;
              cVar28 = *pcVar18;
              if (cVar28 == '\\') {
                if ((glob_t *)pcVar20 == local_170) {
                  if (pcVar22 == (char *)0x0) {
                    *pcVar21 = '\\';
                    pcVar21 = pcVar21 + 1;
                  }
                  break;
                }
                cVar28 = pcVar18[1];
                pcVar20 = pcVar18 + 2;
              }
              *pcVar21 = cVar28;
              pcVar21 = pcVar21 + 1;
              pcVar18 = pcVar20;
            }
            *pcVar21 = '\0';
          }
        }
        puVar5 = PTR_00246e40;
        lVar36 = tpidr_el0;
        sVar29 = sysconf(0x46);
        uVar37 = uVar34 + sVar29;
        uVar1 = *(undefined4 *)(puVar5 + lVar36);
        if ((uVar37 < uVar34) ||
           ((0x8000 < uVar37 && (iVar16 = __libc_alloca_cutoff(uVar37), iVar16 == 0)))) {
          pcVar18 = malloc(sVar29);
          local_180 = pcVar18;
          if (pcVar18 == (char *)0x0) {
LAB_001a11a4:
            local_154 = 1;
            if ((uint)local_190 != 0) {
              local_154 = (uint)local_190;
              free(local_188);
            }
            goto LAB_001a07e4;
          }
        }
        else {
          local_180 = (char *)0x0;
          lVar27 = -(sVar29 + 0x1e & 0xfffffffffffffff0);
          pcVar18 = pcVar24 + lVar27;
          pcVar24 = pcVar24 + lVar27;
          uVar34 = uVar37;
        }
        puVar10 = pcVar24;
        while( true ) {
          iVar16 = getpwnam_r((char *)local_188,(passwd *)(local_100 + 0x80),pcVar18,sVar29,
                              (passwd **)local_100);
          uVar8 = local_100._0_8_;
          if (iVar16 == 0) break;
          if (*(int *)(puVar5 + lVar36) != 0x22) {
            local_100._0_8_ = (passwd *)0x0;
            if ((uint)local_190 != 0) {
              free(local_188);
            }
            goto LAB_001a1384;
          }
          uVar37 = sVar29 * 2;
          if (((local_180 != (char *)0x0 || uVar37 < sVar29) ||
              (uVar35 = uVar34 + uVar37, uVar35 < uVar34)) ||
             ((0x8000 < uVar35 && (iVar16 = __libc_alloca_cutoff(uVar35), iVar16 == 0)))) {
            if ((uVar37 < sVar29) || (pcVar24 = realloc(local_180,uVar37), pcVar24 == (char *)0x0))
            {
              free(local_180);
              goto LAB_001a11a4;
            }
            puVar11 = puVar10;
            uVar35 = uVar34;
            uVar37 = sVar29;
            pcVar21 = pcVar24;
          }
          else {
            uVar37 = uVar37 + 0xf & 0xfffffffffffffff0;
            lVar27 = -(uVar37 + 0x10);
            puVar11 = puVar10 + lVar27;
            pcVar21 = puVar10 + lVar27;
            if (pcVar18 == puVar10 + uVar37 + lVar27) {
              uVar37 = sVar29 + uVar37;
              pcVar24 = (char *)0x0;
            }
            else {
              pcVar24 = (char *)0x0;
              puVar11 = puVar10 + lVar27;
              pcVar21 = puVar10 + lVar27;
            }
          }
          *(undefined4 *)(puVar5 + lVar36) = uVar1;
          puVar10 = puVar11;
          local_180 = pcVar24;
          uVar34 = uVar35;
          sVar29 = uVar37;
          pcVar18 = pcVar21;
        }
        if ((uint)local_190 != 0) {
          free(local_188);
        }
        if ((passwd *)uVar8 == (passwd *)0x0) {
LAB_001a1384:
          local_170._0_4_ = uVar31 & 0x4000;
          free(local_180);
          uVar32 = (uint)local_170;
          if ((uVar31 >> 0xe & 1) != 0) goto LAB_001a07dc;
        }
        else {
          sVar29 = strlen(*(char **)(uVar8 + 0x20));
          if (local_170 == (glob_t *)0x0) {
            local_178 = 0;
            sVar17 = sVar29;
          }
          else {
            local_178 = strlen((char *)local_170);
            sVar17 = sVar29 + local_178;
          }
          if (uVar39 != 0) {
            free(pbVar33);
          }
          uVar37 = uVar34 + sVar17 + 1;
          if ((uVar37 < uVar34) ||
             ((0x8000 < uVar37 && (iVar16 = __libc_alloca_cutoff(uVar37), iVar16 == 0)))) {
            pbVar12 = malloc(sVar17 + 1);
            if (pbVar12 == (byte *)0x0) {
              free(local_180);
              return 1;
            }
            uVar39 = 1;
          }
          else {
            uVar39 = 0;
            pbVar12 = puVar10 + -(sVar17 + 0x1f & 0xfffffffffffffff0);
            uVar34 = uVar37;
          }
          pvVar19 = memcpy(pbVar12,*(char **)(uVar8 + 0x20),sVar29);
          memcpy((void *)((long)pvVar19 + sVar29),local_170,local_178);
          *(undefined1 *)((long)((long)pvVar19 + sVar29) + local_178) = 0;
          free(local_180);
          uVar32 = 1;
        }
        goto LAB_001a0464;
      }
LAB_001a0de8:
      pbVar25 = (byte *)getenv("HOME");
      pbVar38 = pbVar25;
      if ((pbVar25 != (byte *)0x0) && (*pbVar25 != 0)) {
LAB_001a1260:
        uVar32 = 0;
LAB_001a0e68:
        if (pbVar33[1] == 0) {
          if (uVar39 != 0) {
            free(pbVar33);
          }
          sVar17 = strlen((char *)pbVar38);
          pbVar12 = pbVar38;
          uVar39 = uVar32;
          uVar32 = 1;
        }
        else {
          sVar26 = strlen((char *)pbVar38);
          sVar29 = sVar17 + sVar26;
          uVar37 = uVar34 + sVar29;
          if ((uVar37 < uVar34) ||
             ((0x8000 < uVar37 && (iVar16 = __libc_alloca_cutoff(uVar37), iVar16 == 0)))) {
            local_170._0_4_ = 1;
            pbVar12 = malloc(sVar29);
            if (pbVar12 == (byte *)0x0) {
              local_154 = 1;
              pbVar12 = pbVar33;
              if (uVar32 != 0) {
                free(pbVar38);
                local_154 = uVar32;
              }
              goto LAB_001a07e4;
            }
          }
          else {
            local_170._0_4_ = 0;
            pbVar12 = (byte *)(pcVar24 + -(sVar29 + 0x1e & 0xfffffffffffffff0));
            uVar34 = uVar37;
          }
          pvVar19 = memcpy(pbVar12,pbVar38,sVar26);
          memcpy((void *)((long)pvVar19 + sVar26),pbVar33 + 1,sVar17);
          if (uVar39 != 0) {
            free(pbVar33);
          }
          sVar17 = sVar29 - 1;
          uVar39 = (uint)local_170;
          if (uVar32 == 0) {
            uVar32 = 1;
          }
          else {
            free(pbVar38);
          }
        }
        goto LAB_001a0464;
      }
      lVar36 = sysconf(0x47);
      sVar29 = lVar36 + 1;
      if (sVar29 == 0) {
        sVar29 = 0x14;
      }
      uVar37 = uVar34 + sVar29;
      if ((uVar34 <= uVar37) &&
         ((uVar37 < 0x8001 || (iVar16 = __libc_alloca_cutoff(uVar37), iVar16 != 0)))) {
        lVar36 = -(sVar29 + 0x1e & 0xfffffffffffffff0);
        puVar9 = pcVar24 + lVar36;
        local_170 = (glob_t *)(pcVar24 + lVar36);
        iVar16 = getlogin_r(pcVar24 + lVar36,sVar29);
        bVar3 = false;
        pcVar24 = pcVar24 + lVar36;
        uVar34 = uVar37;
        puVar10 = puVar9;
        if (iVar16 != 0) goto joined_r0x001a1254;
LAB_001a0e90:
        puVar5 = PTR_00246e40;
        lVar36 = tpidr_el0;
        sVar29 = sysconf(0x46);
        uVar37 = uVar34 + sVar29;
        uVar1 = *(undefined4 *)(puVar5 + lVar36);
        if ((uVar37 < uVar34) ||
           ((0x8000 < uVar37 && (iVar16 = __libc_alloca_cutoff(uVar37), iVar16 == 0)))) {
          local_190 = malloc(sVar29);
          if (local_190 == (char *)0x0) {
LAB_001a13b0:
            if (bVar3) {
              free(local_170);
            }
            goto LAB_001a13c0;
          }
          local_188 = (byte *)local_190;
        }
        else {
          lVar27 = -(sVar29 + 0x1e & 0xfffffffffffffff0);
          local_190 = pcVar24 + lVar27;
          local_188 = (byte *)0x0;
          pcVar24 = pcVar24 + lVar27;
          uVar34 = uVar37;
        }
        while( true ) {
          iVar16 = getpwnam_r((char *)local_170,(passwd *)(local_100 + 0x80),local_190,sVar29,
                              (passwd **)local_100);
          uVar8 = local_100._0_8_;
          if (iVar16 == 0) break;
          if (*(int *)(puVar5 + lVar36) != 0x22) {
            local_100._0_8_ = (passwd *)0x0;
            if (bVar3) {
              free(local_170);
            }
            goto LAB_001a124c;
          }
          uVar37 = sVar29 * 2;
          if (((local_188 != (byte *)0x0 || uVar37 < sVar29) ||
              (uVar35 = uVar34 + uVar37, uVar35 < uVar34)) ||
             ((0x8000 < uVar35 && (iVar16 = __libc_alloca_cutoff(uVar35), iVar16 == 0)))) {
            if ((uVar37 < sVar29) || (pcVar18 = realloc(local_188,uVar37), pcVar18 == (char *)0x0))
            {
              free(local_188);
              goto LAB_001a13b0;
            }
            puVar10 = pcVar24;
            local_190 = pcVar18;
            uVar35 = uVar34;
          }
          else {
            lVar27 = -((uVar37 + 0xf & 0xfffffffffffffff0) + 0x10);
            puVar10 = pcVar24 + lVar27;
            local_190 = pcVar24 + lVar27;
            pcVar18 = (char *)0x0;
          }
          *(undefined4 *)(puVar5 + lVar36) = uVar1;
          pcVar24 = puVar10;
          local_188 = (byte *)pcVar18;
          uVar34 = uVar35;
          sVar29 = uVar37;
        }
        if (bVar3) {
          free(local_170);
        }
        if (((passwd *)uVar8 == (passwd *)0x0) ||
           (pbVar25 = *(byte **)(uVar8 + 0x20), local_188 == (byte *)0x0)) {
LAB_001a124c:
          free(local_188);
          puVar10 = pcVar24;
          pbVar38 = pbVar25;
          goto joined_r0x001a1254;
        }
        sVar26 = strlen((char *)pbVar25);
        sVar29 = sVar26 + 1;
        uVar37 = uVar34 + sVar29;
        if ((uVar37 < uVar34) ||
           ((0x8000 < uVar37 && (iVar16 = __libc_alloca_cutoff(uVar37), iVar16 == 0)))) {
          pbVar38 = malloc(sVar29);
          if (pbVar38 == (byte *)0x0) {
            free(local_190);
            goto LAB_001a13c0;
          }
          uVar32 = 1;
        }
        else {
          lVar36 = -(sVar26 + 0x1f & 0xfffffffffffffff0);
          pbVar38 = (byte *)(pcVar24 + lVar36);
          uVar32 = 0;
          pcVar24 = pcVar24 + lVar36;
          uVar34 = uVar37;
        }
        memcpy(pbVar38,pbVar25,sVar29);
        free(local_188);
        if (*pbVar38 == 0) {
          if (uVar32 != 0) {
            free(pbVar38);
          }
          goto LAB_001a0e58;
        }
        goto LAB_001a0e68;
      }
      local_170 = malloc(sVar29);
      if (local_170 == (glob_t *)0x0) {
LAB_001a13c0:
        local_154 = 1;
        goto LAB_001a07e4;
      }
      bVar3 = true;
      iVar16 = getlogin_r((char *)local_170,sVar29);
      if (iVar16 == 0) goto LAB_001a0e90;
      free(local_170);
      puVar10 = pcVar24;
joined_r0x001a1254:
      pcVar24 = puVar10;
      if ((pbVar38 != (byte *)0x0) && (*pbVar38 != 0)) goto LAB_001a1260;
LAB_001a0e58:
      uVar32 = uVar31 & 0x4000;
      if ((uVar31 >> 0xe & 1) == 0) {
        pbVar38 = &DAT_0021e970;
        goto LAB_001a0e68;
      }
LAB_001a07dc:
      local_154 = 3;
      pbVar12 = pbVar33;
      goto LAB_001a07e4;
    }
    if (*__pattern != '\0') {
      pbVar33 = (byte *)0x220460;
      uVar39 = 0;
      uVar32 = 0;
      sVar17 = 0;
      pcVar22 = __pattern;
      goto LAB_001a0520;
    }
    uVar39 = 0;
    pbVar12 = (byte *)0x0;
    local_148.gl_pathv = (char **)0x0;
LAB_001a0bb0:
    local_170 = (glob_t *)&local_148;
    pbVar33 = pbVar12;
    if ((uVar31 & 0x10) == 0) {
      local_154 = 3;
      globfree(local_170);
      goto LAB_001a07e4;
    }
LAB_001a05d0:
    local_170 = (glob_t *)&local_148;
    uVar34 = sVar17 + sVar29;
    if ((0x1ffffffffffffffd < uVar34) ||
       (ppcVar23 = realloc(__pglob->gl_pathv,(uVar34 + 2) * 8), ppcVar23 == (char **)0x0)) {
      local_154 = 1;
      globfree(local_170);
      pbVar12 = pbVar33;
      goto LAB_001a07e4;
    }
    __pglob->gl_pathv = ppcVar23;
    pcVar24 = strdup(__pattern);
    ppcVar30 = __pglob->gl_pathv;
    ppcVar23[uVar34] = pcVar24;
    if (ppcVar30[uVar34] == (char *)0x0) {
LAB_001a1418:
      uVar14 = 1;
LAB_001a1420:
      local_170 = (glob_t *)&local_148;
      globfree(local_170);
      globfree((glob_t *)__pglob);
      __pglob->gl_pathc = 0;
      pbVar12 = pbVar33;
      local_154 = uVar14;
      goto LAB_001a07e4;
    }
    __pglob->gl_pathc = __pglob->gl_pathc + 1;
    ppcVar30[uVar34 + 1] = (char *)0x0;
    __pglob->gl_flags = uVar14;
LAB_001a063c:
    local_170 = (glob_t *)&local_148;
    globfree(local_170);
LAB_001a0648:
    if (((uVar14 >> 1 & 1) != 0) && (local_168 < __pglob->gl_pathc + __pglob->gl_offs)) {
      lVar36 = local_168 << 3;
      uVar34 = local_168;
      do {
        pcVar24 = *(char **)((long)__pglob->gl_pathv + lVar36);
        if ((uVar14 & 0x200) == 0) {
          iVar16 = __xstat(0,pcVar24,(stat64 *)(local_100 + 0x80));
          uVar31 = local_70;
        }
        else {
          iVar16 = (*__pglob->gl_stat)(pcVar24,(stat64 *)local_100);
          uVar31 = local_100._16_4_;
        }
        if ((iVar16 == 0) && ((uVar31 & 0xf000) == 0x4000)) {
          pcVar24 = *(char **)((long)__pglob->gl_pathv + lVar36);
          sVar17 = strlen(pcVar24);
          pvVar19 = realloc(pcVar24,sVar17 + 2);
          if (pvVar19 == (void *)0x0) goto LAB_001a0a18;
          *(undefined2 *)((long)pvVar19 + sVar17) = 0x2f;
          *(void **)((long)__pglob->gl_pathv + lVar36) = pvVar19;
        }
        uVar34 = uVar34 + 1;
        lVar36 = lVar36 + 8;
      } while (uVar34 < __pglob->gl_pathc + __pglob->gl_offs);
    }
    pbVar12 = pbVar33;
    if ((uVar14 >> 2 & 1) == 0) {
      local_154 = 0;
      qsort(__pglob->gl_pathv + local_168,(__pglob->gl_pathc + __pglob->gl_offs) - local_168,8,
            (__compar_fn_t)&LAB_0019f950);
    }
  }
  else {
    if ((__pattern != pcVar22) &&
       (((pcVar22 != __pattern + 1 || (*__pattern != '\\')) || ((uVar31 >> 6 & 1) != 0)))) {
      sVar17 = (long)pcVar22 - (long)__pattern;
      uVar37 = uVar34 + sVar17 + 1;
      if ((uVar37 < uVar34) ||
         ((0x8000 < uVar37 && (iVar16 = __libc_alloca_cutoff(uVar37), iVar16 == 0)))) {
        uVar39 = 1;
        pbVar12 = malloc(sVar17 + 1);
        if (pbVar12 == (byte *)0x0) {
          return 1;
        }
      }
      else {
        uVar39 = 0;
        lVar36 = -(sVar17 + 0x1f & 0xfffffffffffffff0);
        pbVar12 = (byte *)(pcVar24 + lVar36);
        pcVar24 = pcVar24 + lVar36;
        uVar34 = uVar37;
      }
      pvVar19 = memcpy(pbVar12,__pattern,sVar17);
      cVar28 = pcVar22[1];
      pcVar22 = pcVar22 + 1;
      *(undefined1 *)((long)pvVar19 + sVar17) = 0;
      if (cVar28 != '\0' || sVar17 < 2) {
        uVar32 = uVar31 & 0x5000;
        if ((uVar31 & 0x5000) != 0) {
          pbVar33 = pbVar12;
          if (*pbVar12 == 0x7e) goto LAB_001a0838;
          uVar32 = 0;
        }
        goto LAB_001a0464;
      }
      if (((uVar31 >> 6 & 1) == 0) &&
         (pbVar33 = pbVar12 + (sVar17 - 1), pbVar12[sVar17 - 1] == 0x5c)) {
        pbVar38 = pbVar33;
        if (pbVar12 < pbVar33) {
          bVar2 = pbVar33[-1];
          while (bVar2 == 0x5c) {
            if (pbVar12 == pbVar38 + -1) {
              pbVar38 = pbVar12;
              break;
            }
            bVar2 = pbVar38[-2];
            pbVar38 = pbVar38 + -1;
          }
        }
        if (((ulong)(pbVar12 + (sVar17 - (long)pbVar38)) & 1) == 0) goto LAB_001a0a34;
        *pbVar33 = 0;
        uVar32 = uVar31 & 0xfffff7ef;
        uVar15 = glob((char *)pbVar12,uVar32 | 2,__errfunc,__pglob);
        if (uVar15 == 0) goto LAB_001a0ad8;
        if (uVar15 == 3 && uVar31 != uVar32) {
          sVar17 = __pglob->gl_pathc;
          sVar29 = __pglob->gl_offs;
          local_148.gl_pathv = (char **)0x0;
          local_168 = sVar17 + sVar29;
          goto LAB_001a0bb0;
        }
      }
      else {
LAB_001a0a34:
        uVar15 = glob((char *)pbVar12,uVar31 | 2,__errfunc,__pglob);
        uVar32 = uVar31;
        if (uVar15 == 0) {
LAB_001a0ad8:
          __pglob->gl_flags = __pglob->gl_flags & 0xfffffffdU | uVar32 & 2;
          goto LAB_001a07e4;
        }
      }
      goto LAB_001a0a50;
    }
    pcVar22 = pcVar22 + 1;
    uVar39 = 0;
    uVar32 = 0;
    sVar17 = 1;
    pbVar12 = &DAT_00219f30;
LAB_001a0464:
    pbVar33 = pbVar12;
    if (pcVar22 == (char *)0x0) {
      if ((uVar31 >> 4 & 1) == 0) {
        if ((uVar31 >> 9 & 1) == 0) {
          iVar16 = __xstat(0,(char *)pbVar12,(stat64 *)(local_100 + 0x80));
        }
        else {
          iVar16 = (*__pglob->gl_stat)((char *)pbVar12,(stat64 *)local_100);
          local_70 = local_100._16_4_;
        }
        if ((iVar16 != 0) || ((local_70 & 0xf000) != 0x4000)) goto LAB_001a07dc;
      }
      ppcVar23 = __pglob->gl_pathv;
      uVar34 = __pglob->gl_pathc + __pglob->gl_offs;
      if (uVar34 < 0x1ffffffffffffffe) {
        ppcVar23 = realloc(ppcVar23,(uVar34 + 2) * 8);
        if (ppcVar23 == (char **)0x0) {
          ppcVar23 = __pglob->gl_pathv;
        }
        else {
          __pglob->gl_pathv = ppcVar23;
          ppcVar30 = ppcVar23 + uVar34;
          if ((uVar31 >> 1 & 1) == 0) {
            if (uVar39 != 0) {
              *ppcVar30 = (char *)pbVar12;
LAB_001a04d0:
              sVar17 = __pglob->gl_pathc;
              ppcVar23[uVar34 + 1] = (char *)0x0;
              __pglob->gl_pathc = sVar17 + 1;
              __pglob->gl_flags = uVar31;
              return 0;
            }
            pcVar24 = strdup((char *)pbVar12);
            ppcVar23 = __pglob->gl_pathv;
            *ppcVar30 = pcVar24;
            if (ppcVar23[uVar34] != (char *)0x0) goto LAB_001a04d0;
          }
          else {
            pcVar24 = malloc(sVar17 + 2);
            ppcVar23[uVar34] = pcVar24;
            if (pcVar24 != (char *)0x0) {
              pvVar19 = memcpy(pcVar24,pbVar12,sVar17);
              *(undefined2 *)((long)pvVar19 + sVar17) = 0x2f;
              if (uVar39 != 0) {
                free(pbVar12);
                ppcVar23 = __pglob->gl_pathv;
              }
              goto LAB_001a04d0;
            }
          }
        }
      }
      local_154 = 1;
      free(ppcVar23);
      __pglob->gl_pathc = 0;
      __pglob->gl_pathv = (char **)0x0;
      goto LAB_001a07e4;
    }
LAB_001a0520:
    bVar2 = *pbVar33;
    pbVar12 = pbVar33;
    if (bVar2 != 0) {
      bVar4 = false;
      bVar3 = false;
      bVar13 = bVar2 == 0x5b;
      pbVar38 = pbVar33;
      bVar6 = false;
joined_r0x001a0538:
      if (bVar13) {
        bVar3 = true;
        bVar2 = pbVar38[1];
LAB_001a0558:
        pbVar25 = pbVar38 + 1;
joined_r0x001a0824:
        pbVar38 = pbVar25;
        if (bVar2 == 0) goto LAB_001a0720;
        bVar13 = bVar2 == 0x5b;
        bVar6 = bVar13;
        goto joined_r0x001a0538;
      }
      if (bVar2 < 0x5b || bVar6) {
        if ((bVar2 != 0x2a) && (bVar2 != 0x3f)) {
LAB_001a0554:
          bVar2 = pbVar38[1];
          goto LAB_001a0558;
        }
        goto LAB_001a0580;
      }
      if (bVar2 != 0x5c) {
        if ((bVar2 != 0x5d) || (!bVar3)) goto LAB_001a0554;
        goto LAB_001a0580;
      }
      bVar2 = pbVar38[1];
      pbVar25 = pbVar38 + 1;
      if ((uVar31 & 0x40) != 0) goto joined_r0x001a0824;
      if (bVar2 != 0) {
        bVar2 = pbVar38[2];
        bVar4 = true;
        pbVar25 = pbVar38 + 2;
        goto joined_r0x001a0824;
      }
      bVar4 = true;
LAB_001a0720:
      if (!bVar3) {
        sVar29 = __pglob->gl_pathc;
        if (!bVar4) goto LAB_001a09d0;
        pcVar24 = strchr((char *)pbVar33,0x5c);
        pcVar18 = pcVar24;
        do {
          if (*pcVar24 == '\\') {
            sVar17 = sVar17 - 1;
            *pcVar18 = pcVar24[1];
            cVar28 = pcVar24[1];
            pcVar24 = pcVar24 + 2;
          }
          else {
            *pcVar18 = *pcVar24;
            cVar28 = *pcVar24;
            pcVar24 = pcVar24 + 1;
          }
          pcVar18 = pcVar18 + 1;
        } while (cVar28 != '\0');
        goto LAB_001a0790;
      }
LAB_001a0580:
      if ((sVar17 != 0 && (uVar31 & 0x40) == 0) &&
         (pbVar38 = pbVar33 + (sVar17 - 1), pbVar33[sVar17 - 1] == 0x5c)) {
        if (pbVar33 < pbVar38) {
          bVar2 = pbVar38[-1];
          pbVar7 = pbVar38;
          while (pbVar25 = pbVar7, bVar2 == 0x5c) {
            pbVar25 = pbVar7 + -1;
            if (pbVar25 == pbVar33) break;
            bVar2 = pbVar7[-2];
            pbVar7 = pbVar25;
          }
        }
        else {
          pbVar25 = pbVar38;
        }
        if (((ulong)(pbVar33 + (sVar17 - (long)pbVar25)) & 1) != 0) {
          *pbVar38 = 0;
        }
      }
      if ((uVar31 >> 9 & 1) != 0) {
        local_148.gl_closedir = __pglob->gl_closedir;
        local_148.gl_readdir = __pglob->gl_readdir;
        local_148.gl_opendir = __pglob->gl_opendir;
        local_148.gl_lstat = __pglob->gl_lstat;
        local_148.gl_stat = __pglob->gl_stat;
      }
      uVar15 = glob((char *)pbVar33,uVar31 & 0x241 | 0x2004,__errfunc,&local_148);
      if (uVar15 != 0) {
        if ((uVar31 & 0x10) == 0 || uVar15 != 3) goto LAB_001a0a50;
        sVar17 = __pglob->gl_pathc;
        sVar29 = __pglob->gl_offs;
        goto LAB_001a05d0;
      }
      if (local_148.gl_pathc != 0) {
        uVar37 = 0;
        do {
          sVar17 = __pglob->gl_pathc;
          uVar14 = FUN_0019fa28(pcVar22,local_148.gl_pathv[uVar37],uVar31 & 0xfffff7cf | 0x20,
                                __errfunc,__pglob,uVar34);
          if (uVar14 != 3) {
            if (uVar14 != 0) goto LAB_001a1420;
            iVar16 = FUN_0019f828(local_148.gl_pathv[uVar37],
                                  __pglob->gl_pathv + sVar17 + __pglob->gl_offs,
                                  __pglob->gl_pathc - sVar17);
            if (iVar16 != 0) goto LAB_001a1418;
          }
          uVar37 = uVar37 + 1;
        } while (uVar37 < local_148.gl_pathc);
      }
      sVar17 = __pglob->gl_pathc;
      uVar14 = uVar31 | 0x100;
      sVar29 = __pglob->gl_offs;
      if (sVar17 + sVar29 == local_168) {
        goto LAB_001a0bb0;
      }
      goto LAB_001a063c;
    }
    sVar29 = __pglob->gl_pathc;
LAB_001a09d0:
    if (uVar32 == 0) {
      uVar15 = FUN_0019fa28(pcVar22,pbVar33,uVar31,__errfunc,__pglob,uVar34);
      if (uVar15 == 0) goto joined_r0x001a09f4;
    }
    else {
LAB_001a0790:
      uVar14 = uVar31 & 0xfffff7ef;
      uVar15 = FUN_0019fa28(pcVar22,pbVar33,uVar14,__errfunc,__pglob,uVar34);
      if (uVar15 == 0) {
joined_r0x001a09f4:
        if ((sVar17 != 0) &&
           (iVar16 = FUN_0019f828(pbVar33,__pglob->gl_pathv + sVar29 + __pglob->gl_offs,
                                  __pglob->gl_pathc - sVar29), iVar16 != 0)) {
LAB_001a0a18:
          local_154 = 1;
          globfree((glob_t *)__pglob);
          __pglob->gl_pathc = 0;
          pbVar12 = pbVar33;
          goto LAB_001a07e4;
        }
        goto LAB_001a0648;
      }
      if (uVar15 == 3 && uVar31 != uVar14) {
        sVar17 = __pglob->gl_pathc;
        sVar29 = __pglob->gl_offs;
        if (sVar17 + sVar29 != local_168) goto LAB_001a07dc;
        local_148.gl_pathv = (char **)0x0;
        uVar14 = uVar31;
        goto LAB_001a0bb0;
      }
    }
LAB_001a0a50:
    local_154 = uVar15;
  }
LAB_001a07e4:
  if (uVar39 != 0) {
    free(pbVar12);
  }
  return local_154;
LAB_001a025c:
  pcVar21 = (char *)FUN_0019f7a8(__s,uVar31);
  if (pcVar21 == (char *)0x0) goto LAB_001a0940;
  goto LAB_001a0268;
LAB_001a0940:
  pcVar21 = pcVar22;
  if (!bVar3) {
LAB_001a0948:
    pcVar22 = pcVar21;
    free(pcVar24);
  }
LAB_001a0950:
  uVar31 = uVar31 & 0xfffffbff;
  sVar17 = __pglob->gl_pathc;
  pcVar24 = pcVar22;
  goto LAB_001a03c8;
}

