// 功能：功能未能确认；可见对 flockfile、getenv 的调用。
// rea decompile_all
// name: FUN_001d2bd8
// address: 0x1d2bd8
// body: available
// range: 0x1d2bd8-0x1d3d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d2bd8(long param_1,long *param_2,_IO_FILE *param_3,uint param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  char *pcVar15;
  undefined8 uVar16;
  char *pcVar17;
  size_t sVar18;
  longlong lVar19;
  undefined2 *puVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  undefined1 *puVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  void *pvVar27;
  bool bVar28;
  ulong uVar29;
  uint uVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  long *plVar33;
  undefined8 auStack_500 [128];
  char *local_70;
  char *local_68;
  int local_50;
  int local_48;
  undefined8 *local_38;
  undefined8 uStack_30;
  undefined8 *local_28;
  long lStack_20;
  undefined8 **local_18;
  int local_10;
  long *local_8;
  
  if (param_3 == (_IO_FILE *)0x0) {
    return;
  }
  flockfile(param_3);
  pbVar10 = (byte *)getenv("ARGP_HELP_FMT");
  if (pbVar10 != (byte *)0x0) {
    uVar26 = (ulong)*pbVar10;
    lVar11 = tpidr_el0;
    while ((int)uVar26 != 0) {
      puVar5 = PTR_00246dc8;
      lVar24 = *(long *)(puVar5 + lVar11);
      uVar4 = *(ushort *)(lVar24 + uVar26 * 2);
      if ((uVar4 >> 0xd & 1) == 0) {
        if ((uVar4 >> 10 & 1) == 0) goto LAB_001d3454;
      }
      else {
        do {
          pbVar10 = pbVar10 + 1;
          uVar26 = (ulong)*pbVar10;
          uVar4 = *(ushort *)(lVar24 + uVar26 * 2);
        } while ((uVar4 >> 0xd & 1) != 0);
        if ((uVar4 >> 10 & 1) == 0) {
          if (*pbVar10 != 0) {
LAB_001d3454:
            uVar12 = 0;
            if (param_2 != (long *)0x0) {
              uVar12 = *(undefined8 *)(*param_2 + 0x30);
            }
            uVar12 = dcgettext(uVar12,"Garbage in ARGP_HELP_FMT: %s",5);
            argp_failure(param_2,0,0,uVar12,pbVar10);
            lVar11 = FUN_001d01d8(param_3,0,(long)DAT_002471f0,0);
            goto joined_r0x001d34a8;
          }
          break;
        }
      }
      iVar6 = (int)uVar26;
      pbVar22 = pbVar10;
      if ((iVar6 == 0x2d || iVar6 == 0x5f) || (uVar4 & 8) != 0) {
        do {
          pbVar22 = pbVar22 + 1;
          bVar3 = *pbVar22;
          uVar26 = (ulong)bVar3;
          uVar4 = *(ushort *)(lVar24 + uVar26 * 2);
        } while ((bVar3 == 0x2d || bVar3 == 0x5f) || (uVar4 & 8) != 0);
        uVar29 = (long)pbVar22 - (long)pbVar10;
      }
      else {
        uVar29 = 0;
      }
      uVar4 = uVar4 & 0x2000;
      while (uVar4 != 0) {
        pbVar22 = pbVar22 + 1;
        uVar26 = (ulong)*pbVar22;
        uVar4 = *(ushort *)(lVar24 + uVar26 * 2) >> 0xd & 1;
      }
      iVar8 = (int)uVar26;
      if (iVar8 == 0x2c || iVar8 == 0) {
        local_68._0_4_ = 1;
        bVar28 = true;
        if (((iVar6 == 0x6e) && (pbVar10[1] == 0x6f)) && (pbVar10[2] == 0x2d)) {
          pbVar10 = pbVar10 + 3;
          uVar29 = uVar29 - 3;
          local_68._0_4_ = 0;
        }
      }
      else {
        if (iVar8 == 0x3d) {
          uVar26 = (ulong)pbVar22[1];
          pbVar22 = pbVar22 + 1;
          uVar4 = *(ushort *)(lVar24 + uVar26 * 2);
          while (uVar30 = (uint)uVar26, (uVar4 >> 0xd & 1) != 0) {
            pbVar22 = pbVar22 + 1;
            uVar26 = (ulong)*pbVar22;
            uVar4 = *(ushort *)(lVar24 + uVar26 * 2);
          }
        }
        else {
          uVar30 = (uint)*pbVar22;
        }
        local_68._0_4_ = 0;
        bVar28 = false;
        if (uVar30 - 0x30 < 10) {
          lVar19 = strtoq((char *)pbVar22,(char **)0x0,10);
          local_68._0_4_ = (undefined4)lVar19;
          bVar3 = *pbVar22;
          while (bVar3 - 0x30 < 10) {
            pbVar22 = pbVar22 + 1;
            bVar3 = *pbVar22;
          }
          uVar4 = *(ushort *)(*(long *)(puVar5 + lVar11) + (ulong)bVar3 * 2);
          while ((uVar4 >> 0xd & 1) != 0) {
            pbVar22 = pbVar22 + 1;
            uVar4 = *(ushort *)(*(long *)(puVar5 + lVar11) + (ulong)*pbVar22 * 2);
          }
          bVar28 = false;
        }
      }
      pcVar17 = "dup-args";
      do {
        sVar18 = strlen(pcVar17);
        if ((sVar18 == uVar29) && (iVar6 = strncmp((char *)pbVar10,pcVar17,uVar29), iVar6 == 0)) {
          if ((!bVar28) || (pcVar17[0xe] != '\0')) {
            *(undefined4 *)((long)&DAT_002471d0 + (ulong)(byte)pcVar17[0xf]) = local_68._0_4_;
            goto LAB_001d32b4;
          }
          uVar12 = 0;
          if (param_2 != (long *)0x0) {
            uVar12 = *(undefined8 *)(*param_2 + 0x30);
          }
          uVar12 = dcgettext(uVar12,"%.*s: ARGP_HELP_FMT parameter requires a value",5);
          uVar29 = sVar18;
          goto LAB_001d32a0;
        }
        pcVar17 = pcVar17 + 0x10;
      } while (pcVar17 != "default");
      uVar12 = 0;
      if (param_2 != (long *)0x0) {
        uVar12 = *(undefined8 *)(*param_2 + 0x30);
      }
      uVar12 = dcgettext(uVar12,"%.*s: Unknown ARGP_HELP_FMT parameter",5);
LAB_001d32a0:
      argp_failure(param_2,0,0,uVar12,uVar29 & 0xffffffff,pbVar10);
LAB_001d32b4:
      uVar26 = (ulong)*pbVar22;
      pbVar10 = pbVar22;
      if (*pbVar22 == 0x2c) {
        pbVar10 = pbVar22 + 1;
        uVar26 = (ulong)pbVar22[1];
      }
    }
  }
  lVar11 = FUN_001d01d8(param_3,0,(long)DAT_002471f0,0);
