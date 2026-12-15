// 功能：功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0043c01c
// address: 0x43c01c
// body: available
// range: 0x43c01c-0x43c7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 *
FUN_0043c01c(long *param_1,undefined2 *param_2,long param_3,int param_4,undefined8 param_5,
            undefined8 param_6)

{
  char *pcVar1;
  size_t sVar2;
  size_t __n;
  void *__src;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *__src_00;
  undefined1 *puVar13;
  long *plVar14;
  undefined8 uVar15;
  void *__dest;
  char *pcVar16;
  undefined2 *puVar17;
  code *pcVar18;
  long lVar19;
  size_t sVar20;
  undefined2 *puVar21;
  undefined2 *puVar22;
  undefined2 *puVar23;
  ulong uVar24;
  char *pcVar25;
  long lVar26;
  ulong __n_00;
  long *local_358;
  long local_338;
  long local_330;
  long local_328;
  undefined2 *local_320;
  long *local_318;
  long local_310;
  undefined1 auStack_2f8 [128];
  char *local_278;
  long local_270;
  undefined1 auStack_260 [72];
  long local_218;
  byte local_81;
  
  if (param_1 == (long *)0x0) {
    return param_2;
  }
  uVar5 = *(uint *)(param_1 + 0x5d);
  if ((uVar5 & 0x1300860) == 0) {
    return param_2;
  }
  lVar19 = *param_1;
  if (param_4 == 2) {
    iVar10 = FUN_0041fd50(lVar19 + 0x40,param_2,param_3,param_1 + 0x69);
    if (iVar10 < 0) {
      return (undefined2 *)0x0;
    }
    local_310 = (long)iVar10;
    puVar22 = (undefined2 *)((long)param_2 + local_310);
    local_320 = param_2;
  }
  else {
    local_320 = (undefined2 *)0x0;
    local_310 = 0;
    puVar22 = param_2;
  }
  iVar10 = FUN_0043b874(lVar19 + 0x40,puVar22,(long)param_2 + (param_3 - (long)puVar22));
  if (iVar10 < 0) {
    return (undefined2 *)0x0;
  }
  __src = (void *)((long)puVar22 + (long)iVar10);
  if (param_4 != 2) {
    local_318 = (long *)(lVar19 + 0xc2);
    sVar20 = 0;
    puVar13 = (undefined1 *)0x0;
    local_338 = 0;
    local_330 = 0;
    local_328 = *(long *)(lVar19 + 0xf8);
    goto LAB_0043c3e0;
  }
  lVar26 = param_1[1];
  if ((*(uint *)(param_1 + 0x5d) & 0x3c0000) == 0) {
    local_318 = param_1 + 0x27;
    uVar24 = param_1[0x40];
  }
  else {
    uVar24 = param_1[0x43];
    local_318 = param_1 + 0x37;
  }
  __n_00 = (ulong)(int)*(uint *)(lVar26 + 0x18);
  if (__n_00 < 0x21) {
    uVar4 = *(uint *)(lVar26 + 0x18) & 7;
    sVar20 = 8 - (long)(int)uVar4;
    if (uVar4 == 0) {
      sVar20 = 0;
    }
    if (__n_00 + sVar20 < 0x10) {
      sVar20 = sVar20 + 8;
    }
    uVar4 = *(int *)(lVar26 + 0x1c) - 1;
    puVar12 = (undefined1 *)
              (lVar26 + (-(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5) + 0x6c);
    puVar13 = puVar12;
    if (sVar20 != 0 && __n_00 < 0x20) {
      puVar13 = auStack_260;
      memcpy(puVar13,puVar12,__n_00);
      memset(puVar13 + __n_00,0,sVar20);
      puVar13[__n_00] = 0xdd;
      __n_00 = __n_00 + sVar20;
    }
    sVar2 = __n_00 + 0x15;
    puVar12 = (undefined1 *)FUN_00429770(sVar2);
    if (puVar12 != (undefined1 *)0x0) {
      *puVar12 = 2;
      puVar12[1] = (char)__n_00 + '\x13';
      uVar6 = *(undefined4 *)(lVar26 + 0x1c);
      puVar12[3] = 0;
      puVar12[2] = (byte)uVar6 & 3;
      puVar12[4] = (char)*(undefined4 *)(lVar26 + 0x18);
      pcVar18 = *(code **)(*(long *)(*param_1 + 0x150) + 0x48);
      if (pcVar18 != (code *)0x0) {
        (*pcVar18)(*(undefined8 *)(*param_1 + 0x158),0,*(undefined4 *)(lVar26 + 0x1c),puVar12 + 5);
      }
      iVar11 = FUN_0045a5fc(local_318,uVar24,__n_00 >> 3 & 0xffffffff,puVar13,puVar12 + 0xd);
      if (iVar11 == 0) {
        local_318 = param_1 + 0x6b;
        local_328 = param_1[0x71];
        local_330 = (long)param_1 + 0x5c;
        local_338 = (long)param_1 + 0x7c;
        puVar13 = puVar12;
        sVar20 = sVar2;
        if ((*(byte *)(param_1 + 0x58) >> 4 & 1) != 0) {
          lVar26 = param_1[1];
          if ((*(uint *)(param_1 + 0x5d) & 0x3c0000) == 0) {
            local_358 = param_1 + 0x27;
            uVar24 = param_1[0x40];
          }
          else {
            uVar24 = param_1[0x43];
            local_358 = param_1 + 0x37;
          }
          iVar11 = FUN_0042cd58(*(undefined4 *)(*param_1 + 0x90));
          __n = (long)iVar11 + 0x13;
          __src_00 = (undefined1 *)FUN_00429770(__n);
          if (__src_00 != (undefined1 *)0x0) {
            *__src_00 = 4;
            __src_00[1] = (char)__n + -2;
            uVar6 = *(undefined4 *)(lVar26 + 0x118);
            __src_00[2] = (char)uVar6;
            __src_00[3] = (char)((uint)uVar6 >> 8);
            pcVar18 = *(code **)(*(long *)(*param_1 + 0x150) + 0x48);
            if (pcVar18 != (code *)0x0) {
              (*pcVar18)(*(undefined8 *)(*param_1 + 0x158),0,*(undefined4 *)(lVar26 + 0x118),
                         __src_00 + 4);
            }
            __src_00[10] = (char)iVar11;
            iVar11 = FUN_0045a5fc(local_358,uVar24,(ulong)(long)iVar11 >> 3 & 0xffffffff,
                                  lVar26 + (long)(*(int *)(lVar26 + 0x118) + -4) * 0x20 + 0xd8,
                                  __src_00 + 0xb);
            if (iVar11 == 0) {
              sVar20 = sVar2 + __n;
              puVar13 = realloc(puVar12,sVar20);
              if (puVar13 == (undefined1 *)0x0) {
                free(puVar12);
                goto LAB_0043c380;
              }
              memcpy(puVar13 + sVar2,__src_00,__n);
              free(__src_00);
              goto LAB_0043c3e0;
            }
            FUN_00427ff0(2,"FT: IGTK subelem encryption failed: kek_len=%d",uVar24 & 0xffffffff);
            free(__src_00);
          }
          FUN_00427ff0(2,"FT: Failed to add IGTK subelement");
          __src_00 = puVar12;
LAB_0043c380:
          free(__src_00);
          return (undefined2 *)0x0;
        }
LAB_0043c3e0:
        bVar8 = (uVar5 & 0x12a0000) != 0;
        iVar11 = FUN_0043b8ac(lVar19 + 0x40,bVar8,local_318,local_328,local_330,local_338,__src,
                              (long)param_2 + (param_3 - (long)__src),puVar13,sVar20);
        sVar20 = (size_t)iVar11;
        free(puVar13);
        if (iVar11 < 0) {
          return (undefined2 *)0x0;
        }
        puVar23 = (undefined2 *)((long)__src + sVar20);
        if (param_4 == 2) {
          *(undefined1 *)((long)__src + 3) = 3;
        }
        iVar11 = FUN_0042dbf4(param_5,param_6,auStack_2f8,bVar8);
        if ((iVar11 == 0) && (local_278 != (char *)0x0)) {
          FUN_00428090(1,"FT: RIC Request",local_278,local_270);
          pcVar16 = local_278;
          puVar21 = puVar23;
          while ((pcVar3 = local_278 + local_270, pcVar16 + 4 < pcVar3 && (*pcVar16 == '9'))) {
            bVar7 = pcVar16[1];
            if ((bVar7 < 4) || (pcVar3 < pcVar16 + (ulong)bVar7 + 2)) break;
            pcVar1 = pcVar16 + (int)(bVar7 + 2);
            for (pcVar25 = pcVar1;
                ((pcVar25 + 2 <= pcVar3 && (pcVar25 + (ulong)(byte)pcVar25[1] + 2 <= pcVar3)) &&
                (*pcVar25 != '9')); pcVar25 = pcVar25 + (int)((byte)pcVar25[1] + 2)) {
            }
            cVar9 = pcVar16[2];
            FUN_00427ff0(2,"FT: Resource Request: id=%d descr_count=%d",cVar9,pcVar16[3]);
            FUN_00428090(1,"FT: Resource descriptor IE(s)",pcVar1,(long)pcVar25 - (long)pcVar1);
            if ((long)param_2 + (param_3 - (long)puVar21) < 4) {
              FUN_00427ff0(5,"FT: Not enough room for response RDIE");
            }
            else {
              *puVar21 = 0x439;
              *(char *)(puVar21 + 1) = cVar9;
              *(undefined1 *)((long)puVar21 + 3) = 0;
              puVar21[2] = 0;
              puVar17 = puVar21 + 3;
              iVar11 = FUN_00429ab8(pcVar1,(long)pcVar25 - (long)pcVar1,auStack_260,1);
              if (iVar11 == -1) {
                pcVar16 = "FT: Failed to parse request IEs";
LAB_0043c694:
                uVar15 = 2;
LAB_0043c6e4:
                FUN_00427ff0(uVar15,pcVar16);
LAB_0043c6c0:
                iVar11 = 1;
              }
              else {
                if (local_218 == 0) goto LAB_0043c770;
                if (local_81 < 0x3d) {
                  FUN_00427ff0(2,"FT: Too short WMM TSPEC IE (%d)");
                  goto LAB_0043c6c0;
                }
                if ((long)param_2 + (param_3 - (long)puVar17) < 0x3f) {
                  pcVar16 = "FT: Not enough room for response TSPEC";
                  uVar15 = 5;
                  goto LAB_0043c6e4;
                }
                memcpy(puVar17,(void *)(local_218 + -2),0x3f);
                lVar19 = *param_1;
                if (*(int *)(lVar19 + 0x148) == 0) {
                  pcVar18 = *(code **)(*(long *)(lVar19 + 0x150) + 200);
                  if (pcVar18 == (code *)0x0) {
                    FUN_00427ff0(2,"FT: add_tspec is not initialized");
                  }
                  else {
                    iVar11 = (*pcVar18)(*(undefined8 *)(lVar19 + 0x158),param_1 + 2,puVar17,0x3f);
                    if (-1 < iVar11) {
                      if (iVar11 == 0) goto LAB_0043c79c;
                      goto LAB_0043c73c;
                    }
                  }
LAB_0043c770:
                  pcVar16 = "FT: No supported resource requested";
                  goto LAB_0043c694;
                }
                iVar11 = FUN_0045d0cc(puVar17);
                FUN_00427ff0(2,"FT: ADDTS processing result: %d",iVar11);
                if (iVar11 == 1) {
                  iVar11 = 0x26;
                }
                else {
                  if (iVar11 != 3) {
LAB_0043c79c:
                    *(undefined1 *)((long)puVar21 + 3) = 1;
                    puVar21 = (undefined2 *)((long)puVar21 + 0x45);
                    goto LAB_0043c634;
                  }
                  iVar11 = 0x25;
                }
              }
LAB_0043c73c:
              puVar21[2] = (short)iVar11;
              puVar21 = puVar17;
            }
LAB_0043c634:
            pcVar16 = pcVar25;
          }
          if (param_4 == 2) {
            cVar9 = FUN_0042a2f0(puVar23,(long)puVar21 - (long)puVar23);
            *(char *)((long)__src + 3) = cVar9 + *(char *)((long)__src + 3);
          }
          if (puVar23 == puVar21) goto LAB_0043c7ac;
          puVar17 = puVar23;
          puVar23 = puVar21;
        }
        else {
LAB_0043c7ac:
          puVar17 = (undefined2 *)0x0;
        }
        if ((*(uint *)(param_1 + 0x5d) & 0x3c0000) == 0) {
          plVar14 = param_1 + 0x23;
          lVar19 = param_1[0x3f];
        }
        else {
          lVar19 = param_1[0x42];
          plVar14 = param_1 + 0x33;
        }
        if (param_4 != 2) {
LAB_0043c7c0:
          free((void *)param_1[0x74]);
          __dest = malloc(sVar20);
          param_1[0x74] = (long)__dest;
          if (__dest == (void *)0x0) {
            return (undefined2 *)0x0;
          }
          memcpy(__dest,__src,sVar20);
          return puVar23;
        }
        lVar26 = (long)puVar23 - (long)puVar17;
        if (puVar17 == (undefined2 *)0x0) {
          lVar26 = 0;
        }
        iVar10 = FUN_0042bc60(plVar14,lVar19,param_1 + 2,*param_1 + 0x170,6,puVar22,(long)iVar10,
                              __src,sVar20,local_320,local_310,puVar17,lVar26,(long)__src + 4);
        if (-1 < iVar10) goto LAB_0043c7c0;
        pcVar16 = "FT: Failed to calculate MIC";
        goto LAB_0043c240;
      }
      FUN_00427ff0(2,"FT: GTK subelem encryption failed: kek_len=%d",uVar24 & 0xffffffff);
      free(puVar12);
    }
  }
  pcVar16 = "FT: Failed to add GTK subelement";
LAB_0043c240:
  FUN_00427ff0(2,pcVar16);
  return (undefined2 *)0x0;
}

