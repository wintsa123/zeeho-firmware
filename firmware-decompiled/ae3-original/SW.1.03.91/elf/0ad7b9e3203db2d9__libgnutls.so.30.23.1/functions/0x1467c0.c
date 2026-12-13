// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_resolve_priorities 的调用。
// rea decompile_all
// name: gnutls_priority_init
// address: 0x1467c0
// body: available
// range: 0x1467c0-0x1476db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_priority_init(long *param_1,char *param_2,long *param_3)

{
  int iVar1;
  char *__s1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  char *__s1_00;
  char *pcVar15;
  int *piVar16;
  size_t sVar17;
  long lVar18;
  int *piVar19;
  undefined *puVar20;
  undefined **ppuVar21;
  uint uVar22;
  undefined8 uVar23;
  long lVar24;
  code *pcVar25;
  code *pcVar26;
  long lVar27;
  code *pcVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  char *__s2;
  int *__dest;
  undefined *local_330;
  uint local_320;
  ulong local_318;
  uint auStack_308 [64];
  uint local_208;
  undefined8 local_200 [64];
  
  if (param_3 != (long *)0x0) {
    *param_3 = (long)param_2;
  }
  lVar14 = (*(code *)gnutls_calloc)(1,0x1468);
  *param_1 = lVar14;
  if (lVar14 == 0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","priority.c","gnutls_priority_init",0x652);
    return 0xffffffe7;
  }
  *(undefined4 *)(lVar14 + 0x143c) = 2;
  *(undefined1 *)(lVar14 + 0x1440) = 1;
  *(undefined4 *)(lVar14 + 0x1460) = 0;
  __s2 = param_2;
  if (param_2 == (char *)0x0) {
    __s2 = _gnutls_default_priority_string;
  }
  __s1_00 = (char *)_gnutls_resolve_priorities(__s2);
  if (__s1_00 == (char *)0x0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","priority.c","gnutls_priority_init",0x664);
    }
LAB_001468d0:
    uVar23 = 0xffffffce;
    goto LAB_001468d4;
  }
  iVar12 = strcmp(__s1_00,__s2);
  lVar14 = 0;
  pcVar15 = __s1_00;
  do {
    local_200[lVar14] = pcVar15;
    iVar1 = (int)lVar14 + 1;
    pcVar15 = strchr(pcVar15,0x3a);
    if (pcVar15 == (char *)0x0) goto LAB_00146988;
    *pcVar15 = '\0';
    do {
      pcVar15 = pcVar15 + 1;
    } while (*pcVar15 == ' ');
    lVar14 = lVar14 + 1;
  } while (lVar14 != 0x40);
  iVar1 = 0x40;
