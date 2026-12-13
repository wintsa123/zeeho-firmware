// 功能：功能未能确认；可见对 towlower、wmemchr 的调用。
// rea decompile_all
// name: FUN_001a2230
// address: 0x1a2230
// body: available
// range: 0x1a2230-0x1a34e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_001a2230(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uint param_5,
                 undefined8 *param_6,undefined8 param_7)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  byte bVar11;
  long lVar12;
  undefined *puVar13;
  bool bVar14;
  wchar_t wVar15;
  wint_t wVar16;
  wint_t wVar17;
  wchar_t wVar18;
  wchar_t __wc;
  wchar_t wVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  ulong uVar27;
  wchar_t *pwVar28;
  wchar_t *pwVar29;
  char *pcVar30;
  wchar_t *pwVar31;
  long lVar32;
  wctype_t __desc;
  uint *puVar33;
  byte *pbVar35;
  byte *pbVar34;
  long lVar36;
  int iVar37;
  wchar_t __c;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  long lVar41;
  wchar_t *pwVar42;
  bool bVar43;
  long lVar44;
  byte abStack_29a0 [128];
  uint local_2814;
  char acStack_2810 [2048];
  char acStack_2010 [8];
  undefined8 local_2008;
  wchar_t *local_2000;
  uint local_1ff8;
  
  puVar13 = PTR_00246d90;
  lVar12 = tpidr_el0;
  uVar4 = param_5 & 1;
  uVar5 = param_5 & 0xfffffffb;
  uVar26 = *(undefined8 *)(*(long *)(*(long *)(puVar13 + lVar12) + 0x18) + 200);
  uVar6 = param_5 & 2;
  uVar7 = param_5;
  if (uVar4 == 0) {
    uVar7 = uVar5;
  }
  __c = L'/';
  if (uVar4 == 0) {
    __c = L'\0';
  }