joined_r0x001d34a8:
  if (lVar11 == 0) {
    funlockfile(param_3);
    return;
  }
  puVar32 = (undefined8 *)0x0;
  if ((param_4 & 0xb) != 0) {
    puVar32 = (undefined8 *)FUN_001d18d0(param_1,0);
    uVar30 = *(uint *)(puVar32 + 1);
    pvVar27 = (void *)*puVar32;
    lVar24 = FUN_001d1ea0(pvVar27,uVar30,&LAB_0021fb40);
    if (lVar24 != 0) {
      *(undefined4 *)(lVar24 + 0x18) = 0xffffffff;
      uVar30 = *(uint *)(puVar32 + 1);
    }
    lVar24 = FUN_001d1ea0(pvVar27,uVar30,"version");
    if (lVar24 != 0) {
      *(undefined4 *)(lVar24 + 0x18) = 0xffffffff;
      uVar30 = *(uint *)(puVar32 + 1);
    }
    if (uVar30 != 0) {
      qsort(pvVar27,(ulong)uVar30,0x30,(__compar_fn_t)&LAB_001d2698);
    }
  }
  uVar30 = 0;
  if ((param_4 & 3) == 0) {
    if ((param_4 >> 4 & 1) == 0) goto LAB_001d2cc4;
LAB_001d3914:
    uVar7 = param_4 & 8;
    uVar9 = FUN_001d0e58(param_1,param_2,0,0,1,lVar11);
    uVar30 = uVar30 | uVar9;
    if ((param_4 >> 2 & 1) != 0) goto LAB_001d393c;
LAB_001d2ccc:
    if ((uVar7 == 0) || (iVar6 = *(int *)(puVar32 + 1), iVar6 == 0)) goto LAB_001d30b0;
    if (uVar30 == 0) {
      puVar31 = (undefined8 *)*puVar32;
      goto LAB_001d2ce4;
    }
  }
  else {
    sVar18 = FUN_001d1f60(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20));
    lVar24 = -(sVar18 + 0x1e & 0xfffffffffffffff0);
    memset((void *)((long)auStack_500 + lVar24 + 0x400),0,sVar18);
    bVar28 = true;
    local_70 = "Usage:";
    local_68 = "  or: ";
    do {
      iVar6 = DAT_002471ec;
      if (*(ulong *)(lVar11 + 0x20) < (ulong)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30)))
      {
        FUN_001d0258(lVar11);
      }
      uVar13 = *(undefined8 *)(lVar11 + 0x18);
      uVar12 = *(undefined8 *)(param_1 + 0x30);
      *(long *)(lVar11 + 0x18) = (long)iVar6;
      if (bVar28) {
        pcVar17 = local_70;
      }
      else {
        pcVar17 = local_68;
      }
      local_28 = (undefined8 *)((long)auStack_500 + lVar24 + 0x400);
      uVar12 = dcgettext(uVar12,pcVar17,5);
      FUN_001d0870(lVar11,"%s %s",uVar12,param_5);
      lVar25 = (long)DAT_002471ec;
      if (*(ulong *)(lVar11 + 0x20) < (ulong)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30)))
      {
        FUN_001d0258(lVar11);
      }
      uVar12 = *(undefined8 *)(lVar11 + 8);
      *(long *)(lVar11 + 8) = lVar25;
      if ((param_4 >> 1 & 1) == 0) {
        param_4 = param_4 | 2;
        FUN_001d1618(puVar32,lVar11);
      }
      else if (*(int *)(puVar32 + 1) != 0) {
        pcVar17 = (char *)dcgettext(*(undefined8 *)(param_1 + 0x30)," [OPTION...]",5);
        sVar18 = strlen(pcVar17);
        if (sVar18 != 0) {
          pvVar27 = *(void **)(lVar11 + 0x38);
          if (*(ulong *)(lVar11 + 0x40) < (long)pvVar27 + sVar18) {
            iVar6 = FUN_001d07b0(lVar11,sVar18);
            if (iVar6 == 0) goto LAB_001d33b8;
            pvVar27 = *(void **)(lVar11 + 0x38);
          }
          memcpy(pvVar27,pcVar17,sVar18);
          *(size_t *)(lVar11 + 0x38) = *(long *)(lVar11 + 0x38) + sVar18;
        }
      }
