// 功能：功能未能确认；可见对 memchr、strtoq 的调用。
// rea decompile_all
// name: FUN_001b95c8
// address: 0x1b95c8
// body: available
// range: 0x1b95c8-0x1bad9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1b9aa8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b9fd0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ba1c4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ba8e4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bac04 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001b95c8(long *param_1,undefined8 *param_2,undefined8 *param_3,long param_4,long *param_5,
                 uint param_6,long param_7,char *param_8,char *param_9,uint param_10)

{
  undefined *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  __pid_t _Var9;
  int iVar10;
  char *pcVar11;
  size_t sVar12;
  undefined8 uVar13;
  longlong lVar14;
  void *pvVar15;
  size_t sVar16;
  long lVar17;
  char *pcVar18;
  byte *pbVar19;
  long lVar20;
  long lVar21;
  char *pcVar22;
  int iVar23;
  byte bVar24;
  ulong uVar25;
  long lVar26;
  byte *pbVar27;
  byte *__s;
  byte bVar28;
  char *pcVar29;
  byte *pbVar30;
  uint local_a8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  byte *local_48;
  long local_40;
  ulong local_38;
  undefined8 local_30 [2];
  undefined1 local_1c [4];
  long local_18 [2];
  undefined1 local_4 [4];
  
  lVar26 = *param_5;
  lVar17 = lVar26 + 1;
  pcVar18 = (char *)(param_4 + lVar17);
  bVar28 = *(byte *)(param_4 + lVar17);
  if (bVar28 == 0x27) {
LAB_001b989c:
    lVar17 = FUN_001b8080(*param_1,param_2,param_3,0x24);
    *param_1 = lVar17;
    return (uint)(lVar17 == 0);
  }
  if (bVar28 < 0x28) {
    if ((bVar28 == 0) || (bVar28 == 0x22)) goto LAB_001b989c;
  }
  else {
    if (bVar28 == 0x28) {
      lVar17 = lVar26 + 2;
      if (*(char *)(param_4 + lVar17) == '(') {
        iVar10 = (int)lVar26 + 3;
        iVar23 = 0;
        lVar21 = (long)iVar10;
        cVar6 = *(char *)(param_4 + iVar10);
        while (cVar6 != '\0') {
          if (iVar23 == 0) {
            while( true ) {
              if (cVar6 == ')') {
                if (*(char *)(param_4 + lVar21 + 1) == ')') {
                  *param_5 = lVar26 + 3;
                  uVar8 = FUN_001b9240(param_1,param_2,param_3,param_4,param_5,param_6,0);
                  return uVar8;
                }
                goto LAB_001b9670;
              }
              if (cVar6 == '(') break;
              lVar21 = lVar21 + 1;
              cVar6 = *(char *)(param_4 + lVar21);
              if (cVar6 == '\0') goto LAB_001b9670;
            }
LAB_001b9970:
            iVar23 = iVar23 + 1;
          }
          else {
            if (cVar6 == '(') goto LAB_001b9970;
            iVar23 = iVar23 - (uint)(cVar6 == ')');
          }
          lVar21 = lVar21 + 1;
          cVar6 = *(char *)(param_4 + lVar21);
        }
      }
LAB_001b9670:
      *param_5 = lVar17;
      bVar28 = *(byte *)(param_4 + lVar17);
      local_30[0] = 0;
      local_18[0] = 0;
      if (param_10 != 0) {
        param_7 = 0;
      }
      if (bVar28 == 0) {
        pvVar15 = (void *)0x0;
      }
      else {
        pvVar15 = (void *)0x0;
        iVar10 = 1;
        uVar8 = 0;
        cVar6 = '\0';
        do {
          if (bVar28 == 0x27) {
            if (cVar6 == '\0') {
              uVar8 = 1;
              cVar6 = '\x01';
            }
            else {
              uVar8 = (uint)(cVar6 != '\x01') << 1;
              cVar6 = (cVar6 != '\x01') << 1;
            }
LAB_001b96d0:
            pvVar15 = (void *)FUN_001b8080(pvVar15,local_30,local_18);
          }
          else {
            if (0x27 < bVar28) {
              if (bVar28 == 0x28) {
                if (cVar6 == '\0') {
                  iVar10 = iVar10 + 1;
                }
              }
              else if (((bVar28 == 0x29) && (cVar6 == '\0')) && (iVar10 = iVar10 + -1, iVar10 == 0))
              {
                if (pvVar15 == (void *)0x0) {
                  return 0;
                }
                local_38 = local_38 & 0xffffffff00000000;
                if (DAT_0024c038 != 0) {
                  (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(1,&local_38);
                }
                uVar8 = FUN_001b82a8(pvVar15,param_1,param_2,param_3,param_6,param_7,param_8,param_9
                                    );
                if (DAT_0024c038 != 0) {
                  (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(local_38 & 0xffffffff,0);
                }
                free(pvVar15);
                return uVar8;
              }
              goto LAB_001b96d0;
            }
            if (bVar28 != 0x22) goto LAB_001b96d0;
            if (cVar6 == '\0') {
              uVar8 = 2;
              cVar6 = '\x02';
              goto LAB_001b96d0;
            }
            cVar6 = uVar8 != 2;
            uVar8 = (uint)(byte)cVar6;
            pvVar15 = (void *)FUN_001b8080(pvVar15,local_30,local_18);
          }
          if (pvVar15 == (void *)0x0) {
            return 1;
          }
          lVar17 = *param_5;
          *param_5 = lVar17 + 1;
          bVar28 = *(byte *)(param_4 + lVar17 + 1);
        } while (bVar28 != 0);
      }
      free(pvVar15);
      return 5;
    }
    if (bVar28 == 0x5b) {
      *param_5 = lVar26 + 2;
      uVar8 = FUN_001b9240();
      return uVar8;
    }
  }
  *param_5 = lVar17;
  local_68 = 0;
  uStack_60 = 0;
  uVar8 = (uint)*(byte *)(param_4 + lVar17);
  local_58 = 0;
  uStack_50 = 0;
  if (uVar8 != 0x7b) {
    if (uVar8 != 0x23) {
      uVar25 = (ulong)uVar8;
      goto LAB_001b97cc;
    }
    bVar28 = 0;
    __s = (byte *)0x0;
    bVar7 = false;
LAB_001b9ab8:
    local_1c[0] = 0;
    bVar3 = false;
    pbVar30 = (byte *)0x0;
    pcVar18 = (char *)FUN_00142510((long)(DAT_0024bc60 + -1),local_1c,10,0);
    goto LAB_001b9ae8;
  }
  lVar17 = lVar26 + 2;
  *param_5 = lVar17;
  uVar25 = (ulong)*(byte *)(param_4 + lVar17);
  if (*(byte *)(param_4 + lVar17) == 0x23) {
    lVar17 = lVar26 + 3;
    *param_5 = lVar17;
    bVar3 = true;
    uVar25 = (ulong)*(byte *)(param_4 + lVar17);
  }
  else {
LAB_001b97cc:
    bVar3 = false;
  }
  puVar1 = PTR_00246dc8;
  lVar21 = tpidr_el0;
  iVar10 = (int)uVar25;
  if (iVar10 == 0x5f || (*(ushort *)(*(long *)(puVar1 + lVar21) + uVar25 * 2) & 0x400) != 0) {
    pbVar30 = (byte *)0x0;
    do {
      pbVar30 = (byte *)FUN_001b8080(pbVar30,&local_68,&uStack_60);
      if (pbVar30 == (byte *)0x0) goto LAB_001b984c;
      lVar20 = *(long *)(puVar1 + lVar21);
      lVar17 = *param_5 + 1;
      *param_5 = lVar17;
    } while (*(byte *)(param_4 + lVar17) == 0x5f ||
             (*(ushort *)(lVar20 + (ulong)*(byte *)(param_4 + lVar17) * 2) & 8) != 0);
    bVar4 = false;
LAB_001b9a10:
    if (uVar8 != 0x7b) {
      bVar28 = 0;
      __s = (byte *)0x0;
      bVar7 = false;
      goto LAB_001b9a28;
    }
    bVar28 = *(byte *)(param_4 + lVar17);
    lVar21 = lVar17;
LAB_001ba010:
    if (bVar28 == 0x2d) {
LAB_001ba84c:
      lVar17 = lVar21 + 1;
      pbVar19 = (byte *)(param_4 + lVar17);
      bVar7 = false;
LAB_001ba054:
      *param_5 = lVar17;
      __s = (byte *)0x0;
      bVar24 = *pbVar19;
      if (bVar24 != 0) {
        uVar8 = 0;
        cVar6 = '\0';
        iVar10 = 0;
        do {
          if (bVar24 == 0x5c) {
            if (cVar6 == '\0') {
              *param_5 = lVar17 + 1;
              if (*(char *)(param_4 + lVar17 + 1) == '\0') {
                uVar8 = 5;
                goto LAB_001b985c;
              }
              __s = (byte *)FUN_001b8080(__s,&local_58,&uStack_50);
              if (__s == (byte *)0x0) {
                __s = (byte *)0x0;
                goto LAB_001b9eb0;
              }
            }
          }
          else if (bVar24 < 0x5d) {
            if (bVar24 == 0x22) {
              if (cVar6 == '\0') {
                uVar8 = 2;
                cVar6 = '\x02';
              }
              else {
                cVar6 = uVar8 != 2;
                uVar8 = (uint)(byte)cVar6;
              }
            }
            else if (bVar24 == 0x27) {
              if (cVar6 == '\0') {
                uVar8 = 1;
                cVar6 = '\x01';
              }
              else {
                bVar5 = uVar8 != 1;
                uVar8 = (uint)bVar5 << 1;
                cVar6 = bVar5 << 1;
              }
            }
          }
          else if (bVar24 == 0x7b) {
            iVar10 = iVar10 + (uint)(cVar6 == '\0');
          }
          else if ((bVar24 == 0x7d) && (cVar6 == '\0')) {
            if (iVar10 == 0) goto LAB_001b9a30;
            iVar10 = iVar10 + -1;
          }
          __s = (byte *)FUN_001b8080(__s,&local_58,&uStack_50,*(undefined1 *)(param_4 + *param_5));
          if (__s == (byte *)0x0) goto LAB_001b9eb0;
          lVar17 = *param_5 + 1;
          *param_5 = lVar17;
          bVar24 = *(byte *)(param_4 + lVar17);
        } while (bVar24 != 0);
      }
      goto LAB_001b9a28;
    }
    if (bVar28 < 0x2e) {
      if (bVar28 == 0x25) {
        lVar17 = lVar21 + 1;
        pbVar19 = (byte *)(param_4 + lVar17);
        if (*(char *)(param_4 + lVar17) == '%') {
          lVar17 = lVar21 + 2;
          bVar28 = 0x52;
          pbVar19 = (byte *)(param_4 + lVar17);
          bVar7 = false;
        }
        else {
          bVar7 = false;
        }
      }
      else {
        if (bVar28 == 0x2b) goto LAB_001ba84c;
        if (bVar28 != 0x23) goto LAB_001ba860;
        lVar17 = lVar21 + 1;
        pbVar19 = (byte *)(param_4 + lVar17);
        if (*(char *)(param_4 + lVar17) == '#') {
          lVar17 = lVar21 + 2;
          bVar28 = 0x4c;
          pbVar19 = (byte *)(param_4 + lVar17);
          bVar7 = false;
        }
        else {
          bVar7 = false;
        }
      }
      goto LAB_001ba054;
    }
    if (bVar28 == 0x3d) goto LAB_001ba84c;
    if (0x3d < bVar28) {
      if (bVar28 == 0x3f) goto LAB_001ba84c;
      if (bVar28 != 0x7d) goto LAB_001ba860;
      bVar28 = 0;
      __s = (byte *)0x0;
      bVar7 = false;
      goto LAB_001b9a30;
    }
    if (bVar28 != 0x3a) {
LAB_001ba860:
      uVar8 = 5;
      __s = (byte *)0x0;
      goto LAB_001b985c;
    }
    lVar20 = lVar21 + 1;
    __s = (byte *)0x0;
    pvVar15 = memchr(&DAT_0021f1f0,(uint)*(byte *)(param_4 + lVar20),4);
    if (pvVar15 != (void *)0x0) {
      *param_5 = lVar20;
      lVar17 = lVar21 + 2;
      pbVar19 = (byte *)(param_4 + lVar17);
      bVar28 = *(byte *)(param_4 + lVar20);
      bVar7 = true;
      goto LAB_001ba054;
    }
LAB_001b9d50:
    uVar8 = 5;
    goto LAB_001b985c;
  }
  if (iVar10 - 0x30U < 10) {
    pbVar30 = (byte *)0x0;
    do {
      pbVar30 = (byte *)FUN_001b8080(pbVar30,&local_68,&uStack_60);
      if (pbVar30 == (byte *)0x0) goto LAB_001b984c;
      if (uVar8 != 0x7b) {
        if (*pcVar18 == '{') {
          bVar28 = 0;
          __s = (byte *)0x0;
          bVar7 = false;
          bVar4 = true;
          goto LAB_001b9d3c;
        }
        bVar28 = 0;
        bVar7 = false;
        __s = (byte *)0x0;
        uVar8 = (uint)*pbVar30;
        if (9 < uVar8 - 0x30) goto LAB_001b9a5c;
        goto LAB_001b9e50;
      }
      lVar21 = *param_5 + 1;
      *param_5 = lVar21;
      bVar28 = *(byte *)(param_4 + lVar21);
    } while (bVar28 - 0x30 < 10);
    bVar4 = true;
    goto LAB_001ba010;
  }
  pvVar15 = memchr(&DAT_0021f1e8,iVar10,3);
  if (pvVar15 != (void *)0x0) {
    pbVar30 = (byte *)FUN_001b8080(0,&local_68,&uStack_60,uVar25);
    if (pbVar30 == (byte *)0x0) {
LAB_001b984c:
      pbVar30 = (byte *)0x0;
      __s = (byte *)0x0;
      uVar8 = 1;
      goto LAB_001b985c;
    }
    bVar4 = true;
    lVar17 = *param_5 + 1;
    *param_5 = lVar17;
    goto LAB_001b9a10;
  }
  if (uVar8 == 0x7b) {
    uVar8 = 5;
    __s = (byte *)0x0;
    pbVar30 = (byte *)0x0;
    goto LAB_001b985c;
  }
  pbVar30 = (byte *)0x0;
  bVar28 = 0;
  __s = (byte *)0x0;
  bVar7 = false;
  bVar4 = false;
LAB_001b9a28:
  *param_5 = lVar17 + -1;
LAB_001b9a30:
  if (*pcVar18 == '{') {
LAB_001b9d3c:
    if (*(char *)(param_4 + *param_5) != '}') goto LAB_001b9d50;
  }
  if (pbVar30 == (byte *)0x0) {
    if (!bVar3) {
      lVar17 = *param_1;
      *param_5 = lVar26;
      lVar17 = FUN_001b8080(lVar17,param_2,param_3,0x24);
      *param_1 = lVar17;
LAB_001ba954:
      return (uint)(lVar17 == 0);
    }
    goto LAB_001b9ab8;
  }
  uVar8 = (uint)*pbVar30;
  if (*pbVar30 - 0x30 < 10) {
LAB_001b9e50:
    lVar14 = strtoq((char *)pbVar30,(char **)0x0,10);
    if ((int)lVar14 < DAT_0024bc60) {
      pcVar18 = *(char **)(DAT_0024bc58 + (long)(int)lVar14 * 8);
      goto LAB_001b9ae8;
    }
LAB_001b9d74:
    local_a8 = param_6 & 0x20;
    if ((param_6 >> 5 & 1) != 0) {
      uVar8 = 3;
      goto LAB_001b985c;
    }
    pcVar18 = (char *)0x0;
    uVar8 = local_a8;
    if (bVar28 != 0) goto LAB_001b9af4;
LAB_001b9ca8:
    free(pbVar30);
    free(__s);
    if (bVar3) goto LAB_001b9cc0;
LAB_001ba2b4:
    if (pcVar18 == (char *)0x0) {
      return 0;
    }
    goto LAB_001ba2bc;
  }
  if (bVar4) {
LAB_001b9a5c:
    lVar17 = DAT_0024bc58;
    if (uVar8 == 0x24) {
      local_1c[0] = 0;
      _Var9 = getpid();
      pcVar18 = (char *)FUN_00142510((long)_Var9,local_1c,10,0);
      goto LAB_001b9ae8;
    }
    if ((bool)((uVar8 == 0x40 || uVar8 == 0x2a) & bVar3)) {
      local_1c[0] = 0;
      iVar10 = DAT_0024bc60;
      if (DAT_0024bc60 < 1) {
        iVar10 = 1;
      }
      uVar13 = FUN_00142510((long)(iVar10 + -1),local_1c,10,0);
      lVar17 = FUN_001b8e30(*param_1,param_2,param_3,uVar13);
      *param_1 = lVar17;
      free(pbVar30);
      free(__s);
      lVar17 = *param_1;
      goto LAB_001ba954;
    }
    if (uVar8 != 0x2a) {
      if (uVar8 != 0x40 && uVar8 != 0x2a) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*env == \'@\' && quoted","wordexp.c",0x5eb,"parse_param");
      }
      if (param_10 != 0) {
        if (DAT_0024bc60 == 2) {
          pcVar18 = *(char **)(DAT_0024bc58 + 8);
        }
        else {
          if (DAT_0024bc60 < 3) {
            free(pbVar30);
            goto LAB_001ba990;
          }
          lVar17 = FUN_001b8e30(*param_1,param_2,param_3,*(undefined8 *)(DAT_0024bc58 + 8));
          if ((lVar17 == 0) || (iVar10 = FUN_001b7ed0(param_7,lVar17), iVar10 != 0)) {
LAB_001ba704:
            uVar8 = param_10;
            goto LAB_001b985c;
          }
          if (*(long *)(DAT_0024bc58 + 0x18) == 0) {
            lVar17 = 2;
          }
          else {
            lVar26 = 0x10;
            lVar17 = 2;
            do {
              pcVar18 = strdup(*(char **)(DAT_0024bc58 + lVar26));
              if ((pcVar18 == (char *)0x0) || (iVar10 = FUN_001b7ed0(param_7,pcVar18), iVar10 != 0))
              goto LAB_001ba704;
              lVar17 = lVar17 + 1;
              lVar21 = DAT_0024bc58 + lVar26;
              lVar26 = lVar26 + 8;
            } while (*(long *)(lVar21 + 0x10) != 0);
          }
          lVar26 = DAT_0024bc58;
          *param_3 = 0;
          *param_2 = 0;
          *param_1 = 0;
          pcVar18 = *(char **)(lVar26 + lVar17 * 8);
        }
        goto LAB_001b9ae8;
      }
    }
    sVar12 = 0;
    pcVar18 = *(char **)(DAT_0024bc58 + 8);
    puVar2 = (undefined8 *)(DAT_0024bc58 + 0x10);
    while (pcVar18 != (char *)0x0) {
      sVar16 = strlen(pcVar18);
      sVar12 = sVar12 + sVar16 + 1;
      pcVar18 = (char *)*puVar2;
      puVar2 = puVar2 + 1;
    }
    pcVar18 = malloc(sVar12);
    if (pcVar18 == (char *)0x0) {
LAB_001b9eb0:
      uVar8 = 1;
      goto LAB_001b985c;
    }
    *pcVar18 = '\0';
    lVar26 = 2;
    pcVar22 = *(char **)(lVar17 + 8);
    pcVar11 = pcVar18;
    if (pcVar22 != (char *)0x0) {
      for (; pcVar11 = stpcpy(pcVar11,pcVar22), *(long *)(lVar17 + lVar26 * 8) != 0;
          lVar26 = lVar26 + 1) {
        *pcVar11 = ' ';
        pcVar11 = pcVar11 + 1;
        pcVar22 = *(char **)(lVar17 + lVar26 * 8);
      }
    }
    uVar8 = 1;
    local_a8 = 1;
  }
  else {
    pcVar18 = getenv((char *)pbVar30);
LAB_001b9ae8:
    uVar8 = 0;
    local_a8 = 0;
    if (pcVar18 == (char *)0x0) goto LAB_001b9d74;
  }
  if (bVar28 == 0) goto LAB_001b9ca8;
LAB_001b9af4:
  local_a8 = uVar8;
  if (bVar28 != 0x2d) {
    if (0x2d < bVar28) {
      if (bVar28 != 0x3f) {
        if (0x3f < bVar28) {
          if ((bVar28 != 0x4c) && (bVar28 != 0x52)) goto LAB_001b9fb0;
          goto LAB_001b9f84;
        }
        if (bVar28 != 0x3d) {
LAB_001b9fb0:
                    /* WARNING: Subroutine does not return */
          __assert_fail("! \"Unrecognised action!\"","wordexp.c",0x63a,"parse_param");
        }
      }
      goto LAB_001ba178;
    }
    if (bVar28 == 0x25) goto LAB_001b9f84;
    if (bVar28 != 0x2b) {
      if (bVar28 != 0x23) goto LAB_001b9fb0;
      goto LAB_001b9f84;
    }
    if (pcVar18 == (char *)0x0) {
LAB_001ba760:
      uVar8 = 0;
      if (local_a8 != 0) {
        free(pcVar18);
      }
      goto LAB_001b985c;
    }
    bVar4 = (bool)(bVar7 ^ 1);
    if (*pcVar18 != '\0') {
      bVar4 = true;
    }
    if (!bVar4) goto LAB_001ba760;
    local_48 = (byte *)0x0;
    local_40 = 0;
    local_38 = 0;
    if (__s != (byte *)0x0) goto LAB_001b9b38;
LAB_001ba7cc:
    bVar7 = (bool)(bVar7 ^ 1);
    if (*pcVar18 != '\0') {
      bVar7 = true;
    }
    if (!bVar7) goto LAB_001ba760;
    if (local_a8 != 0) {
      free(pcVar18);
    }
    if (__s != (byte *)0x0) {
      uVar8 = 1;
      pcVar18 = strdup((char *)__s);
      if (pcVar18 == (char *)0x0) goto LAB_001b985c;
      goto LAB_001ba808;
    }
LAB_001baa04:
    free(pbVar30);
    if (!bVar3) {
      return 0;
    }
    lVar17 = *param_1;
    local_4[0] = 0;
    uVar13 = FUN_00142510(0,local_4,10,0);
    lVar17 = FUN_001b8e30(lVar17,param_2,param_3,uVar13);
    *param_1 = lVar17;
    goto LAB_001ba8c4;
  }
LAB_001ba178:
  if ((pcVar18 == (char *)0x0) || ((*pcVar18 == '\0' && (bVar7)))) {
LAB_001b9f84:
    local_48 = (byte *)0x0;
    local_40 = 0;
    local_38 = 0;
    if (__s != (byte *)0x0) {
LAB_001b9b38:
      local_38 = 0;
      local_40 = 0;
      local_48 = (byte *)0x0;
      bVar24 = *__s;
      if (bVar24 != 0) {
        iVar10 = 0;
        pbVar19 = __s;
        do {
          pbVar27 = pbVar19;
          if (bVar24 == 0x2a) {
LAB_001b9da8:
            if (iVar10 == 0) goto LAB_001b9b90;
            local_48 = (byte *)FUN_001b8080(local_48,&local_40,&local_38,0x5c);
            if (local_48 == (byte *)0x0) goto LAB_001b9eb0;
            bVar24 = *pbVar19;
LAB_001b9b98:
            local_48 = (byte *)FUN_001b8080(local_48,&local_40,&local_38,bVar24);
            if (local_48 == (byte *)0x0) goto LAB_001b9eb0;
          }
          else {
            if (0x2a < bVar24) {
              if (bVar24 != 0x5c) {
                if (bVar24 == 0x7e) {
                  if ((iVar10 == 0) && (local_40 == 0)) {
                    local_18[0] = 0;
                    uVar8 = FUN_001b8ea0(&local_48,&local_40,&local_38,pbVar19,local_18,0);
                    goto joined_r0x001b9ef4;
                  }
                }
                else if (bVar24 == 0x3f) goto LAB_001b9da8;
                goto LAB_001b9b90;
              }
              local_48 = (byte *)FUN_001b8080(local_48,&local_40,&local_38);
              pbVar27 = pbVar19 + 1;
              bVar24 = pbVar19[1];
              if (bVar24 == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("*p","wordexp.c",0x699,"parse_param");
              }
              if (local_48 != (byte *)0x0) goto LAB_001b9b98;
              goto LAB_001b9eb0;
            }
            if (bVar24 == 0x24) {
              local_18[0] = 0;
              uVar8 = FUN_001b95c8(&local_48,&local_40,&local_38,pbVar19,local_18,param_6,0,0,0,1);
joined_r0x001b9ef4:
              if (uVar8 != 0) {
                if (local_a8 != 0) {
                  free(pcVar18);
                }
                free(local_48);
                goto LAB_001b985c;
              }
              pbVar27 = pbVar19 + local_18[0];
            }
            else {
              if (bVar24 != 0x27) {
                if (bVar24 == 0x22) {
                  if (iVar10 == 2) goto LAB_001ba390;
                  if (iVar10 == 0) {
                    iVar10 = 2;
                    goto LAB_001b9bac;
                  }
                }
LAB_001b9b90:
                bVar24 = *pbVar19;
                goto LAB_001b9b98;
              }
              if (iVar10 == 1) {
LAB_001ba390:
                iVar10 = 0;
              }
              else {
                if (iVar10 != 0) goto LAB_001b9b90;
                iVar10 = 1;
              }
            }
          }
LAB_001b9bac:
          pbVar19 = pbVar27 + 1;
        } while ((pbVar19 != (byte *)0x0) && (bVar24 = pbVar27[1], bVar24 != 0));
      }
    }
    free(__s);
    __s = local_48;
    if (bVar28 == 0x2d) goto LAB_001ba778;
    if (bVar28 < 0x2e) {
      if (bVar28 != 0x25) {
        if (bVar28 == 0x2b) {
          if (pcVar18 != (char *)0x0) goto LAB_001ba7cc;
          goto LAB_001ba760;
        }
        if (bVar28 != 0x23) goto LAB_001ba1a4;
      }
    }
    else {
      if (bVar28 == 0x3f) goto LAB_001ba710;
      if (bVar28 < 0x40) {
        if (bVar28 != 0x3d) goto LAB_001ba1a4;
        goto LAB_001b9bec;
      }
      if ((bVar28 != 0x4c) && (bVar28 != 0x52)) {
LAB_001ba1a4:
                    /* WARNING: Subroutine does not return */
        __assert_fail("! \"Unrecognised action!\"","wordexp.c",0x787,"parse_param");
      }
    }
    if (pcVar18 == (char *)0x0 || local_48 == (byte *)0x0) goto LAB_001b9ca8;
    if (*local_48 == 0) goto LAB_001ba4d8;
    sVar12 = strlen(pcVar18);
    pcVar11 = pcVar18 + sVar12;
    uVar8 = local_a8;
    if (bVar28 == 0x25) {
      for (; pcVar18 <= pcVar11; pcVar11 = pcVar11 + -1) {
        iVar10 = fnmatch((char *)__s,pcVar11,0);
        if (iVar10 != 1) {
          sVar12 = (long)pcVar11 - (long)pcVar18;
          pcVar11 = malloc(sVar12 + 1);
          if (pcVar11 == (char *)0x0) goto LAB_001bacf4;
          pvVar15 = memcpy(pcVar11,pcVar18,sVar12);
          *(undefined1 *)((long)pvVar15 + sVar12) = 0;
          if (local_a8 != 0) {
            free(pcVar18);
          }
          goto LAB_001baca0;
        }
      }
      goto LAB_001ba4d8;
    }
    if (bVar28 < 0x26) {
      if (bVar28 != 0x23) goto LAB_001b9ca8;
      if (pcVar18 <= pcVar11) {
        pcVar22 = pcVar18;
LAB_001bab68:
        cVar6 = *pcVar22;
        *pcVar22 = '\0';
        iVar10 = fnmatch((char *)__s,pcVar18,0);
        if (iVar10 == 1) goto LAB_001bab5c;
        *pcVar22 = cVar6;
        if (local_a8 == 0) {
          pcVar18 = pcVar22;
          goto LAB_001ba4d8;
        }
        pcVar11 = strdup(pcVar22);
        if (pcVar11 != (char *)0x0) {
          free(pcVar18);
LAB_001baca0:
          pcVar18 = pcVar11;
          free(pbVar30);
          free(__s);
          if (!bVar3) {
            param_10 = param_10 & 1;
            if (param_7 == 0) {
              param_10 = 1;
            }
            if (param_10 != 0) {
              lVar17 = FUN_001b8e30(*param_1,param_2,param_3,pcVar18);
              *param_1 = lVar17;
              goto LAB_001b9d00;
            }
            __s = (byte *)strdup(pcVar18);
            goto LAB_001ba600;
          }
          local_4[0] = 0;
          sVar12 = strlen(pcVar18);
          lVar17 = *param_1;
          uVar13 = FUN_00142510(sVar12,local_4,10,0);
          lVar17 = FUN_001b8e30(lVar17,param_2,param_3,uVar13);
          *param_1 = lVar17;
          goto LAB_001b9d00;
        }
        free(pcVar18);
        goto LAB_001b985c;
      }
      goto LAB_001ba4d8;
    }
    if (bVar28 == 0x4c) {
      for (; pcVar18 <= pcVar11; pcVar11 = pcVar11 + -1) {
        cVar6 = *pcVar11;
        *pcVar11 = '\0';
        iVar10 = fnmatch((char *)__s,pcVar18,0);
        if (iVar10 != 1) {
          *pcVar11 = cVar6;
          if (local_a8 == 0) {
            pcVar18 = pcVar11;
          }
          else {
            pcVar11 = strdup(pcVar11);
            if (pcVar11 == (char *)0x0) goto LAB_001bad00;
            free(pcVar18);
            pcVar18 = pcVar11;
          }
          break;
        }
        *pcVar11 = cVar6;
      }
      goto LAB_001ba4d8;
    }
    if (bVar28 != 0x52) goto LAB_001b9ca8;
    pcVar22 = pcVar18;
    if (pcVar11 < pcVar18) goto LAB_001ba4d8;
    do {
      iVar10 = fnmatch((char *)__s,pcVar22,0);
      if (iVar10 != 1) {
        sVar12 = (long)pcVar22 - (long)pcVar18;
        pcVar11 = malloc(sVar12 + 1);
        if (pcVar11 == (char *)0x0) goto LAB_001bacf4;
        pvVar15 = memcpy(pcVar11,pcVar18,sVar12);
        *(undefined1 *)((long)pvVar15 + sVar12) = 0;
        if (local_a8 == 0) {
          local_a8 = 1;
          pcVar18 = pcVar11;
        }
        else {
          free(pcVar18);
          pcVar18 = pcVar11;
        }
        goto LAB_001ba4d8;
      }
      pcVar22 = pcVar22 + 1;
    } while (pcVar22 <= pcVar11);
    free(pbVar30);
    free(__s);
    if (bVar3) goto LAB_001ba4f0;
    goto LAB_001ba2b4;
  }
  if (bVar28 == 0x3d) {
LAB_001b9bec:
    if (pcVar18 != (char *)0x0) {
      if (*pcVar18 != '\0') goto LAB_001ba4d8;
      if (!bVar7) {
        uVar8 = 0;
        if (local_a8 != 0) {
          free(pcVar18);
          uVar8 = 0;
        }
        goto LAB_001b985c;
      }
    }
    if (local_a8 != 0) {
      free(pcVar18);
    }
    if (__s == (byte *)0x0) {
      pcVar18 = (char *)0x0;
      pcVar11 = "";
    }
    else {
      pcVar11 = strdup((char *)__s);
      if (pcVar11 == (char *)0x0) goto LAB_001ba7b8;
      pcVar18 = pcVar11;
    }
    local_a8 = 1;
    setenv((char *)pbVar30,pcVar11,1);
    goto LAB_001b9ca8;
  }
  if (bVar28 == 0x3f) {
LAB_001ba710:
    if (pcVar18 != (char *)0x0) {
      if (*pcVar18 != '\0') goto LAB_001ba4d8;
      if (!bVar7) goto LAB_001ba760;
    }
    pbVar19 = __s;
    if (*__s == 0) {
      pbVar19 = (byte *)dcgettext(&_libc_intl_domainname,"parameter null or not set",5);
    }
    FUN_0015f0b8(0,"%s: %s\n",pbVar30,pbVar19);
    goto LAB_001ba760;
  }
  if (bVar28 != 0x2d) goto LAB_001ba1a4;
LAB_001ba778:
  if (pcVar18 != (char *)0x0) {
    if (*pcVar18 == '\0') {
      if (local_a8 != 0) goto LAB_001baa34;
      goto LAB_001ba78c;
    }
LAB_001ba4d8:
    free(pbVar30);
    free(__s);
    if (!bVar3) goto LAB_001ba2bc;
LAB_001ba4f0:
    lVar17 = *param_1;
    goto LAB_001b9ccc;
  }
  if (local_a8 != 0) {
LAB_001baa34:
    free(pcVar18);
LAB_001ba78c:
    uVar8 = 0;
    bVar7 = (bool)(bVar7 ^ 1);
    if (pcVar18 == (char *)0x0) {
      bVar7 = false;
    }
    if (bVar7) goto LAB_001b985c;
  }
  if (__s == (byte *)0x0) goto LAB_001baa04;
  pcVar18 = strdup((char *)__s);
  if (pcVar18 == (char *)0x0) goto LAB_001ba7b8;
LAB_001ba808:
  free(pbVar30);
  free(__s);
  if (!bVar3) {
    param_10 = param_10 & 1;
    if (param_7 == 0) {
      param_10 = 1;
    }
    if (param_10 != 0) {
      lVar17 = FUN_001b8e30(*param_1,param_2,param_3,pcVar18);
      *param_1 = lVar17;
      goto LAB_001b9d00;
    }
    __s = (byte *)strdup(pcVar18);
    goto LAB_001ba600;
  }
  local_4[0] = 0;
  sVar12 = strlen(pcVar18);
  lVar17 = *param_1;
  uVar13 = FUN_00142510(sVar12,local_4,10,0);
  lVar17 = FUN_001b8e30(lVar17,param_2,param_3,uVar13);
  *param_1 = lVar17;
  goto LAB_001b9d00;
LAB_001bab5c:
  pcVar29 = pcVar22 + 1;
  *pcVar22 = cVar6;
  pcVar22 = pcVar29;
  if (pcVar11 < pcVar29) goto LAB_001bac4c;
  goto LAB_001bab68;
LAB_001bacf4:
  if (local_a8 != 0) {
LAB_001bad00:
    free(pcVar18);
    goto LAB_001b985c;
  }
LAB_001ba7b8:
  uVar8 = 1;
  goto LAB_001b985c;
LAB_001bac4c:
  free(pbVar30);
  free(__s);
  if (bVar3) {
LAB_001b9cc0:
    local_4[0] = 0;
    lVar17 = *param_1;
    if (pcVar18 == (char *)0x0) {
      uVar13 = FUN_00142510(0,local_4,10,0);
      lVar17 = FUN_001b8e30(lVar17,param_2,param_3,uVar13);
      *param_1 = lVar17;
      if (local_a8 != 0) {
LAB_001ba8c4:
                    /* WARNING: Subroutine does not return */
        __assert_fail("value != NULL","wordexp.c",0x799,"parse_param");
      }
      goto LAB_001b9d0c;
    }
LAB_001b9ccc:
    local_4[0] = 0;
    sVar12 = strlen(pcVar18);
    uVar13 = FUN_00142510(sVar12,local_4,10,0);
    lVar17 = FUN_001b8e30(lVar17,param_2,param_3,uVar13);
    *param_1 = lVar17;
  }
  else {
LAB_001ba2bc:
    param_10 = param_10 & 1;
    if (param_7 == 0) {
      param_10 = 1;
    }
    if (param_10 == 0) {
      __s = (byte *)strdup(pcVar18);
      if (local_a8 != 0) {
LAB_001ba600:
        free(pcVar18);
      }
      if (__s != (byte *)0x0) {
        bVar7 = false;
        pbVar30 = __s;
LAB_001ba520:
        sVar12 = strspn((char *)pbVar30,param_9);
        pbVar19 = pbVar30 + sVar12;
        if (bVar7) goto LAB_001ba53c;
        while (pbVar30[sVar12] != 0) {
LAB_001ba53c:
          do {
            sVar12 = strcspn((char *)pbVar19,param_8);
            pbVar27 = pbVar19 + sVar12;
            sVar16 = strspn((char *)pbVar27,param_9);
            pbVar30 = pbVar27 + sVar16;
            lVar17 = *param_1;
            if ((pbVar27[sVar16] == 0) ||
               (pcVar18 = strchr(param_8,(uint)pbVar27[sVar16]), pcVar18 == (char *)0x0)) {
              pbVar19[sVar12] = 0;
              lVar17 = FUN_001b8e30(lVar17,param_2,param_3,pbVar19);
              *param_1 = lVar17;
              if ((lVar17 == 0) && (*pbVar19 != 0)) goto LAB_001ba640;
              if (pbVar27[sVar16] == 0) goto LAB_001ba990;
              bVar7 = false;
            }
            else {
              pbVar19[sVar12] = 0;
              pbVar30 = pbVar30 + 1;
              bVar7 = true;
              lVar17 = FUN_001b8e30(lVar17,param_2,param_3,pbVar19);
              *param_1 = lVar17;
              if ((lVar17 == 0) && (*pbVar19 != 0)) {
LAB_001ba640:
                uVar8 = 1;
                free(__s);
                __s = (byte *)0x0;
                pbVar30 = (byte *)0x0;
                goto LAB_001b985c;
              }
            }
            if (__s == pbVar30) goto LAB_001ba520;
            iVar10 = FUN_001b7ed0(param_7,*param_1);
            if (iVar10 == 1) {
              free(__s);
              pbVar30 = (byte *)0x0;
              uVar8 = 1;
              __s = (byte *)0x0;
              goto LAB_001b985c;
            }
            *param_3 = 0;
            *param_2 = 0;
            *param_1 = 0;
            sVar12 = strspn((char *)pbVar30,param_9);
            pbVar19 = pbVar30 + sVar12;
          } while (bVar7);
        }
LAB_001ba990:
        free(__s);
        return 0;
      }
      __s = (byte *)0x0;
      uVar8 = 1;
      pbVar30 = (byte *)0x0;
LAB_001b985c:
      free(pbVar30);
      free(__s);
      return uVar8;
    }
    lVar17 = FUN_001b8e30(*param_1,param_2,param_3,pcVar18);
    *param_1 = lVar17;
  }
  if (local_a8 == 0) goto LAB_001b9d0c;
LAB_001b9d00:
  free(pcVar18);
  lVar17 = *param_1;
LAB_001b9d0c:
  return (uint)(lVar17 == 0);
}