LAB_001a22d0:
  wVar15 = *param_1;
  pwVar28 = param_1 + 1;
  if (wVar15 == L'\0') goto LAB_001a2c2c;
  uVar20 = param_5 & 0x10;
  if ((param_5 >> 4 & 1) != 0) {
    wVar15 = towlower(wVar15);
  }
  if (wVar15 == L'/') {
    if ((param_5 & 5) != 5) goto LAB_001a2374;
    if ((param_2 != param_3) && (*param_2 == L'/')) {
      param_4 = 1;
      goto LAB_001a2354;
    }
    goto LAB_001a2390;
  }
  if ((uint)wVar15 < 0x30) {
    if (wVar15 != L'*') {
      if (wVar15 == L'+') goto LAB_001a2370;
      if ((wVar15 != L'!') || ((param_5 >> 5 & 1) == 0)) goto LAB_001a2374;
LAB_001a2a78:
      if ((param_1[1] == L'(') &&
         (uVar22 = FUN_001a1bc0(wVar15,pwVar28,param_2,param_3,param_4,param_5,param_7),
         uVar22 != 0xffffffff)) {
        return uVar22;
      }
      goto LAB_001a2374;
    }
    if (((param_5 >> 5 & 1) == 0) || (param_1[1] != L'(')) {
      if (param_6 != (undefined8 *)0x0) {
        *param_6 = param_1;
        param_6[1] = param_2;
        *(uint *)(param_6 + 2) = param_4;
        return 0;
      }
    }
    else {
      uVar22 = FUN_001a1bc0(0x2a,pwVar28,param_2,param_3,param_4,param_5,param_7);
      if (uVar22 != 0xffffffff) {
        return uVar22;
      }
    }
    if ((param_2 != param_3) && (*param_2 == L'.' && param_4 != 0)) goto LAB_001a2390;
    wVar15 = param_1[1];
    param_1 = param_1 + 2;
    if (wVar15 == L'?' || wVar15 == L'*') {
      do {
        if (*param_1 == L'(') {
          if ((param_5 & 0x20) == 0) {
            if (wVar15 == L'?') goto LAB_001a2490;
            param_1 = param_1 + 1;
            wVar15 = L'(';
            goto LAB_001a2638;
          }
          pwVar28 = (wchar_t *)FUN_001a1938(param_1);
          if (param_1 == pwVar28) goto LAB_001a244c;
        }
        else {
LAB_001a244c:
          if (wVar15 == L'?') {
LAB_001a2490:
            if (param_3 == param_2) goto LAB_001a2390;
            if (*param_2 == L'/') {
              if (uVar4 != 0) goto LAB_001a2390;
              param_2 = param_2 + 1;
            }
            else {
              param_2 = param_2 + 1;
            }
          }
          pwVar28 = param_1;
        }
        wVar15 = *pwVar28;
        param_1 = pwVar28 + 1;
      } while (wVar15 == L'?' || wVar15 == L'*');
    }
    if (wVar15 == L'\0') {
      if (uVar4 == 0) {
        return 0;
      }
      if ((param_5 >> 3 & 1) == 0) {
        pwVar28 = wmemchr(param_2,L'/',(long)param_3 - (long)param_2 >> 2);
        return (uint)(pwVar28 != (wchar_t *)0x0);
      }
      return 0;
    }
LAB_001a2638:
    local_2008 = (wchar_t *)0x0;
    pwVar28 = wmemchr(param_2,__c,(long)param_3 - (long)param_2 >> 2);
    if (pwVar28 == (wchar_t *)0x0) {
      pwVar28 = param_3;
    }
    if ((wVar15 != L'[') &&
       ((((param_5 & 0x20) == 0 || ((wVar15 != L'@' && wVar15 != L'+') && wVar15 != L'!')) ||
        (*param_1 != L'(')))) {
      if (wVar15 == L'/') {
        uVar22 = uVar5;
        if (uVar4 != 0) goto joined_r0x001a329c;
      }
      else {
        uVar22 = param_5;
        if (uVar4 == 0) {
          uVar22 = uVar5;
        }
        if ((wVar15 == L'\\') && (uVar6 == 0)) {
          wVar15 = *param_1;
        }
      }
      if (uVar20 != 0) {
        wVar15 = towlower(wVar15);
      }
      if (param_2 < pwVar28) {
        do {
          wVar18 = *param_2;
          if (uVar20 != 0) {
            wVar18 = towlower(wVar18);
          }
          if ((wVar15 == wVar18) &&
             (iVar21 = FUN_001a2230(param_1 + -1,param_2,param_3,param_4,uVar22,&local_2008,param_7)
             , iVar21 == 0)) goto LAB_001a2bc8;
          param_2 = param_2 + 1;
          param_4 = 0;
        } while (param_2 < pwVar28);
        if (local_2008 != (wchar_t *)0x0) goto LAB_001a26d4;
      }
      goto LAB_001a2390;
    }
    if (pwVar28 <= param_2) goto LAB_001a2390;
    while( true ) {
      pwVar42 = param_2 + 1;
      iVar21 = FUN_001a2230(param_1 + -1,param_2,param_3,param_4,uVar7,&local_2008,param_7);
      if (iVar21 == 0) break;
      param_4 = 0;
      param_2 = pwVar42;
      if (pwVar28 <= pwVar42) goto LAB_001a2390;
    }
LAB_001a2bc8:
    if (local_2008 == (wchar_t *)0x0) {
      return 0;
    }
LAB_001a26d4:
    param_1 = local_2008;
    param_2 = local_2000;
    param_4 = local_1ff8;
    goto LAB_001a22d0;
  }
  if (wVar15 == L'@') {
LAB_001a2370:
    if ((param_5 >> 5 & 1) != 0) goto LAB_001a2a78;
LAB_001a2374:
    if (param_2 == param_3) goto LAB_001a2390;
LAB_001a237c:
    wVar18 = *param_2;
    if (uVar20 != 0) {
      wVar18 = towlower(wVar18);
    }
  }
  else {
    if ((uint)wVar15 < 0x41) {
      if (wVar15 != L'?') goto LAB_001a2374;
      if ((((param_5 >> 5 & 1) != 0) && (param_1[1] == L'(')) &&
         (uVar20 = FUN_001a1bc0(0x3f,pwVar28,param_2,param_3,param_4,param_5,param_7),
         uVar20 != 0xffffffff)) {
        return uVar20;
      }
      if (param_2 == param_3) goto LAB_001a2390;
      if (*param_2 == L'/') {
        if (uVar4 != 0) goto LAB_001a2390;
      }
      else if (*param_2 == L'.' && param_4 != 0) goto LAB_001a2390;
      goto LAB_001a2350;
    }
    if (wVar15 == L'[') {
      if (DAT_00249b28 == 0) {
        pcVar30 = getenv("POSIXLY_CORRECT");
        DAT_00249b28 = -1;
        if (pcVar30 != (char *)0x0) {
          DAT_00249b28 = 1;
        }
      }
      if (param_2 != param_3) {
        wVar15 = *param_2;
        if (((wVar15 != L'.') && (param_4 = uVar4, wVar15 != L'/')) || (param_4 == 0)) {
          wVar18 = param_1[1];
          if (wVar18 != L'!') {
            bVar43 = false;
            pwVar42 = pwVar28;
            if (!(wVar18 == L'^' && DAT_00249b28 < 0)) goto LAB_001a2524;
          }
          pwVar42 = param_1 + 2;
          bVar43 = true;
          wVar18 = param_1[2];
LAB_001a2524:
          if (uVar20 != 0) {
            wVar15 = towlower(wVar15);
          }
          uVar27 = ((long)param_3 - (long)param_2 >> 2) - 1;
          pwVar42 = pwVar42 + 1;
LAB_001a2568:
          if ((uVar6 == 0) && (wVar18 == L'\\')) {
            __wc = *pwVar42;
            if (__wc != L'\0') {
              if (uVar20 != 0) {
                __wc = towlower(__wc);
              }
              pwVar31 = pwVar42 + 1;
              wVar19 = pwVar42[1];
              pwVar29 = pwVar42 + 2;
              goto LAB_001a25a8;
            }
            goto LAB_001a2390;
          }
          if (wVar18 != L'[') {
            if (wVar18 != L'\0') {
              pwVar29 = pwVar42 + 1;
              wVar19 = *pwVar42;
LAB_001a2598:
              while( true ) {
                pwVar31 = pwVar42;
                __wc = wVar18;
                if (uVar20 != 0) {
                  __wc = towlower(wVar18);
                }
LAB_001a25a8:
                if ((wVar19 == L'-') && (pwVar31[1] != L']' && pwVar31[1] != L'\0')) {
                  bVar14 = false;
                  pwVar42 = pwVar29;
                }
                else {
                  wVar18 = wVar19;
                  if (wVar15 == __wc) goto LAB_001a287c;
LAB_001a25b8:
                  bVar14 = false;
LAB_001a25bc:
                  pwVar42 = pwVar29;
                  if (wVar18 != L'-') goto LAB_001a25c4;
                }
                pwVar29 = pwVar42 + 1;
                wVar18 = *pwVar42;
                if (wVar18 != L']') break;
                wVar18 = L'-';
                wVar19 = L']';
              }
              wVar19 = FUN_0012a780(uVar26,wVar15);
              pwVar31 = pwVar29;
              if (wVar19 == L'\xffffffff') goto LAB_001a27a8;
              if (!bVar14) {
                __wc = FUN_0012a780(uVar26,__wc);
              }
              if (wVar18 == L'[') {
                if (pwVar42[1] == L'.') {
                  uVar39 = 0;
                  do {
                    if (pwVar31[1] == L'.') {
                      if (pwVar31[2] == L']') goto code_r0x001a2b58;
                    }
                    else if (pwVar31[1] == L'\0') goto LAB_001a2390;
                    uVar39 = uVar39 + 1;
                    pwVar31 = pwVar31 + 1;
                  } while( true );
                }
              }
              else {
                if (wVar18 == L'\\' && uVar6 == 0) {
                  pwVar29 = pwVar42 + 2;
                  wVar18 = pwVar42[1];
                }
                pwVar31 = pwVar29;
                if (wVar18 == L'\0') goto LAB_001a2390;
              }
              if (uVar20 == 0) {
                if (!(__wc == L'\xffffffff' || (uint)__wc <= (uint)wVar19)) {
                  pwVar29 = pwVar31 + 1;
                  wVar18 = *pwVar31;
                  goto LAB_001a25c4;
                }
              }
              else {
                wVar18 = towlower(wVar18);
                if (!(__wc == L'\xffffffff' || (uint)__wc <= (uint)wVar19)) goto LAB_001a27a8;
              }
              goto LAB_001a2784;
            }
            wVar15 = L'[';
            goto LAB_001a237c;
          }
          wVar19 = *pwVar42;
          if (wVar19 == L':') {
            lVar32 = 0;
            pwVar31 = pwVar42;
            while( true ) {
              wVar18 = pwVar31[1];
              if (wVar18 == L':') break;
              if (0x18 < (uint)(wVar18 + L'\xffffff9f')) goto LAB_001a2850;
              *(wchar_t *)((long)&local_2008 + lVar32 * 4) = wVar18;
              lVar32 = lVar32 + 1;
              pwVar31 = pwVar31 + 1;
              if (lVar32 == 0x800) goto LAB_001a2390;
            }
            if (pwVar31[2] != L']') goto LAB_001a2850;
            *(uint *)((long)&local_2008 + lVar32 * 4) = 0;
            pcVar30 = acStack_2810;
            puVar33 = (uint *)&local_2008;
            uVar22 = (uint)local_2008;
            while( true ) {
              if ((uVar22 == 0x24 || acStack_2010 == pcVar30) ||
                  (0x5e < uVar22 - 0x20 || (uVar22 & 0xffffffdf) == 0x40)) goto LAB_001a2390;
              *pcVar30 = (char)uVar22;
              puVar33 = puVar33 + 1;
              uVar22 = *puVar33;
              if (uVar22 == 0) break;
              pcVar30 = pcVar30 + 1;
            }
            pcVar30[1] = '\0';
            __desc = wctype(acStack_2810);
            if (__desc == 0) goto LAB_001a2390;
            iVar21 = iswctype(*param_2,__desc);
            if (iVar21 == 0) {
              pwVar29 = pwVar31 + 4;
              wVar18 = pwVar31[3];
              goto LAB_001a25c4;
            }
            pwVar31 = pwVar31 + 3;
            goto LAB_001a287c;
          }
          if (wVar19 != L'=') {
            pwVar29 = pwVar42 + 1;
            if (wVar19 != L'.') goto LAB_001a2598;
            uVar39 = 0;
            pwVar29 = pwVar42;
            goto LAB_001a2974;
          }
          wVar18 = pwVar42[1];
          if (wVar18 != L'\0') {
            lVar32 = *(long *)(*(long *)(puVar13 + lVar12) + 0x18);
            local_2008 = (wchar_t *)CONCAT44(local_2008._4_4_,wVar18);
            if ((pwVar42[2] == L'=') && (pwVar42[3] == L']')) {
              if (*(int *)(lVar32 + 0x40) == 0) {
                bVar14 = *param_2 == wVar18;
LAB_001a2a68:
                if (bVar14) {
                  pwVar31 = pwVar42 + 4;
                  goto LAB_001a287c;
                }
              }
              else {
                uVar8 = *(undefined8 *)(lVar32 + 0x88);
                lVar9 = *(long *)(lVar32 + 0x90);
                lVar36 = *(long *)(lVar32 + 0x98);
                lVar32 = *(long *)(lVar32 + 0xa0);
                uVar22 = FUN_0012a718(uVar8);
                if ((int)uVar22 < 0) {
                  puVar33 = (uint *)(lVar36 + (long)(int)-uVar22 * 4);
                  while( true ) {
                    while( true ) {
                      uVar23 = puVar33[1];
                      uVar22 = *puVar33;
                      while (lVar44 = (long)(int)uVar23, -1 < (int)uVar22) {
                        if (lVar44 == 0) goto LAB_001a2ecc;
                        puVar33 = puVar33 + lVar44 + 2;
                        uVar23 = puVar33[1];
                        uVar22 = *puVar33;
                      }
                      if (lVar44 == 1) break;
                      puVar33 = puVar33 + lVar44 * 2 + 2;
                    }
                    if (((int)puVar33[2] <= local_2008._4_4_) &&
                       (local_2008._4_4_ <= (int)puVar33[3])) break;
                    puVar33 = puVar33 + 4;
                  }
                  uVar22 = *(uint *)(lVar32 + ((long)(int)-uVar22 +
                                              (long)(int)(local_2008._4_4_ - puVar33[2])) * 4);
                }
LAB_001a2ecc:
                if (uVar22 != 0) {
                  iVar21 = *(int *)(lVar9 + (ulong)(uVar22 & 0xffffff) * 4);
                  uVar23 = FUN_0012a718(uVar8,*param_2);
                  if ((int)uVar23 < 0) {
                    puVar33 = (uint *)(lVar36 + (long)(int)-uVar23 * 4);
LAB_001a2fac:
                    do {
                      while( true ) {
                        uVar39 = (ulong)(int)puVar33[1];
                        uVar23 = *puVar33;
                        if ((int)uVar23 < 0) break;
                        uVar40 = uVar27;
                        if (uVar39 < uVar27) {
                          uVar40 = uVar39;
                        }
                        if (uVar40 != 0) {
                          if (param_2[1] == puVar33[2]) {
                            uVar38 = 0;
                            pwVar31 = param_2 + 2;
                            do {
                              uVar2 = uVar38 + 1;
                              if (uVar2 == uVar40) goto LAB_001a3000;
                              wVar18 = *pwVar31;
                              lVar36 = uVar38 + 3;
                              uVar38 = uVar2;
                              pwVar31 = pwVar31 + 1;
                            } while (puVar33[lVar36] == wVar18);
                            uVar40 = uVar2;
                          }
                          else {
                            uVar40 = 0;
                          }
                        }
LAB_001a3000:
                        if (uVar39 == uVar40) goto LAB_001a2ef8;
                        puVar33 = puVar33 + uVar39 + 2;
                      }
                      if (uVar39 != 1) {
                        if ((uVar27 != 0) && (param_2[1] == puVar33[2])) {
                          uVar40 = 0;
                          pwVar31 = param_2 + 2;
                          do {
                            uVar38 = uVar40 + 1;
                            if (uVar39 - 1 == uVar38) goto LAB_001a3354;
                            if (uVar27 == uVar38) break;
                            wVar18 = *pwVar31;
                            lVar36 = uVar40 + 3;
                            uVar40 = uVar38;
                            pwVar31 = pwVar31 + 1;
                          } while (puVar33[lVar36] == wVar18);
                        }
                        puVar33 = puVar33 + uVar39 * 2 + 2;
                        goto LAB_001a2fac;
                      }
LAB_001a3354:
                      puVar3 = puVar33 + uVar39 * 2 + 2;
                      wVar18 = param_2[uVar39];
                      pwVar31 = (wchar_t *)(puVar33 + uVar39 + 1);
                      puVar33 = puVar3;
                    } while ((wVar18 < *pwVar31) || ((int)puVar3[-1] < wVar18));
                    uVar23 = *(uint *)(lVar32 + ((long)(int)-uVar23 + (long)(wVar18 - *pwVar31)) * 4
                                      );
                  }
LAB_001a2ef8:
                  if ((uVar23 != 0) && ((int)uVar23 >> 0x18 == (int)uVar22 >> 0x18)) {
                    iVar37 = *(int *)(lVar9 + (ulong)(uVar23 & 0xffffff) * 4);
                    if (iVar37 == iVar21) {
                      lVar32 = 1;
                      iVar21 = 0;
                      do {
                        bVar14 = iVar37 == iVar21;
                        if (iVar37 <= iVar21) goto LAB_001a2a68;
                        lVar36 = lVar32 * 4;
                        lVar32 = lVar32 + 1;
                        iVar21 = iVar21 + 1;
                      } while (*(int *)(lVar9 + (long)(int)(uVar22 & 0xffffff) * 4 + lVar36) ==
                               *(int *)(lVar9 + (ulong)(uVar23 & 0xffffff) * 4 + lVar32 * 4 + -4));
                    }
                  }
                }
              }
              wVar18 = pwVar42[4];
              pwVar29 = pwVar42 + 5;
              goto LAB_001a25c4;
            }
          }
LAB_001a2850:
          __wc = L'[';
          pwVar29 = pwVar42 + 1;
          pwVar31 = pwVar42;
          wVar18 = wVar19;
          if (wVar15 != L'[') goto LAB_001a25b8;
          goto LAB_001a287c;
        }
      }
      goto LAB_001a2390;
    }
    if (wVar15 != L'\\') goto LAB_001a2374;
    if (uVar6 != 0) {
      if (param_2 != param_3) {
        wVar16 = 0x5c;
        if (uVar20 == 0) {
          wVar18 = *param_2;
          goto LAB_001a2388;
        }
LAB_001a2340:
        wVar17 = towlower(*param_2);
        if (wVar17 == wVar16) goto LAB_001a2350;
      }
      goto LAB_001a2390;
    }
    wVar15 = param_1[1];
    pwVar28 = param_1 + 2;
    if (wVar15 == L'\0') goto LAB_001a2390;
    if (uVar20 != 0) {
      wVar16 = towlower(wVar15);
      if (param_2 != param_3) goto LAB_001a2340;
      goto LAB_001a2390;
    }
    if (param_2 == param_3) goto LAB_001a2390;
    wVar18 = *param_2;
  }