LAB_001d33b8:
      iVar6 = FUN_001d2008(param_1,param_2,&local_28,1,lVar11);
      puVar21 = *(undefined1 **)(lVar11 + 0x38);
      iVar8 = (int)uVar13;
      if (*(ulong *)(lVar11 + 0x20) < (ulong)((long)puVar21 - *(long *)(lVar11 + 0x30))) {
        FUN_001d0258(lVar11);
        puVar21 = *(undefined1 **)(lVar11 + 0x38);
        *(long *)(lVar11 + 0x18) = (long)iVar8;
        if (*(ulong *)(lVar11 + 0x20) < (ulong)((long)puVar21 - *(long *)(lVar11 + 0x30))) {
          FUN_001d0258(lVar11);
          puVar21 = *(undefined1 **)(lVar11 + 0x38);
        }
      }
      else {
        *(long *)(lVar11 + 0x18) = (long)iVar8;
      }
      *(long *)(lVar11 + 8) = (long)(int)uVar12;
      if (puVar21 < *(undefined1 **)(lVar11 + 0x40)) {
LAB_001d3404:
        *(undefined1 **)(lVar11 + 0x38) = puVar21 + 1;
        *puVar21 = 10;
      }
      else {
        iVar8 = FUN_001d07b0(lVar11,1);
        if (iVar8 != 0) {
          puVar21 = *(undefined1 **)(lVar11 + 0x38);
          goto LAB_001d3404;
        }
      }
      bVar28 = false;
    } while (iVar6 != 0);
    uVar30 = 1;
    if ((param_4 >> 4 & 1) != 0) goto LAB_001d3914;