LAB_00146988:
  iVar13 = FUN_0017df98(local_200[0],&DAT_00204459);
  bVar2 = iVar13 == 0;
  if (!bVar2) {
    puVar20 = &DAT_00203e60;
    FUN_00145a3c(*param_1,&DAT_00203f0c);
    FUN_00145a3c(*param_1 + 0x104,puVar20 + 200);
    FUN_00145a3c(*param_1 + 0x208);
    ppuVar21 = &PTR_s__etc_gnutls_default_priorities_00282a00;
    FUN_00145a3c(*param_1 + 0x618,PTR_LAB_00282a20);
    FUN_00145a3c(*param_1 + 0x71c,ppuVar21[5]);
  }
  local_318 = (ulong)bVar2;
  local_330 = &DAT_00203f70;
  while( true ) {
    __dest = (int *)*param_1;
    if (iVar1 <= (int)local_318) break;
    pcVar15 = (char *)local_200[local_318];
    iVar13 = FUN_00145f64(pcVar15,__dest,bVar2);
    if (iVar13 != 0) {
      bVar2 = true;
      goto LAB_00146b6c;
    }
    cVar5 = *pcVar15;
    if (cVar5 != '!' && cVar5 != '+') {
      if (cVar5 == '-') goto LAB_00146ab8;
      if ((cVar5 == '%') && (sVar17 = strlen(pcVar15 + 1), sVar17 - 6 < 0x1b)) {
        uVar22 = (uint)(byte)(&DAT_00203f7c)[(byte)pcVar15[sVar17]] +
                 (uint)(byte)(&DAT_00203f7c)[(int)(uint)(byte)pcVar15[1]] + (int)sVar17;
        if (uVar22 < 0x35) {
          if (((uint)(byte)*(&PTR_DAT_00274830)[(ulong)uVar22 * 2] == (uint)(byte)pcVar15[1]) &&
             (iVar13 = strcmp(pcVar15 + 2,(&PTR_DAT_00274830)[(ulong)uVar22 * 2] + 1), iVar13 == 0))
          {
            (**(code **)(&DAT_00274838 + (ulong)uVar22 * 0x10))(*param_1);
            goto LAB_00146b6c;
          }
        }
      }
      goto LAB_00146e90;
    }
    if (cVar5 == '+') {
      iVar13 = FUN_00145f64(pcVar15 + 1,*param_1,1);
      if (iVar13 != 0) goto LAB_00146b6c;
      pcVar28 = FUN_00145a84;
      pcVar25 = (code *)&UNK_00145ae4;
      pcVar26 = FUN_00145a84;
    }
    else {
LAB_00146ab8:
      pcVar28 = FUN_00145f20;
      pcVar26 = FUN_00145e98;
      pcVar25 = FUN_00145ea4;
    }
    __s1 = pcVar15 + 1;
    iVar13 = gnutls_mac_get_id(__s1);
    if (iVar13 == 0) {
      lVar14 = FUN_001e3e00(__s1,0);
      if (lVar14 == 0) {
        iVar13 = FUN_001e5070(__s1);
        if (iVar13 == 0) {
          iVar13 = FUN_0017e010(__s1,"VERS-",5);
          if (iVar13 == 0) {
            iVar13 = FUN_0017e010(__s1,"VERS-TLS-ALL",0xc);
            if (iVar13 == 0) {
              puVar20 = &DAT_00203f30;
            }
            else {
              iVar13 = FUN_0017e010(__s1,"VERS-DTLS-ALL",0xd);
              if (iVar13 != 0) {
                iVar13 = FUN_0017e010(__s1,"VERS-ALL",8);
                if (iVar13 == 0) {
                  lVar14 = *param_1;
                  puVar20 = &DAT_00203f0c;
                  goto LAB_00146c30;
                }
                iVar13 = gnutls_protocol_get_id(pcVar15 + 6);
                if (iVar13 == 0xff) goto LAB_00146e90;
                lVar14 = *param_1;
                goto LAB_00146aec;
              }
              puVar20 = &DAT_00203ee4;
              if (pcVar28 == FUN_00145a84) {
                puVar20 = &UNK_00203ed8;
              }
            }
            lVar14 = *param_1;
LAB_00146bd4:
            (*pcVar28)(lVar14,puVar20);
          }
          else {
            iVar13 = FUN_0017e010(__s1,"COMP-",5);
            if (iVar13 != 0) {
              iVar13 = FUN_0017e010(__s1,"CURVE-",6);
              if (iVar13 == 0) {
                iVar13 = FUN_0017e010(__s1,"CURVE-ALL",9);
                if (iVar13 != 0) {
                  iVar13 = gnutls_ecc_curve_get_id(pcVar15 + 7);
LAB_00146cb8:
                  if (iVar13 == 0) goto LAB_00146e90;
                  lVar14 = *param_1 + 0x71c;
                  goto LAB_00146aec;
                }
LAB_00146c9c:
                lVar14 = *param_1 + 0x71c;
                puVar20 = PTR_LAB_00282a28;
              }
              else {
                iVar13 = FUN_0017e010(__s1,"GROUP-",6);
                if (iVar13 == 0) {
                  iVar13 = FUN_0017e010(__s1,"GROUP-ALL",9);
                  if (iVar13 != 0) {
                    iVar13 = strncasecmp(__s1,"GROUP-DH-ALL",0xc);
                    if (iVar13 == 0) {
                      lVar14 = *param_1;
                      puVar20 = &DAT_00203f44;
                    }
                    else {
                      iVar13 = strncasecmp(__s1,"GROUP-EC-ALL",0xc);
                      if (iVar13 != 0) {
                        iVar13 = gnutls_group_get_id(pcVar15 + 7);
                        goto LAB_00146cb8;
                      }
                      puVar20 = &UNK_00203f5c;
                      lVar14 = *param_1;
                    }
                    lVar14 = lVar14 + 0x71c;
                    goto LAB_00146bd4;
                  }
                  goto LAB_00146c9c;
                }
                iVar13 = strncasecmp(__s1,"CTYPE-",6);
                if (iVar13 == 0) {
                  iVar13 = strncasecmp(__s1,"CTYPE-ALL",9);
                  puVar20 = local_330;
                  if (iVar13 != 0) {
                    iVar13 = strncasecmp(__s1,"CTYPE-CLI-",10);
                    if (iVar13 == 0) {
                      iVar13 = strncasecmp(__s1,"CTYPE-CLI-ALL",0xd);
                      if (iVar13 == 0) {
                        lVar14 = *param_1 + 0x104;
                        goto LAB_00146c30;
                      }
                      iVar13 = gnutls_certificate_type_get_id(pcVar15 + 0xb);
                      if (iVar13 != 0) {
                        lVar14 = *param_1 + 0x104;
                        goto LAB_00146aec;
                      }
                    }
                    else {
                      iVar13 = strncasecmp(__s1,"CTYPE-SRV-",10);
                      if (iVar13 == 0) {
                        iVar13 = strncasecmp(__s1,"CTYPE-SRV-ALL",0xd);
                        if (iVar13 == 0) goto LAB_00146d94;
                        iVar13 = gnutls_certificate_type_get_id(pcVar15 + 0xb);
                        if (iVar13 != 0) {
                          lVar14 = *param_1;
                          goto LAB_00146e44;
                        }
                      }
                      else {
                        iVar13 = gnutls_certificate_type_get_id(pcVar15 + 7);
                        if (iVar13 != 0) {
                          (*pcVar25)(*param_1 + 0x104,iVar13);
                          lVar14 = *param_1;
LAB_00146e44:
                          lVar14 = lVar14 + 0x208;
                          goto LAB_00146aec;
                        }
                        iVar13 = strncasecmp(__s1,"CTYPE-OPENPGP",0xd);
                        if (iVar13 == 0) goto LAB_00146b6c;
                      }
                    }
LAB_00146e90:
                    if ((param_3 != (long *)0x0) && (iVar12 == 0 && param_2 != (char *)0x0)) {
                      *param_3 = (long)__s2;
                      for (lVar14 = 0; (int)lVar14 < (int)local_318; lVar14 = lVar14 + 1) {
                        sVar17 = strlen((char *)local_200[lVar14]);
                        *param_3 = *param_3 + sVar17 + 1;
                      }
                    }
                    goto LAB_001468d0;
                  }
                  (*pcVar26)(*param_1 + 0x104,&DAT_00203f70);
LAB_00146d94:
                  lVar14 = *param_1 + 0x208;
                }
                else {
                  iVar13 = strncasecmp(__s1,"SIGN-",5);
                  if (iVar13 == 0) {
                    iVar13 = strncasecmp(__s1,"SIGN-ALL",8);
                    if (iVar13 != 0) {
                      iVar13 = gnutls_sign_get_id(pcVar15 + 6);
                      if (iVar13 != 0) {
                        lVar14 = *param_1 + 0x618;
                        goto LAB_00146aec;
                      }
                      goto LAB_00146e90;
                    }
                    lVar14 = *param_1 + 0x618;
                    puVar20 = PTR_LAB_00282a20;
                  }
                  else {
                    iVar13 = FUN_0017e010(__s1,"MAC-ALL",7);
                    if (iVar13 == 0) {
                      lVar14 = *param_1 + 0x410;
                      puVar20 = PTR_LAB_00282a18;
                    }
                    else {
                      iVar13 = FUN_0017e010(__s1,"CIPHER-ALL",10);
                      if (iVar13 == 0) {
                        lVar14 = *param_1 + 0x30c;
                        puVar20 = PTR_DAT_00282a10;
                      }
                      else {
                        iVar13 = FUN_0017e010(__s1,"KX-ALL",6);
                        if (iVar13 != 0) goto LAB_00146e90;
                        lVar14 = *param_1 + 0x514;
                        puVar20 = PTR_LAB_00282a30;
                      }
                    }
                  }
                }
              }
LAB_00146c30:
              (*pcVar26)(lVar14,puVar20);
            }
          }
        }
        else if (iVar13 != -1) {
          lVar14 = *param_1 + 0x514;
          goto LAB_00146aec;
        }
      }
      else {
        iVar13 = FUN_0014836c(*(undefined4 *)(lVar14 + 8));
        if ((iVar13 != 0) &&
           ((*pcVar25)(*param_1 + 0x30c,*(undefined4 *)(lVar14 + 8)), *(int *)(lVar14 + 0x10) == 1))
        {
          *(undefined1 *)(*param_1 + 0x1444) = 1;
        }
      }
    }
    else {
      lVar14 = *param_1 + 0x410;
LAB_00146aec:
      (*pcVar25)(lVar14,iVar13);
    }
LAB_00146b6c:
    local_318 = local_318 + 1;
  }
  __dest[0x288] = 0;
  *(undefined1 *)(__dest + 0x289) = 0;
  __dest[0x30a] = 0;
  __dest[0x50c] = 0;
  piVar16 = __dest + 0xc3;
  do {
    if (piVar16 == __dest + 0xc3 + (uint)__dest[0x103]) {
      bVar2 = false;
      break;
    }
    iVar12 = *piVar16;
    bVar2 = true;
    piVar16 = piVar16 + 1;
  } while (iVar12 != 1);
  piVar19 = __dest + 0x145;
  bVar9 = 0;
  bVar6 = false;
  bVar10 = 0;
  piVar16 = piVar19 + (uint)__dest[0x185];
  for (; piVar16 != piVar19; piVar19 = piVar19 + 1) {
    iVar12 = *piVar19;
    if (iVar12 - 7U < 2 || iVar12 == 5) {
      bVar10 = 1;
    }
    else if (iVar12 - 9U < 2 || iVar12 == 0xe) {
      if (iVar12 == 0xf) {
        bVar9 = 1;
      }
      else {
        bVar6 = true;
      }
    }
    else if (iVar12 == 0xf) {
      bVar9 = 1;
    }
  }
  if ((bool)(bVar10 | bVar9) || bVar2) {
    lVar14 = 0;
    uVar22 = 0;
LAB_00147190:
    for (; (uint)lVar14 < (uint)__dest[0x40]; lVar14 = lVar14 + 1) {
      lVar24 = _gnutls_version_to_entry(__dest[lVar14]);
      if ((lVar24 == 0) || (*(char *)(lVar24 + 0x1e) == '\0')) {
        __dest[uVar22] = __dest[lVar14];
        uVar22 = uVar22 + 1;
      }
    }
    __dest[0x40] = uVar22;
  }
  else if ((char)__dest[0x50e] != '\0') {
    lVar14 = 0;
    uVar22 = 0;
    goto LAB_00147190;
  }
  bVar2 = false;
  lVar27 = 0;
  lVar29 = 0;
  lVar31 = 0;
  lVar24 = 0;
  bVar11 = 0;
  bVar10 = 0;
  bVar9 = 0;
  for (lVar14 = 0; (uint)lVar14 < (uint)__dest[0x40]; lVar14 = lVar14 + 1) {
    lVar18 = _gnutls_version_to_entry(__dest[lVar14]);
    if (lVar18 != 0) {
      bVar9 = bVar9 | *(byte *)(lVar18 + 0x23);
      if (*(int *)(lVar18 + 0x14) == 0) {
        if (*(char *)(lVar18 + 0x1e) != '\0') {
          bVar2 = true;
        }
        if (*(uint *)(lVar18 + 8) == 4) {
          bVar11 = 1;
        }
        else if (*(uint *)(lVar18 + 8) < 4) {
          bVar10 = 1;
        }
        if (lVar24 == 0) {
          lVar24 = lVar18;
        }
        else {
          if (*(uint *)(lVar24 + 0xc) < *(uint *)(lVar18 + 0xc)) {
            lVar24 = lVar18;
          }
        }
        if (lVar29 == 0) {
          lVar29 = lVar18;
        }
        else {
          if (*(uint *)(lVar18 + 0xc) < *(uint *)(lVar29 + 0xc)) {
            lVar29 = lVar18;
          }
        }
      }
      else {
        if (lVar31 == 0) {
          lVar31 = lVar18;
        }
        else {
          if (*(uint *)(lVar31 + 0xc) < *(uint *)(lVar18 + 0xc)) {
            lVar31 = lVar18;
          }
        }
        if (lVar27 == 0) {
          lVar27 = lVar18;
        }
        else {
          if (*(uint *)(lVar18 + 0xc) < *(uint *)(lVar27 + 0xc)) {
            lVar27 = lVar18;
          }
        }
      }
    }
  }
  if ((lVar24 == 0 || lVar29 == 0) && (lVar31 == 0 || lVar27 == 0)) {
    if (2 < _gnutls_log_level) {
      uVar23 = 0x50e;
LAB_001470ec:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","priority.c","set_ciphersuite_list",uVar23);
    }
  }
  else {
    *(bool *)((long)__dest + 0x1445) = bVar6;
    if ((((lVar29 != 0) && (*(char *)(lVar29 + 0x1e) != '\0')) && (!bVar6)) &&
       ((lVar27 == 0 || (*(char *)(lVar27 + 0x1e) != '\0')))) {
      __dest[0x185] = 0;
    }
    for (uVar30 = 0; (uint)uVar30 < (uint)__dest[0x103]; uVar30 = (ulong)((uint)uVar30 + 1)) {
      for (lVar14 = 0; (uint)lVar14 < (uint)__dest[0x144]; lVar14 = lVar14 + 1) {
        lVar29 = FUN_001e42a8(0,__dest[uVar30 + 0xc3],__dest[lVar14 + 0x104]);
        if ((lVar29 != 0) && (uVar22 = __dest[0x50c], uVar22 < 0x100)) {
          __dest[0x50c] = uVar22 + 1;
          *(long *)(__dest + (ulong)uVar22 * 2 + 0x30c) = lVar29;
        }
      }
    }
    bVar8 = false;
    bVar7 = false;
    for (uVar22 = 0; uVar22 < (uint)__dest[0x185]; uVar22 = uVar22 + 1) {
      for (local_320 = 0; local_320 < (uint)__dest[0x103]; local_320 = local_320 + 1) {
        for (lVar14 = 0; (uint)lVar14 < (uint)__dest[0x144]; lVar14 = lVar14 + 1) {
          lVar29 = FUN_001e42a8(__dest[(ulong)uVar22 + 0x145],__dest[(ulong)local_320 + 0xc3],
                                __dest[lVar14 + 0x104]);
          if ((lVar29 != 0) && (uVar3 = __dest[0x50c], uVar3 < 0x100)) {
            __dest[0x50c] = uVar3 + 1;
            *(long *)(__dest + (ulong)uVar3 * 2 + 0x30c) = lVar29;
            if ((!bVar7) && (*(int *)(lVar29 + 0x10) - 0xbU < 4)) {
              FUN_0014611c(__dest);
              bVar7 = true;
            }
            if ((!bVar8) && (*(int *)(lVar29 + 0x10) - 2U < 3 || *(int *)(lVar29 + 0x10) == 10)) {
              bVar8 = true;
              FUN_00146184(__dest);
            }
          }
        }
      }
    }
    if ((bVar2) && (!bVar7 || !bVar8)) {
      for (lVar14 = 0; (uint)lVar14 < (uint)__dest[0x207]; lVar14 = lVar14 + 1) {
        lVar29 = FUN_001e6758(__dest[lVar14 + 0x1c7]);
        if (lVar29 != 0) {
          if ((*(int *)(lVar29 + 0x28) == 0) || (bVar7)) {
            if ((*(long *)(lVar29 + 0x10) != 0) && (!bVar8)) {
              FUN_00146184(__dest);
              bVar8 = true;
            }
          }
          else {
            FUN_0014611c(__dest);
            bVar7 = true;
          }
          if (bVar8 && bVar7) break;
        }
      }
    }
    for (lVar14 = 0; (uint)lVar14 < (uint)__dest[0x1c6]; lVar14 = lVar14 + 1) {
      lVar29 = FUN_001e65fc(__dest[lVar14 + 0x186]);
      if (((lVar29 != 0) && (uVar22 = __dest[0x30a], uVar22 < 0x40)) &&
         ((*(byte *)(lVar29 + 0x2e) & bVar9) != 0)) {
        __dest[0x30a] = uVar22 + 1;
        *(long *)(__dest + (ulong)uVar22 * 2 + 0x28a) = lVar29;
      }
    }
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,
                  "added %d protocols, %d ciphersuites, %d sig algos and %d groups into priority list\n"
                  ,__dest[0x40],__dest[0x50c],__dest[0x30a],__dest[0x288]);
    }
    if (__dest[0x30a] == 0) {
      uVar3 = __dest[0x40];
      bVar7 = false;
      local_208 = 0;
      uVar22 = 0;
      for (lVar14 = 0; (uint)lVar14 < uVar3; lVar14 = lVar14 + 1) {
        uVar4 = __dest[lVar14];
        if ((uVar4 < 4) || (uVar4 - 200 < 2)) {
          auStack_308[uVar22] = uVar4;
          bVar7 = true;
          uVar22 = uVar22 + 1;
        }
      }
      if (bVar7) {
        local_208 = uVar22;
      }
      memcpy(__dest,auStack_308,0x104);
    }
    if (__dest[0x40] == 0) {
      if (2 < _gnutls_log_level) {
        uVar23 = 0x575;
        goto LAB_001470ec;
      }
    }
    else if ((__dest[0x40] == 1) && (*__dest == 1)) {
      if (2 < _gnutls_log_level) {
        uVar23 = 0x578;
        goto LAB_001470ec;
      }
    }
    else {
      if (__dest[0x50c] != 0) {
        if (((!(bool)((bVar6 ^ 1U) & lVar24 != 0)) || (*(uint *)(lVar24 + 8) < 5)) ||
           (__dest[0x288] != 0)) {
          if ((!(bool)((bVar11 ^ 1) & bVar10)) || (!bVar2)) goto LAB_0014766c;
          lVar14 = 0;
          uVar22 = 0;
        }
        else {
          lVar14 = 0;
          uVar22 = 0;
        }
        for (; (uint)lVar14 < (uint)__dest[0x40]; lVar14 = lVar14 + 1) {
          lVar24 = _gnutls_version_to_entry(__dest[lVar14]);
          if (((lVar24 == 0) || (*(int *)(lVar24 + 0x14) != 0)) ||
             (*(char *)(lVar24 + 0x1e) == '\0')) {
            __dest[uVar22] = __dest[lVar14];
            uVar22 = uVar22 + 1;
          }
        }
        __dest[0x40] = uVar22;
LAB_0014766c:
        (*(code *)gnutls_free)(__s1_00);
        return 0;
      }
      if (2 < _gnutls_log_level) {
        uVar23 = 0x57c;
        goto LAB_001470ec;
      }
    }
  }
  if (param_3 != (long *)0x0) {
    *param_3 = (long)__s2;
  }
  uVar23 = 0xfffffeba;
LAB_001468d4:
  free(__s1_00);
  gnutls_priority_deinit(*param_1);
  *param_1 = 0;
  return uVar23;
}