LAB_001a2388:
  if (wVar18 != wVar15) goto LAB_001a2390;
LAB_001a2350:
  param_4 = 0;
  goto LAB_001a2354;
joined_r0x001a329c:
  if (param_3 <= param_2) goto LAB_001a2390;
  if (*param_2 == L'/') {
    iVar21 = FUN_001a2230(param_1,param_2 + 1,param_3,param_5 & 4,param_5,0,param_7);
    if (iVar21 == 0) {
      return 0;
    }
    goto LAB_001a2390;
  }
  param_2 = param_2 + 1;
  goto joined_r0x001a329c;
LAB_001a2974:
  if (pwVar29[1] == L'.') {
    if (pwVar29[2] == L']') goto code_r0x001a2990;
  }
  else if (pwVar29[1] == L'\0') goto LAB_001a2390;
  uVar39 = uVar39 + 1;
  pwVar29 = pwVar29 + 1;
  goto LAB_001a2974;
code_r0x001a2990:
  pwVar31 = pwVar29 + 3;
  wVar18 = pwVar29[3];
  lVar32 = *(long *)(*(long *)(puVar13 + lVar12) + 0x18);
  if ((wVar18 == L'-') && (pwVar29[4] != L'\0')) {
    if (*(int *)(lVar32 + 0x40) == 0) {
      if (uVar39 != 1) goto LAB_001a2390;
      __wc = pwVar42[1];
LAB_001a29d0:
      pwVar29 = pwVar29 + 4;
      bVar14 = false;
      goto LAB_001a25bc;
    }
    bVar14 = true;
  }
  else {
    if (*(int *)(lVar32 + 0x40) == 0) {
      if (uVar39 != 1) goto LAB_001a2390;
      __wc = pwVar42[1];
      if (*param_2 != __wc) goto LAB_001a29d0;
      goto LAB_001a287c;
    }
    bVar14 = false;
  }
  uVar40 = uVar39 & 0xffffffff;
  uVar22 = (uint)uVar39;
  lVar36 = -(uVar39 + 0xf & 0xfffffffffffffff0);
  iVar21 = *(int *)(lVar32 + 0xa8);
  puVar33 = *(uint **)(lVar32 + 0xb0);
  lVar32 = *(long *)(lVar32 + 0xb8);
  if (uVar39 == 0) {
    uVar23 = *puVar33;
    if (uVar23 == 0) {
      return 1;
    }
    iVar24 = 0;
    uVar22 = 0;
    iVar37 = 0;
LAB_001a3058:
    iVar21 = iVar21 + -2;
    iVar10 = 0;
    if (iVar21 != 0) {
      iVar10 = (int)uVar22 / iVar21;
    }
    iVar21 = (uVar22 - iVar10 * iVar21) + 1;
    iVar10 = iVar21 * 2;
    do {
      if (uVar22 == uVar23) {
        uVar23 = puVar33[1];
        bVar11 = *(byte *)(lVar32 + (int)uVar23);
        if ((uVar39 == bVar11) &&
           (iVar25 = bcmp(abStack_29a0 + lVar36 + 0x80,(void *)(lVar32 + (long)(int)uVar23 + 1),
                          uVar39), iVar25 == 0)) {
          iVar21 = bVar11 + 1 + uVar23;
          lVar36 = (long)(int)(iVar21 + (uint)*(byte *)(lVar32 + iVar21) + 4 & 0xfffffffc);
          lVar32 = lVar32 + lVar36 + 4;
          iVar21 = *(int *)(lVar32 + lVar36 * 4);
          if (bVar14) goto LAB_001a3140;
          lVar36 = 0;
          goto LAB_001a3198;
        }
      }
      puVar33 = puVar33 + iVar10;
      uVar23 = puVar33[((long)((iVar24 + iVar21) * 2) - (long)iVar37) - (long)iVar10];
    } while (uVar23 != 0);
  }
  else {
    uVar23 = 0;
    do {
      uVar1 = uVar23 + 1;
      abStack_29a0[(ulong)uVar23 + lVar36 + 0x80] = (byte)pwVar42[uVar1];
      uVar23 = uVar1;
    } while (uVar1 < uVar39);
    if (0 < (long)uVar39) {
      pbVar35 = abStack_29a0 + lVar36 + 0x80;
      do {
        pbVar34 = pbVar35 + 1;
        uVar22 = (uint)*pbVar35 + (int)uVar40 * 8;
        uVar40 = (ulong)uVar22;
        pbVar35 = pbVar34;
      } while (pbVar34 != abStack_29a0 + uVar39 + lVar36 + 0x80);
    }
    iVar37 = 0;
    if (iVar21 != 0) {
      iVar37 = (int)uVar22 / iVar21;
    }
    iVar24 = uVar22 - iVar37 * iVar21;
    iVar37 = iVar24 * 2;
    puVar33 = puVar33 + iVar37;
    uVar23 = *puVar33;
    if (uVar23 != 0) goto LAB_001a3058;
  }
  if (uVar39 != 1) {
    return 1;
  }
  __wc = (wchar_t)abStack_29a0[lVar36 + 0x80];
  if ((bVar14) || (*param_2 != __wc)) {
    pwVar29 = pwVar29 + 4;
    bVar14 = false;
    goto LAB_001a25bc;
  }
  goto LAB_001a287c;