LAB_001d2cc4:
    uVar7 = param_4 & 8;
    if ((param_4 >> 2 & 1) == 0) goto LAB_001d2ccc;
LAB_001d393c:
    uVar30 = 1;
    uVar12 = dcgettext(*(undefined8 *)(param_1 + 0x30),
                       "Try `%s --help\' or `%s --usage\' for more information.\n",5);
    FUN_001d0870(lVar11,uVar12,param_5);
    if ((uVar7 == 0) || (*(int *)(puVar32 + 1) == 0)) goto LAB_001d30b0;
  }
  puVar21 = *(undefined1 **)(lVar11 + 0x38);
  if (puVar21 < *(undefined1 **)(lVar11 + 0x40)) {
LAB_001d3980:
    *(undefined1 **)(lVar11 + 0x38) = puVar21 + 1;
    *puVar21 = 10;
  }
  else {
    iVar6 = FUN_001d07b0(lVar11,1);
    if (iVar6 != 0) {
      puVar21 = *(undefined1 **)(lVar11 + 0x38);
      goto LAB_001d3980;
    }
  }
  iVar6 = *(int *)(puVar32 + 1);
  puVar31 = (undefined8 *)*puVar32;
  local_38 = (undefined8 *)0x0;
  uStack_30 = 0;
  if (iVar6 != 0) {
LAB_001d2ce4:
    uStack_30 = 0;
    local_38 = (undefined8 *)0x0;
    puVar5 = PTR_00246dc8;
    lVar24 = tpidr_el0;
    puVar1 = puVar31 + ((ulong)(iVar6 - 1) + 1) * 6;
LAB_001d2d18:
    uVar29 = *(ulong *)(lVar11 + 0x20);
    uVar26 = *(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30);
    plVar33 = (long *)*puVar31;
    pbVar10 = (byte *)puVar31[2];
    if (uVar29 < uVar26) {
      FUN_001d0258(lVar11);
      uVar29 = *(ulong *)(lVar11 + 0x20);
      uVar26 = *(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30);
    }
    uVar12 = *(undefined8 *)(lVar11 + 8);
    bVar28 = false;
    uVar13 = *(undefined8 *)(lVar11 + 0x18);
    uVar7 = *(uint *)(plVar33 + 3);
    *(undefined8 *)(lVar11 + 8) = 0;
    iVar6 = DAT_002471d8;
    uVar30 = uVar7 & 8;
    local_10 = 1;
    if ((uVar30 == 0) && (*(int *)(puVar31 + 1) != 0)) {
      plVar14 = plVar33;
      do {
        if ((*plVar14 != 0) && ((*(uint *)(plVar14 + 3) >> 1 & 1) == 0)) {
          bVar28 = true;
          goto LAB_001d2db0;
        }
        plVar14 = plVar14 + 6;
      } while (plVar14 != plVar33 + ((ulong)(*(int *)(puVar31 + 1) - 1) + 1) * 6);
      bVar28 = false;
    }
LAB_001d2db0:
    local_28 = puVar31;
    lStack_20 = lVar11;
    local_18 = &local_38;
    local_8 = param_2;
    if (uVar29 < uVar26) {
      FUN_001d0258(lVar11);
      uVar7 = *(uint *)(plVar33 + 3);
      uVar30 = uVar7 & 8;
    }
    iVar8 = *(int *)(puVar31 + 1);
    *(long *)(lVar11 + 0x18) = (long)iVar6;
    if (iVar8 != 0) {
      plVar14 = plVar33;
      do {
        if ((((uVar30 == 0) && (uVar30 = *(uint *)(plVar14 + 1), uVar30 - 1 < 0xff)) &&
            ((*(ushort *)(*(long *)(puVar5 + lVar24) + (long)(int)uVar30 * 2) >> 0xe & 1) != 0)) &&
           (uVar30 == *pbVar10)) {
          if ((uVar7 >> 1 & 1) == 0) {
            FUN_001d24d0(DAT_002471d8,&local_28);
            puVar21 = *(undefined1 **)(lVar11 + 0x38);
            if (puVar21 < *(undefined1 **)(lVar11 + 0x40)) {
LAB_001d38bc:
              *(undefined1 **)(lVar11 + 0x38) = puVar21 + 1;
              *puVar21 = 0x2d;
            }
            else {
              iVar6 = FUN_001d07b0(lVar11,1);
              if (iVar6 != 0) {
                puVar21 = *(undefined1 **)(lVar11 + 0x38);
                goto LAB_001d38bc;
              }
            }
            pbVar22 = *(byte **)(lVar11 + 0x38);
            bVar3 = *pbVar10;
            if (pbVar22 < *(byte **)(lVar11 + 0x40)) {
LAB_001d38dc:
              *(byte **)(lVar11 + 0x38) = pbVar22 + 1;
              *pbVar22 = bVar3;
            }
            else {
              iVar6 = FUN_001d07b0(lVar11,1);
              if (iVar6 != 0) {
                pbVar22 = *(byte **)(lVar11 + 0x38);
                goto LAB_001d38dc;
              }
            }
            if ((!bVar28) || (DAT_002471d0 != 0)) {
              uVar16 = 0;
              if (param_2 != (long *)0x0) {
                uVar16 = *(undefined8 *)(*param_2 + 0x30);
              }
              FUN_001d1850(plVar33[2],plVar33 + 3,&DAT_0021fbb8,&DAT_0021fbb0,uVar16,lVar11);
              pbVar10 = pbVar10 + 1;
            }
            else {
              if (plVar33[2] == 0) goto LAB_001d3884;
              pbVar10 = pbVar10 + 1;
              uStack_30 = CONCAT44(1,(undefined4)uStack_30);
            }
          }
          else {
LAB_001d3884:
            pbVar10 = pbVar10 + 1;
          }
        }
        if (plVar14 + 6 == plVar33 + ((ulong)(iVar8 - 1) + 1) * 6) goto LAB_001d34d0;
        uVar7 = *(uint *)(plVar14 + 9);
        uVar30 = uVar7 & 8;
        plVar14 = plVar14 + 6;
      } while( true );
    }
    goto LAB_001d34d8;
  }
  uVar30 = 1;
