// 功能：功能未能确认；可见对 _mcount、ieee80211_bss_info_update 的调用。
// rea decompile_all
// name: ieee80211_multibss_info_update
// address: 0x106a68
// body: available
// range: 0x106a68-0x106b23 inclusive
// range: 0x106b28-0x106cc3 inclusive
// range: 0x106cc8-0x106ec3 inclusive
// range: 0x106ec8-0x106fc3 inclusive
// range: 0x106fc8-0x1073ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_multibss_info_update
               (long param_1,undefined8 param_2,void *param_3,size_t param_4,long param_5,
               undefined8 param_6,undefined1 param_7)

{
  byte *pbVar1;
  char *pcVar2;
  undefined2 uVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  void *__s;
  char *__s_00;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  char *pcVar12;
  uint uVar13;
  ulong __n;
  ulong uVar14;
  char *pcVar15;
  byte *pbVar17;
  byte *pbVar16;
  char *pcVar18;
  ulong uVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  void *local_60;
  void *local_30;
  char local_a [2];
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  _mcount();
  pbVar1 = (byte *)((long)param_3 + 0x10);
  lVar8 = ieee80211_bss_info_update
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,pbVar1);
  if ((((lVar8 != 0) && (*(long *)(param_5 + 0xa8) != 0)) && (*(char *)(param_5 + 0x1db) != '\0'))
     && ((*(long *)(param_5 + 0xd0) != 0 && (*(char *)(param_5 + 0x1d8) != '\0')))) {
    pcVar2 = (char *)((long)param_3 + 0x24);
    __s = (void *)atbm_mem_alloc(0x900,0x24000c0);
    __n = param_4 - 0x24;
    if (__s == (void *)0x0) {
      printk(&DAT_002b63e0,atbm_log);
    }
    else {
      __s_00 = (char *)atbm_mem_alloc(param_4 - 0x24,0x24000c0);
      if (__s_00 == (char *)0x0) {
        local_30 = (void *)0x0;
        printk(&DAT_002b63f0,atbm_log);
      }
      else {
        local_30 = (void *)atbm_mem_alloc(param_4,0x24000c0);
        if (local_30 == (void *)0x0) {
          printk(&DAT_002b6408,atbm_log);
        }
        else {
          memcpy(local_30,param_3,param_4);
          if ((1 < (long)__n) &&
             (uVar6 = (uint)*(byte *)((long)param_3 + 0x25),
             (long)(int)(*(byte *)((long)param_3 + 0x25) + 2) <= (long)__n)) {
            pcVar22 = (char *)((long)param_3 + 0x24);
            do {
              if (*pcVar22 == 'G' && 3 < uVar6) {
                pcVar15 = pcVar22 + 3;
                pcVar20 = pcVar22 + (ulong)(byte)uVar6 + 2;
                if ((1 < (long)pcVar20 - (long)pcVar15) &&
                   (bVar4 = pcVar22[4], (long)(int)(bVar4 + 2) <= (long)pcVar20 - (long)pcVar15)) {
                  do {
                    if ((((*pcVar15 == '\0' && 2 < bVar4) && (*pcVar15 != '\0' || bVar4 != 3)) &&
                        (pcVar15[2] == 'S')) && (pcVar15[3] == '\x02')) {
                      memset(__s_00,0,__n);
                      bVar4 = ieee80211_merge_profile(pcVar2,__n,pcVar22,pcVar15,__s_00,__n);
                      uVar6 = (uint)bVar4;
                      pcVar20 = __s_00;
                      if (bVar4 < 3) {
LAB_00106cf4:
                        if (uVar6 != 2) goto LAB_00106c28;
                      }
                      else if (*__s_00 != 'U') {
                        do {
                          uVar6 = uVar6 - ((byte)pcVar20[1] + 2);
                          pcVar20 = pcVar20 + (ulong)(byte)pcVar20[1] + 2;
                          if ((int)uVar6 < 3) goto LAB_00106cf4;
                        } while (*pcVar20 != 'U');
                      }
                      if ((((int)((byte)pcVar20[1] + 2) <= (int)uVar6 && pcVar20 != (char *)0x0) &&
                          ((byte)pcVar20[1] != 0)) && ((byte)(pcVar20[2] - 1U) < 0x2e)) {
                        uVar14 = 0;
                        pbVar17 = pbVar1;
                        do {
                          pbVar16 = pbVar17 + 1;
                          uVar14 = (ulong)*pbVar17 | uVar14 << 8;
                          pbVar17 = pbVar16;
                        } while ((byte *)((long)param_3 + 0x16) != pbVar16);
                        uVar19 = 0xffffffffffffffff >> ((ulong)(0x40 - (byte)pcVar22[2]) & 0x3f);
                        uVar14 = ((uVar14 & uVar19) + (ulong)(byte)pcVar20[2] ^ uVar14) & uVar19 ^
                                 uVar14;
                        pcVar9 = (char *)((long)&uStack_4 + 1);
                        do {
                          pcVar18 = pcVar9 + -1;
                          *pcVar9 = (char)uVar14;
                          uVar14 = uVar14 >> 8;
                          pcVar9 = pcVar18;
                        } while (local_a + 1 != pcVar18);
                        uVar14 = (ulong)bVar4;
                        memset(__s,0,0x900);
                        pcVar9 = (char *)atbm_mem_alloc(uVar14,0x24000c0);
                        if (pcVar9 != (char *)0x0) {
                          memcpy(pcVar9,__s_00,uVar14);
                          uVar13 = (uint)bVar4;
                          pcVar18 = pcVar9;
                          uVar6 = uVar13;
                          local_60 = __s;
                          if (uVar14 < 3) {
LAB_00106e0c:
                            if (uVar6 == 2) goto LAB_00106e1c;
                          }
                          else {
                            if (*pcVar9 != '\0') {
                              uVar19 = uVar14;
                              do {
                                uVar6 = (int)uVar19 - ((byte)pcVar18[1] + 2);
                                uVar19 = (ulong)uVar6;
                                pcVar18 = pcVar18 + (ulong)(byte)pcVar18[1] + 2;
                                if ((int)uVar6 < 3) goto LAB_00106e0c;
                              } while (*pcVar18 != '\0');
                            }
LAB_00106e1c:
                            if ((int)((byte)pcVar18[1] + 2) <= (int)uVar6 && pcVar18 != (char *)0x0)
                            {
                              memcpy(__s,pcVar18,(long)(int)((byte)pcVar18[1] + 2));
                              local_60 = (void *)((long)__s + (ulong)(byte)pcVar18[1] + 2);
                            }
                          }
                          local_a[1] = 0x38;
                          uVar10 = FUN_00106328(0xffffffff,pcVar9,uVar14,local_a + 1,1);
                          uVar6 = (uint)__n;
                          uVar19 = __n & 0xffffffff;
                          pcVar18 = pcVar2;
                          if ((int)uVar6 < 3) {
LAB_00106ef0:
                            if (uVar6 == 2) goto LAB_00107288;
LAB_00106efc:
                            pcVar18 = pcVar2;
                          }
                          else {
                            cVar5 = *(char *)((long)param_3 + 0x24);
                            while (cVar5 != '\0') {
                              uVar6 = (int)uVar19 - ((byte)pcVar18[1] + 2);
                              uVar19 = (ulong)uVar6;
                              pcVar18 = pcVar18 + (ulong)(byte)pcVar18[1] + 2;
                              if ((int)uVar6 < 3) goto LAB_00106ef0;
                              cVar5 = *pcVar18;
                            }
LAB_00107288:
                            if ((int)uVar6 < (int)((byte)pcVar18[1] + 2) || pcVar18 == (char *)0x0)
                            goto LAB_00106efc;
                            pcVar18 = pcVar18 + (ulong)(byte)pcVar18[1] + 2;
                          }
                          do {
                            while( true ) {
                              bVar4 = pcVar18[1];
                              pcVar21 = pcVar18 + (ulong)bVar4 + 2;
                              uVar19 = (long)pcVar21 - (long)pcVar2;
                              if (__n < uVar19) goto LAB_00107030;
                              cVar5 = *pcVar18;
                              if (cVar5 != '\0') break;
                              pcVar18 = pcVar18 + 1;
                            }
                            if (cVar5 == -1) {
                              local_a[0] = pcVar18[2];
                              pcVar12 = (char *)FUN_00106328(0xffffffff,pcVar9,uVar13,local_a,1);
LAB_001070d0:
                              if (pcVar12 == (char *)0x0) goto LAB_00106ffc;
                              cVar5 = *pcVar18;
LAB_001070d8:
                              if ((cVar5 == -0x23) &&
                                 (iVar7 = memcmp(pcVar18 + 2,pcVar12 + 2,5), iVar7 != 0))
                              goto LAB_00107154;
                              memcpy(local_60,pcVar12,(ulong)(byte)pcVar12[1] + 2);
                              *pcVar12 = '\0';
                              local_60 = (void *)((long)local_60 + (ulong)(byte)pcVar12[1] + 2);
                              pcVar21 = pcVar18 + (ulong)(byte)pcVar18[1] + 2;
                              uVar19 = (long)pcVar21 - (long)pcVar2;
                            }
                            else {
                              pcVar12 = pcVar9;
                              uVar6 = uVar13;
                              if (2 < uVar14) {
                                if (*pcVar9 != cVar5) {
                                  do {
                                    uVar6 = uVar6 - ((byte)pcVar12[1] + 2);
                                    pcVar12 = pcVar12 + (ulong)(byte)pcVar12[1] + 2;
                                    if ((int)uVar6 < 3) goto LAB_00106ff4;
                                  } while (*pcVar12 != cVar5);
                                  goto LAB_001070c0;
                                }
                                if (uVar13 < (byte)pcVar9[1] + 2) goto LAB_00106ffc;
                                goto LAB_001070d8;
                              }
LAB_00106ff4:
                              if (uVar6 == 2) {
LAB_001070c0:
                                if ((int)((byte)pcVar12[1] + 2) <= (int)uVar6) goto LAB_001070d0;
                              }
LAB_00106ffc:
                              cVar5 = ieee80211_is_element_inherited(pcVar18,uVar10);
                              if (cVar5 != '\0') {
LAB_00107154:
                                memcpy(local_60,pcVar18,(long)(int)(bVar4 + 2));
                                pcVar21 = pcVar18 + (ulong)(byte)pcVar18[1] + 2;
                                local_60 = (void *)((long)local_60 + (ulong)(byte)pcVar18[1] + 2);
                                uVar19 = (long)pcVar21 - (long)pcVar2;
                              }
                            }
                            pcVar18 = pcVar21;
                          } while (__n != uVar19);
LAB_00107030:
                          pcVar18 = pcVar9;
                          do {
                            pcVar21 = pcVar18 + (ulong)(byte)pcVar18[1] + 2;
                            uVar19 = (long)pcVar21 - (long)pcVar9;
                            if (uVar14 < uVar19) break;
                            if (!(*pcVar18 == 'S' || *pcVar18 == '\0')) {
                              local_60 = memcpy(local_60,pcVar18,(long)(int)((byte)pcVar18[1] + 2));
                              pcVar21 = pcVar18 + (ulong)(byte)pcVar18[1] + 2;
                              local_60 = (void *)((long)local_60 + (ulong)(byte)pcVar18[1] + 2);
                              uVar19 = (long)pcVar21 - (long)pcVar9;
                            }
                            pcVar18 = pcVar21;
                          } while (uVar14 != uVar19);
                          atbm_mem_free(pcVar9);
                          uVar14 = (long)local_60 - (long)__s;
                          if (uVar14 != 0) {
                            uVar3 = *(undefined2 *)(__s_00 + 2);
                            *(uint *)((long)local_30 + 10) = CONCAT22(uStack_6,local_8);
                            *(uint *)((long)local_30 + 0xc) = CONCAT22(uStack_4,uStack_6);
                            *(uint *)((long)local_30 + 0x10) = CONCAT22(uStack_6,local_8);
                            *(uint *)((long)local_30 + 0x12) = CONCAT22(uStack_4,uStack_6);
                            *(undefined2 *)((long)param_3 + 0x22) = uVar3;
                            if (__n < uVar14) {
                              printk(&DAT_002b6420,atbm_log,uVar14,__n);
                              uVar14 = __n;
                            }
                            memcpy((void *)((long)local_30 + 0x24),__s,uVar14);
                            lVar11 = ieee80211_bss_info_update
                                               (param_1,param_2,local_30,uVar14 + 0x24,param_5,
                                                param_6,param_7,1,pbVar1);
                            if (lVar11 == 0) {
                              printk(&DAT_002b6448,atbm_log);
                              pcVar20 = pcVar22 + (ulong)(byte)pcVar22[1] + 2;
                              break;
                            }
                            *(char *)(lVar11 + 0x6d) = pcVar22[2];
                            *(char *)(lVar11 + 0x6c) = pcVar20[2];
                            ieee80211_atbm_put_bss(*(undefined8 *)(param_1 + 0x20),lVar11 + -0x40);
                          }
                        }
                      }
                    }
LAB_00106c28:
                    pcVar15 = pcVar15 + (ulong)(byte)pcVar15[1] + 2;
                    pcVar20 = pcVar22 + (ulong)(byte)pcVar22[1] + 2;
                    if (((long)pcVar20 - (long)pcVar15 < 2) ||
                       (bVar4 = pcVar15[1], (long)pcVar20 - (long)pcVar15 < (long)(int)(bVar4 + 2)))
                    break;
                  } while( true );
                }
              }
              else {
                pcVar20 = pcVar22 + (ulong)(byte)uVar6 + 2;
              }
              pcVar15 = (char *)((long)param_3 + 0x24) + (__n - (long)pcVar20);
              if ((long)pcVar15 < 2) break;
              uVar6 = (uint)(byte)pcVar20[1];
              pcVar22 = pcVar20;
            } while ((long)(int)(uVar6 + 2) <= (long)pcVar15);
          }
        }
      }
      atbm_mem_free(__s);
      atbm_mem_free(__s_00);
      atbm_mem_free(local_30);
    }
  }
  return lVar8;
}