LAB_001a3198:
  if (iVar21 <= (int)lVar36) goto code_r0x001a31a0;
  pwVar42 = param_2 + lVar36;
  lVar36 = lVar36 + 1;
  if (*pwVar42 != *(wchar_t *)(lVar32 + lVar36 * 4)) goto LAB_001a3140;
  goto LAB_001a3198;
code_r0x001a31a0:
  if ((int)lVar36 != iVar21) {
LAB_001a3140:
    pwVar29 = pwVar29 + 4;
    bVar14 = true;
    __wc = *(wchar_t *)(lVar32 + (long)(iVar21 + 1) * 4);
    goto LAB_001a25bc;
  }
LAB_001a287c:
  wVar15 = *pwVar31;
LAB_001a2888:
  pwVar28 = pwVar31 + 1;
  if (wVar15 != L']') {
    pwVar42 = pwVar31;
    pwVar31 = pwVar28;
    if (wVar15 == L'\0') goto LAB_001a2390;
    while (wVar15 != L'\\' || uVar6 != 0) {
      bVar14 = wVar15 != L'[';
      wVar15 = pwVar42[1];
      if (bVar14) goto LAB_001a2888;
      if (wVar15 != L':') {
        if (wVar15 == L'=') {
          if (((pwVar42[2] == L'\0') || (pwVar42[3] != L'=')) || (pwVar42[4] != L']'))
          goto LAB_001a2390;
          wVar15 = pwVar42[5];
          pwVar31 = pwVar42 + 5;
        }
        else {
          pwVar28 = pwVar31;
          if (wVar15 == L'.') goto LAB_001a2ad0;
        }
        goto LAB_001a2888;
      }
      pwVar31 = pwVar42 + 2;
      wVar18 = pwVar42[2];
      pwVar28 = pwVar31;
      while (wVar18 != L':') {
        if (0x18 < (uint)(wVar18 + L'\xffffff9f')) goto LAB_001a2c8c;
        pwVar28 = pwVar28 + 1;
        wVar18 = *pwVar28;
        if (pwVar28 == pwVar42 + 0x801) goto LAB_001a2390;
      }
      if (pwVar28[1] == L']') {
        pwVar31 = pwVar28 + 2;
        wVar15 = *pwVar31;
        goto LAB_001a2888;
      }
LAB_001a2c8c:
      pwVar42 = pwVar42 + 1;
    }
    if (pwVar42[1] == L'\0') goto LAB_001a2390;
    wVar15 = pwVar42[2];
    pwVar31 = pwVar42 + 2;
    goto LAB_001a2888;
  }
  param_4 = 0;
  if (bVar43) goto LAB_001a2390;