LAB_001d30b0:
  if ((param_4 >> 5 & 1) != 0) {
    uVar7 = FUN_001d0e58(param_1,param_2,1,uVar30,0,lVar11);
    uVar30 = uVar30 | uVar7;
  }
  if (((param_4 >> 6 & 1) == 0) || (argp_program_bug_address == 0)) goto LAB_001d3130;
  if (uVar30 != 0) {
    puVar21 = *(undefined1 **)(lVar11 + 0x38);
    if (*(undefined1 **)(lVar11 + 0x40) <= puVar21) {
      iVar6 = FUN_001d07b0(lVar11,1);
      if (iVar6 == 0) goto LAB_001d3108;
      puVar21 = *(undefined1 **)(lVar11 + 0x38);
    }
    *(undefined1 **)(lVar11 + 0x38) = puVar21 + 1;
    *puVar21 = 10;
  }
LAB_001d3108:
  uVar12 = dcgettext(*(undefined8 *)(param_1 + 0x30),"Report bugs to %s.\n",5);
  FUN_001d0870(lVar11,uVar12,argp_program_bug_address);
LAB_001d3130:
  funlockfile(param_3);
  if (puVar32 != (undefined8 *)0x0) {
    FUN_001d0d58(puVar32);
  }
  FUN_001d0760(lVar11);
  return;
LAB_001d34d0:
  uVar30 = *(uint *)(plVar33 + 3) & 8;
LAB_001d34d8:
  iVar8 = DAT_002471e0;
  iVar6 = DAT_002471dc;
  uVar26 = *(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30);
  if (uVar30 == 0) {
    if (*(ulong *)(lVar11 + 0x20) < uVar26) {
      FUN_001d0258(lVar11);
    }
    iVar8 = *(int *)(puVar31 + 1);
    *(long *)(lVar11 + 0x18) = (long)iVar6;
    if (iVar8 != 0) {
      plVar14 = plVar33;
      do {
        if ((*plVar14 != 0) && ((*(uint *)(plVar14 + 3) >> 1 & 1) == 0)) {
          FUN_001d24d0(DAT_002471dc,&local_28);
          FUN_001d0870(lVar11,&DAT_0021fbc0,*plVar14);
          uVar16 = 0;
          if (param_2 != (long *)0x0) {
            uVar16 = *(undefined8 *)(*param_2 + 0x30);
          }
          FUN_001d1850(plVar33[2],plVar33 + 3,&DAT_0021fbd0,"[=%s]",uVar16,lVar11);
        }
        plVar14 = plVar14 + 6;
      } while (plVar14 != plVar33 + ((ulong)(iVar8 - 1) + 1) * 6);
    }
  }
  else {
    if (*(ulong *)(lVar11 + 0x20) < uVar26) {
      FUN_001d0258(lVar11);
    }
    iVar6 = *(int *)(puVar31 + 1);
    *(long *)(lVar11 + 0x18) = (long)iVar8;
    if (iVar6 != 0) {
      plVar14 = plVar33;
LAB_001d3534:
      do {
        if ((*plVar14 != 0) && ((*(uint *)(plVar14 + 3) >> 1 & 1) == 0)) {
          FUN_001d24d0(DAT_002471e0,&local_28);
          uVar16 = 0;
          if (param_2 != (long *)0x0) {
            uVar16 = *(undefined8 *)(*param_2 + 0x30);
          }
          pcVar17 = (char *)dcgettext(uVar16,*plVar14,5);
          sVar18 = strlen(pcVar17);
          if (sVar18 != 0) {
            pvVar27 = *(void **)(lVar11 + 0x38);
            if (*(ulong *)(lVar11 + 0x40) < (long)pvVar27 + sVar18) {
              iVar8 = FUN_001d07b0(lVar11,sVar18);
              if (iVar8 == 0) goto LAB_001d3528;
              pvVar27 = *(void **)(lVar11 + 0x38);
            }
            plVar14 = plVar14 + 6;
            memcpy(pvVar27,pcVar17,sVar18);
            *(size_t *)(lVar11 + 0x38) = *(long *)(lVar11 + 0x38) + sVar18;
            if (plVar14 == plVar33 + ((ulong)(iVar6 - 1) + 1) * 6) break;
            goto LAB_001d3534;
          }
        }
LAB_001d3528:
        plVar14 = plVar14 + 6;
      } while (plVar14 != plVar33 + ((ulong)(iVar6 - 1) + 1) * 6);
    }
  }
  if (*(ulong *)(lVar11 + 0x20) < (ulong)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30))) {
    FUN_001d0258(lVar11);
  }
  *(undefined8 *)(lVar11 + 8) = 0;
  if (local_10 != 0) {
    if (((((*(uint *)(plVar33 + 3) >> 3 & 1) != 0) || (0xfe < (int)plVar33[1] - 1U)) ||
        ((*(ushort *)(*(long *)(puVar5 + lVar24) + (long)(int)plVar33[1] * 2) >> 0xe & 1) == 0)) &&
       (*plVar33 == 0)) {
      FUN_001d2260(plVar33[4],puVar31[5],&local_28);
      local_38 = puVar31;
    }
    goto LAB_001d2f98;
  }
  if (plVar33[4] == 0) {
    lVar25 = puVar31[5];
    if ((lVar25 != 0) && (*(long *)(lVar25 + 0x28) != 0)) {
      pcVar17 = (char *)0x0;
      uVar2 = (undefined4)plVar33[1];
      goto LAB_001d2e6c;
    }
  }
  else {
    uVar16 = 0;
    if (param_2 != (long *)0x0) {
      uVar16 = *(undefined8 *)(*param_2 + 0x30);
    }
    pcVar15 = (char *)dcgettext(uVar16,plVar33[4],5);
    lVar25 = puVar31[5];
    pcVar17 = pcVar15;
    if ((lVar25 != 0) && (*(long *)(lVar25 + 0x28) != 0)) {
      uVar2 = (undefined4)plVar33[1];
LAB_001d2e6c:
      pcVar15 = (char *)FUN_001d1fc0(pcVar17,uVar2,lVar25,param_2);
    }
    if (pcVar15 != (char *)0x0) {
      if (*pcVar15 != '\0') {
        if (*(ulong *)(lVar11 + 0x20) < (ulong)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30))
           ) {
          FUN_001d0258(lVar11);
          lVar25 = *(long *)(lVar11 + 0x28);
          if (lVar25 < 0) {
            lVar25 = 0;
          }
          uVar30 = (uint)lVar25;
          lVar25 = (long)(int)DAT_002471e4;
          if ((ulong)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30)) <=
              *(ulong *)(lVar11 + 0x20)) goto LAB_001d2eb4;
          FUN_001d0258(lVar11);
          uVar7 = DAT_002471e4;
          *(long *)(lVar11 + 8) = lVar25;
          if (*(ulong *)(lVar11 + 0x20) <
              (ulong)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30))) {
            FUN_001d0258(lVar11);
            uVar9 = DAT_002471e4;
          }
          else {
            uVar9 = uVar7;
          }
        }
        else {
          lVar25 = *(long *)(lVar11 + 0x28);
          if (lVar25 < 0) {
            lVar25 = 0;
          }
          uVar30 = (uint)lVar25;
          lVar25 = (long)(int)DAT_002471e4;
LAB_001d2eb4:
          uVar7 = DAT_002471e4;
          *(long *)(lVar11 + 8) = lVar25;
          uVar9 = uVar7;
        }
        *(long *)(lVar11 + 0x18) = (long)(int)uVar7;
        if (uVar9 + 3 < uVar30) {
          puVar21 = *(undefined1 **)(lVar11 + 0x38);
          if (*(undefined1 **)(lVar11 + 0x40) <= puVar21) {
            iVar6 = FUN_001d07b0(lVar11,1);
            if (iVar6 == 0) goto LAB_001d2f00;
            puVar21 = *(undefined1 **)(lVar11 + 0x38);
          }
          *(undefined1 **)(lVar11 + 0x38) = puVar21 + 1;
          *puVar21 = 10;
        }
        else if (uVar30 < uVar9) {
          FUN_001d0db8(lVar11);
        }
        else {
          puVar20 = *(undefined2 **)(lVar11 + 0x38);
          if (*(ulong *)(lVar11 + 0x40) < (long)puVar20 + 3U) {
            iVar6 = FUN_001d07b0(lVar11,3);
            if (iVar6 == 0) goto LAB_001d2f00;
            puVar20 = *(undefined2 **)(lVar11 + 0x38);
          }
          *puVar20 = 0x2020;
          *(undefined1 *)(puVar20 + 1) = 0x20;
          *(long *)(lVar11 + 0x38) = *(long *)(lVar11 + 0x38) + 3;
        }