LAB_001a2354:
  param_2 = param_2 + 1;
  param_1 = pwVar28;
  goto LAB_001a22d0;
code_r0x001a2b58:
  pwVar31 = pwVar31 + 3;
  lVar32 = *(long *)(*(long *)(puVar13 + lVar12) + 0x18);
  if (*(int *)(lVar32 + 0x40) != 0) {
    uVar40 = uVar39 & 0xffffffff;
    uVar22 = (uint)uVar39;
    lVar9 = -(uVar39 + 0xf & 0xfffffffffffffff0);
    iVar21 = *(int *)(lVar32 + 0xa8);
    lVar36 = *(long *)(lVar32 + 0xb0);
    lVar32 = *(long *)(lVar32 + 0xb8);
    if (uVar39 == 0) {
      uVar22 = 0;
    }
    else {
      uVar23 = 0;
      do {
        uVar1 = uVar23 + 1;
        abStack_29a0[(ulong)uVar23 + lVar9 + 0x80] = (byte)pwVar29[uVar1];
        uVar23 = uVar1;
      } while (uVar1 < uVar39);
      if (0 < (long)uVar39) {
        pbVar35 = abStack_29a0 + lVar9 + 0x80;
        do {
          pbVar34 = pbVar35 + 1;
          uVar22 = (uint)*pbVar35 + (int)uVar40 * 8;
          uVar40 = (ulong)uVar22;
          pbVar35 = pbVar34;
        } while (pbVar34 != abStack_29a0 + uVar39 + lVar9 + 0x80);
      }
    }
    iVar37 = 0;
    if (iVar21 != 0) {
      iVar37 = (int)uVar22 / iVar21;
    }
    iVar37 = uVar22 - iVar37 * iVar21;
    lVar41 = (long)(iVar37 * 2);
    lVar44 = lVar36 + lVar41 * 4;
    uVar23 = *(uint *)(lVar36 + lVar41 * 4);
    if (uVar23 == 0) {
      return 1;
    }
    iVar21 = iVar21 + -2;
    iVar24 = 0;
    if (iVar21 != 0) {
      iVar24 = (int)uVar22 / iVar21;
    }
    iVar21 = (uVar22 - iVar24 * iVar21) + 1;
    iVar24 = iVar21 * 2;
    do {
      if (uVar23 == uVar22) {
        iVar10 = *(int *)(lVar44 + 4);
        bVar11 = *(byte *)(lVar32 + iVar10);
        if ((uVar39 == bVar11) &&
           (iVar25 = bcmp(abStack_29a0 + lVar9 + 0x80,(void *)(lVar32 + (long)iVar10 + 1),uVar39),
           iVar25 == 0)) goto code_r0x001a3448;
      }
      lVar44 = lVar44 + (long)iVar24 * 4;
      uVar23 = *(uint *)(lVar44 + (((iVar37 + iVar21) * 2 - lVar41) - (long)iVar24) * 4);
      if (uVar23 == 0) {
        return 1;
      }
    } while( true );
  }
  if (uVar39 != 1) goto LAB_001a2390;
  wVar18 = pwVar42[2];
  if ((uint)wVar19 < (uint)__wc && __wc != L'\xffffffff') goto LAB_001a27a8;