LAB_001d2f00:
        sVar18 = strlen(pcVar15);
        if (sVar18 != 0) {
          pvVar27 = *(void **)(lVar11 + 0x38);
          if (*(ulong *)(lVar11 + 0x40) < (long)pvVar27 + sVar18) {
            iVar6 = FUN_001d07b0(lVar11,sVar18);
            if (iVar6 == 0) goto LAB_001d2f50;
            pvVar27 = *(void **)(lVar11 + 0x38);
          }
          memcpy(pvVar27,pcVar15,sVar18);
          *(size_t *)(lVar11 + 0x38) = *(long *)(lVar11 + 0x38) + sVar18;
        }
      }
LAB_001d2f50:
      if (pcVar17 != pcVar15) {
        free(pcVar15);
      }
    }
  }
  puVar21 = *(undefined1 **)(lVar11 + 0x38);
  if (*(ulong *)(lVar11 + 0x20) < (ulong)((long)puVar21 - *(long *)(lVar11 + 0x30))) {
    FUN_001d0258(lVar11);
    puVar21 = *(undefined1 **)(lVar11 + 0x38);
  }
  *(undefined8 *)(lVar11 + 8) = 0;
  if (puVar21 < *(undefined1 **)(lVar11 + 0x40)) {
LAB_001d2f84:
    *(undefined1 **)(lVar11 + 0x38) = puVar21 + 1;
    *puVar21 = 10;
  }
  else {
    iVar6 = FUN_001d07b0(lVar11,1);
    if (iVar6 != 0) {
      puVar21 = *(undefined1 **)(lVar11 + 0x38);
      goto LAB_001d2f84;
    }
  }
  local_38 = puVar31;
LAB_001d2f98:
  local_48 = (int)uVar12;
  if (*(ulong *)(lVar11 + 0x20) < (ulong)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30))) {
    FUN_001d0258(lVar11);
    *(long *)(lVar11 + 8) = (long)local_48;
    if (*(ulong *)(lVar11 + 0x20) < (ulong)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30))) {
      FUN_001d0258(lVar11);
    }
  }
  else {
    *(long *)(lVar11 + 8) = (long)local_48;
  }
  local_50 = (int)uVar13;
  puVar31 = puVar31 + 6;
  *(long *)(lVar11 + 0x18) = (long)local_50;
  if (puVar31 == puVar1) goto code_r0x001d2fcc;
  goto LAB_001d2d18;
code_r0x001d2fcc:
  if ((uStack_30._4_4_ != 0) && (DAT_002471d4 != 0)) {
    if (param_2 == (long *)0x0) {
      pcVar17 = (char *)dcgettext(0,
                                  "Mandatory or optional arguments to long options are also mandatory or optional for any corresponding short options."
                                  ,5);
      pcVar15 = pcVar17;
    }
    else {
      pcVar15 = (char *)dcgettext(*(undefined8 *)(*param_2 + 0x30),
                                  "Mandatory or optional arguments to long options are also mandatory or optional for any corresponding short options."
                                  ,5);
      lVar24 = *param_2;
      pcVar17 = pcVar15;
      if ((lVar24 != 0) && (*(long *)(lVar24 + 0x28) != 0)) {
        pcVar17 = (char *)FUN_001d1fc0(pcVar15,0x2000005,lVar24,param_2);
      }
    }
    if (pcVar17 != (char *)0x0) {
      if (*pcVar17 != '\0') {
        puVar21 = *(undefined1 **)(lVar11 + 0x38);
        if (puVar21 < *(undefined1 **)(lVar11 + 0x40)) {
LAB_001d3040:
          *(undefined1 **)(lVar11 + 0x38) = puVar21 + 1;
          *puVar21 = 10;
        }
        else {
          iVar6 = FUN_001d07b0(lVar11,1);
          if (iVar6 != 0) {
            puVar21 = *(undefined1 **)(lVar11 + 0x38);
            goto LAB_001d3040;
          }
        }
        sVar18 = strlen(pcVar17);
        puVar21 = *(undefined1 **)(lVar11 + 0x38);
        puVar23 = *(undefined1 **)(lVar11 + 0x40);
        if (sVar18 != 0) {
          if (puVar23 < puVar21 + sVar18) {
            iVar6 = FUN_001d07b0(lVar11,sVar18);
            if (iVar6 == 0) {
              puVar21 = *(undefined1 **)(lVar11 + 0x38);
              puVar23 = *(undefined1 **)(lVar11 + 0x40);
              goto LAB_001d3084;
            }
            puVar21 = *(undefined1 **)(lVar11 + 0x38);
          }
          memcpy(puVar21,pcVar17,sVar18);
          puVar23 = *(undefined1 **)(lVar11 + 0x40);
          puVar21 = (undefined1 *)(*(long *)(lVar11 + 0x38) + sVar18);
          *(undefined1 **)(lVar11 + 0x38) = puVar21;
        }
LAB_001d3084:
        if (puVar23 <= puVar21) {
          iVar6 = FUN_001d07b0(lVar11,1);
          if (iVar6 == 0) goto LAB_001d309c;
          puVar21 = *(undefined1 **)(lVar11 + 0x38);
        }
        *(undefined1 **)(lVar11 + 0x38) = puVar21 + 1;
        *puVar21 = 10;
      }
LAB_001d309c:
      if (pcVar17 != pcVar15) {
        free(pcVar17);
      }
    }
  }
  uVar30 = 1;
  goto LAB_001d30b0;
}