LAB_001a2784:
  wVar18 = FUN_0012a780(uVar26,wVar18);
  if (wVar18 == L'\xffffffff') {
    if (__wc == wVar19) goto LAB_001a287c;
    goto LAB_001a27a8;
  }
LAB_001a2798:
  if ((uint)__wc < (uint)wVar19) {
    __wc = wVar19;
  }
  if ((uint)__wc <= (uint)wVar18) goto LAB_001a287c;
LAB_001a27a8:
  pwVar29 = pwVar31 + 1;
  wVar18 = *pwVar31;
LAB_001a25c4:
  pwVar42 = pwVar29;
  if (wVar18 == L']') goto code_r0x001a25cc;
  goto LAB_001a2568;
code_r0x001a3448:
  iVar10 = bVar11 + 1 + iVar10;
  lVar36 = (long)(int)(iVar10 + (uint)*(byte *)(lVar32 + iVar10) + 4 & 0xfffffffb);
  lVar32 = lVar32 + lVar36 + 4;
  wVar18 = *(wchar_t *)(lVar32 + (long)(*(int *)(lVar32 + lVar36 * 4) + 1) * 4);
  if ((uint)wVar19 < (uint)__wc && __wc != L'\xffffffff') goto LAB_001a27a8;
  goto LAB_001a2798;
LAB_001a2ad0:
  if (pwVar28[1] == L'\0') goto LAB_001a2390;
  if ((pwVar28[1] == L'.') && (pwVar28[2] == L']')) goto code_r0x001a2af8;
  pwVar28 = pwVar28 + 1;
  goto LAB_001a2ad0;
code_r0x001a2af8:
  pwVar31 = pwVar28 + 3;
  wVar15 = pwVar28[3];
  goto LAB_001a2888;
code_r0x001a25cc:
  if (!bVar43) goto LAB_001a2390;
  param_4 = 0;
  pwVar28 = pwVar29;
  goto LAB_001a2354;
LAB_001a2c2c:
  local_2814 = 0;
  if ((param_2 != param_3) && (((param_5 >> 3 & 1) == 0 || (*param_2 != L'/')))) {
LAB_001a2390:
    local_2814 = 1;
  }
  return local_2814;
}

