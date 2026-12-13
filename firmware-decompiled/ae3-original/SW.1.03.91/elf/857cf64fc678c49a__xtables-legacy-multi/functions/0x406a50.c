// 功能：功能未能确认；可见对 getopt_long、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00406a50
// address: 0x406a50
// body: available
// range: 0x406a50-0x40856f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x407300 to 0x402f50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_00406a50(ulong param_1,long param_2,undefined8 *param_3,long *param_4,char param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  size_t sVar18;
  ushort **ppuVar19;
  __int32_t **pp_Var20;
  undefined *puVar21;
  int *piVar22;
  undefined2 *puVar23;
  long lVar24;
  long *plVar25;
  char *pcVar26;
  undefined8 uVar27;
  ulong extraout_x1;
  ulong uVar28;
  undefined1 *puVar29;
  undefined **ppuVar30;
  undefined1 *puVar31;
  code *pcVar32;
  long lVar33;
  undefined **ppuVar34;
  undefined **ppuVar35;
  undefined **__dest;
  long *plVar36;
  undefined **__src;
  long lVar37;
  undefined **ppuVar38;
  char *pcVar39;
  char *local_1c0;
  undefined8 local_1b0;
  char *local_198;
  char *local_190;
  int local_188;
  int local_184;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  undefined4 *local_168;
  undefined4 *local_160;
  undefined4 *local_158;
  undefined4 *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  ulonglong local_130;
  ulonglong local_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  short local_d0;
  byte local_ce;
  byte local_cd [13];
  undefined8 local_c0;
  undefined8 local_b8;
  int local_60;
  int local_5c;
  uint local_58 [2];
  long local_50 [2];
  long local_40;
  undefined **local_28;
  undefined **local_18;
  long local_10;
  
  ppuVar38 = (undefined **)(param_1 & 0xffffffff);
  memset(auStack_120,0,0x120);
  __dest = &PTR_memcpy_00421000;
  local_18 = (undefined **)&DAT_0040d6d0;
  local_140 = 1;
  optind = 0;
  local_178 = 0;
  local_174 = 0;
  local_170 = 0;
  local_168 = (undefined4 *)0x0;
  local_160 = (undefined4 *)0x0;
  local_158 = (undefined4 *)0x0;
  local_150 = (undefined4 *)0x0;
  local_138 = 0;
  for (lVar33 = xtables_matches; lVar33 != 0; lVar33 = *(long *)(lVar33 + 8)) {
    *(undefined4 *)(lVar33 + 0xb8) = 0;
  }
  for (lVar33 = xtables_targets; lVar33 != 0; lVar33 = *(long *)(lVar33 + 8)) {
    *(undefined8 *)(lVar33 + 0xb8) = 0;
  }
  ppuVar35 = &PTR_memcpy_00421000;
  opterr = 0;
  DAT_00421490 = *(undefined8 *)(xt_params + 0x18);
  iVar12 = 0;
  local_1b0 = 0;
  pcVar39 = (char *)0x0;
  bVar4 = false;
  ppuVar34 = (undefined **)0x0;
  local_198 = (char *)0x0;
  __src = &PTR_memcpy_00421000;
  local_1c0 = "-:A:C:D:R:I:L::S::M:F::Z::N:X::E:P:Vh::o:p:s:d:j:i:fbvw::W::nt:m:xc:g:46";
  local_190 = (char *)0x0;
  local_188 = 0;
  local_184 = 0;
  local_10 = param_2;
LAB_00406b38:
  pcVar26 = local_1c0;
  local_5c = getopt_long((ulong)ppuVar38 & 0xffffffff,param_2,
                         "-:A:C:D:R:I:L::S::M:F::Z::N:X::E:P:Vh::o:p:s:d:j:i:fbvw::W::nt:m:xc:g:46",
                         DAT_00421490,0);
  if (local_5c == -1) {
    if (local_188 == 0 && bVar4) {
      pcVar26 = "--wait-interval only makes sense with --wait\n";
      ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
LAB_004071b0:
      (*(code *)ppuVar30)(2,pcVar26);
      uVar28 = extraout_x1;
      do {
        ppuVar19 = __ctype_b_loc();
        if (((*ppuVar19)[uVar28 & 0xff] >> 0xd & 1) != 0) {
          pcVar26 = "Invalid chain name `%s\'";
          pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
          ppuVar30 = ppuVar34;
LAB_004071f0:
          (*pcVar32)(2,pcVar26);
        }
        ppuVar30 = (undefined **)((long)ppuVar30 + 1);
LAB_004071fc:
        uVar28 = (ulong)*(byte *)ppuVar30;
      } while (*(byte *)ppuVar30 != 0);
      FUN_00406128(&local_170,0x100,0,local_60);
      ppuVar34 = optarg;
      goto LAB_00406f30;
    }
    iVar13 = strcmp((char *)*param_3,"nat");
    if ((iVar13 == 0) &&
       (((local_198 != (char *)0x0 && (iVar13 = strcmp(local_198,"DROP"), iVar13 == 0)) ||
        ((local_18 != (undefined **)0x0 && (iVar13 = strcmp((char *)local_18,"DROP"), iVar13 == 0)))
        ))) {
      pcVar26 = 
      "\nThe \"nat\" table is not intended for filtering, the use of DROP is therefore inhibited.\n\n"
      ;
      ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
      goto LAB_004071b0;
    }
    for (plVar36 = (long *)local_50[0]; plVar36 != (long *)0x0; plVar36 = (long *)*plVar36) {
      xtables_option_mfcall(plVar36[1]);
    }
    if (local_40 != 0) {
      xtables_option_tfcall();
    }
    param_2 = 0;
    if (*(int *)(__dest + 0x1ce) < (int)ppuVar38) {
      pcVar26 = "unknown arguments found on commandline";
      ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
      goto LAB_004071b0;
    }
    if (local_170 == 0) {
      pcVar26 = "no command specified";
      ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
      goto LAB_004071b0;
    }
    if (local_60 != 0) {
      pcVar26 = "nothing appropriate following !";
      ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
      goto LAB_004071b0;
    }
    if ((local_170 & 0x401b) == 0) {
LAB_00407798:
      if (pcVar39 != (char *)0x0) goto LAB_0040779c;
    }
    else {
      if ((local_58[0] >> 2 & 1) == 0) {
        local_190 = "0.0.0.0/0";
      }
      if ((local_58[0] >> 1 & 1) != 0) goto LAB_00407798;
      pcVar39 = "0.0.0.0/0";
LAB_0040779c:
      xtables_ipparse_multiple(pcVar39,&local_168,&local_160,&local_178);
    }
    if (local_190 != (char *)0x0) {
      xtables_ipparse_multiple(local_190,&local_158,&local_150,&local_174);
    }
    if (((1 < local_178) || (1 < local_174)) && ((local_cd[0] & 0x18) != 0)) {
      pcVar26 = "! not allowed with multiple source or destination IP addresses";
      ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
      goto LAB_004071b0;
    }
    if ((local_170 == 8) && ((local_178 != 1 || (local_174 != 1)))) {
      pcVar26 = "Replacement rule does not specify a unique address";
      ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
      goto LAB_004071b0;
    }
    pcVar26 = 
    "x     x  x  x     x  xx xxxxx xxxxxxx     x  x  x     x  x   xxxx  xx xxxxxxx xxxxxxxxxxx xxxxxxxxxxx xxxxxxxxxxx xxxxxxxxxxx xxxx xxxxxx xxxxxxxxxxx xxxxxxxxxxx xxxxxxx     x  xx "
    ;
    uVar14 = 0;
    do {
      uVar1 = (int)local_58[0] >> (uVar14 & 0x1f) & 1;
      uVar15 = 0;
      lVar33 = 0;
      do {
        if (((int)local_170 >> ((uint)lVar33 & 0x1f) & 1U) != 0) {
          bVar11 = *(byte *)((long)pcVar26 + lVar33 * 0xc);
          if (uVar1 == 0) {
            if (bVar11 == 0x2b) {
              pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
              bVar11 = "nsdpjvxio0cfIDDRALFZNXPESZC [unsupported revision]"[(int)uVar14];
              pcVar26 = "You need to supply the `-%c\' option for this command\n";
              goto LAB_00406ffc;
            }
          }
          else if (bVar11 == 0x78) {
            if (uVar15 == 0) {
              uVar15 = 0xffffffff;
            }
          }
          else {
            uVar15 = uVar1;
          }
        }
        lVar33 = lVar33 + 1;
      } while (lVar33 != 0x10);
      pcVar26 = (char *)((long)pcVar26 + 1);
      if (uVar15 == 0xffffffff) {
        pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
        bVar11 = "nsdpjvxio0cfIDDRALFZNXPESZC [unsupported revision]"[(int)uVar14];
        pcVar26 = "Illegal option `-%c\' with this command\n";
        goto LAB_00406ffc;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != 0xc);
    if (param_5 == '\0') {
      FUN_0040c588(local_188,&local_140);
    }
    if (*param_4 == 0) {
      lVar33 = iptc_init(*param_3);
      *param_4 = lVar33;
    }
    __dest = (undefined **)*param_4;
    if (__dest == (undefined **)0x0) {
      iVar13 = xtables_load_ko(xtables_modprobe_program,0);
      if (iVar13 != -1) {
        lVar33 = iptc_init(*param_3);
        *param_4 = lVar33;
      }
      __dest = (undefined **)*param_4;
      if (__dest == (undefined **)0x0) {
        ppuVar34 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
        piVar22 = __errno_location();
        ppuVar35 = (undefined **)*param_3;
        uVar27 = iptc_strerror(*piVar22);
        pcVar26 = (char *)ppuVar35;
        (*(code *)ppuVar34)(3,"can\'t initialize iptables table `%s\': %s",ppuVar35,uVar27);
      }
    }
    if ((local_170 == 0x4000) ||
       ((local_170 < 0x11 && ((0x10106UL >> ((ulong)local_170 & 0x3f) & 1) != 0)))) {
      iVar13 = strcmp((char *)ppuVar34,"PREROUTING");
      if ((iVar13 != 0) && (iVar13 = strcmp((char *)ppuVar34,"INPUT"), iVar13 != 0))
      goto LAB_00407a04;
      if ((local_58[0] >> 8 & 1) == 0) goto LAB_00407a04;
      uVar27 = 0x100;
      while( true ) {
        uVar14 = FUN_00403710(uVar27);
        pcVar26 = (char *)(ulong)(uVar14 & 0xff);
        (**(code **)(ppuVar35[0x1ca] + 0x28))(2,"Can\'t use -%c with %s\n",pcVar26,ppuVar34);
LAB_00407a04:
        iVar13 = strcmp((char *)ppuVar34,"POSTROUTING");
        if (((iVar13 != 0) && (iVar13 = strcmp((char *)ppuVar34,"OUTPUT"), iVar13 != 0)) ||
           ((local_58[0] >> 7 & 1) == 0)) break;
        uVar27 = 0x80;
      }
      if (local_40 == 0) {
LAB_00407a88:
        if ((*(byte *)local_18 == 0) || (iVar13 = iptc_is_chain(local_18,*param_4), iVar13 != 0)) {
          param_2 = xtables_find_target(&DAT_0040d6d0,3);
          __dest = (undefined **)(*(long *)(param_2 + 0x28) + 0x20);
          local_40 = param_2;
          uVar27 = xtables_calloc(1,__dest);
          *(undefined8 *)(param_2 + 0xb0) = uVar27;
          puVar23 = *(undefined2 **)(local_40 + 0xb0);
          *puVar23 = (short)__dest;
          strcpy((char *)(puVar23 + 1),(char *)local_18);
          iVar13 = iptc_is_chain(local_18,*param_4);
          if (iVar13 == 0) {
            *(undefined1 *)(*(long *)(local_40 + 0xb0) + 0x1f) = *(undefined1 *)(local_40 + 0x20);
          }
          FUN_0040c2bc(local_40);
        }
        if (local_40 == 0) {
          if ((local_ce >> 1 & 1) != 0) {
            pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
            pcVar26 = "goto \'%s\' is not a chain\n";
            ppuVar30 = local_18;
            goto LAB_004071f0;
          }
          xtables_find_target(local_18,3);
          goto LAB_00407b48;
        }
      }
      else {
        iVar13 = iptc_is_chain(local_18,__dest);
        if (iVar13 != 0) {
          pcVar26 = (char *)local_18;
          fprintf(stderr,"Warning: using chain %s, not extension\n",(char *)local_18);
          if (*(void **)(local_40 + 0xb0) != (void *)0x0) {
            free(*(void **)(local_40 + 0xb0));
          }
          local_40 = 0;
        }
        if (local_40 == 0) goto LAB_00407a88;
      }
      plVar36 = (long *)local_50[0];
      iVar13 = 0x70;
      __src = *(undefined ***)(local_40 + 0xb0);
      for (plVar25 = (long *)local_50[0]; plVar25 != (long *)0x0; plVar25 = (long *)*plVar25) {
        iVar13 = iVar13 + (uint)**(ushort **)(plVar25[1] + 0xb0);
      }
      __dest = (undefined **)xtables_malloc((uint)*(ushort *)__src + iVar13);
      memcpy(__dest,auStack_120,0x70);
      uVar3 = *(ushort *)__src;
      ppuVar38 = __dest + 0xe;
      *(short *)(__dest + 0xb) = (short)iVar13;
      *(ushort *)((long)__dest + 0x5a) = (short)iVar13 + uVar3;
      uVar28 = 0;
      for (; plVar36 != (long *)0x0; plVar36 = (long *)*plVar36) {
        memcpy((void *)((long)ppuVar38 + uVar28),*(ushort **)(plVar36[1] + 0xb0),
               (ulong)**(ushort **)(plVar36[1] + 0xb0));
        uVar28 = (ulong)((int)uVar28 + (uint)**(ushort **)(plVar36[1] + 0xb0));
      }
      pcVar26 = (char *)(ulong)*(ushort *)__src;
      memcpy((void *)((long)ppuVar38 + uVar28),__src,(size_t)pcVar26);
      free(*(void **)(local_40 + 0xb0));
      param_2 = 0;
    }
    else {
LAB_00407b48:
      __dest = (undefined **)0x0;
    }
    puVar8 = local_150;
    puVar7 = local_158;
    puVar6 = local_160;
    puVar5 = local_168;
    uVar1 = local_174;
    uVar14 = local_178;
    ppuVar35 = (undefined **)(ulong)local_170;
    if (local_170 == 0x100) {
      uVar15 = iptc_create_chain(ppuVar34,*param_4);
      goto LAB_00407f50;
    }
    if (local_170 < 0x101) {
      if (local_170 == 0x10) {
        uVar15 = 1;
        lVar24 = *param_4;
        for (lVar33 = 0; (uint)lVar33 < uVar14; lVar33 = lVar33 + 1) {
          *(undefined4 *)__dest = puVar5[lVar33];
          *(undefined4 *)(__dest + 1) = puVar6[lVar33];
          for (lVar37 = 0; (uint)lVar37 < uVar1; lVar37 = lVar37 + 1) {
            *(undefined4 *)((long)__dest + 4) = puVar7[lVar37];
            *(undefined4 *)((long)__dest + 0xc) = puVar8[lVar37];
            if ((local_58[0] & 0x20) != 0) {
              FUN_0040604c(__dest,lVar24);
            }
            uVar16 = iptc_append_entry(ppuVar34,__dest,lVar24);
            uVar15 = uVar15 & uVar16;
          }
        }
        goto LAB_00407f50;
      }
      if (local_170 < 0x11) {
        if (local_170 == 2) {
          uVar15 = 1;
          lVar24 = *param_4;
          local_198 = (char *)FUN_00406068(local_50[0],local_40);
          for (lVar33 = 0; (uint)lVar33 < uVar14; lVar33 = lVar33 + 1) {
            *(undefined4 *)__dest = puVar5[lVar33];
            *(undefined4 *)(__dest + 1) = puVar6[lVar33];
            for (lVar37 = 0; (uint)lVar37 < uVar1; lVar37 = lVar37 + 1) {
              *(undefined4 *)((long)__dest + 4) = puVar7[lVar37];
              *(undefined4 *)((long)__dest + 0xc) = puVar8[lVar37];
              if ((local_58[0] & 0x20) != 0) {
                FUN_0040604c(__dest,lVar24);
              }
              uVar16 = iptc_delete_entry(ppuVar34,__dest,local_198,lVar24);
              uVar15 = uVar15 & uVar16;
            }
          }
LAB_0040807c:
          free(local_198);
          goto LAB_00407f50;
        }
        iVar12 = iVar12 + -1;
        if (local_170 < 3) {
          if (local_170 == 1) {
            lVar24 = *param_4;
            uVar15 = 1;
            for (lVar33 = 0; (uint)lVar33 < uVar14; lVar33 = lVar33 + 1) {
              *(undefined4 *)__dest = puVar5[lVar33];
              *(undefined4 *)(__dest + 1) = puVar6[lVar33];
              for (lVar37 = 0; (uint)lVar37 < uVar1; lVar37 = lVar37 + 1) {
                *(undefined4 *)((long)__dest + 4) = puVar7[lVar37];
                *(undefined4 *)((long)__dest + 0xc) = puVar8[lVar37];
                if ((local_58[0] & 0x20) != 0) {
                  FUN_0040604c(__dest,lVar24);
                }
                uVar16 = iptc_insert_entry(ppuVar34,__dest,iVar12,lVar24);
                uVar15 = uVar15 & uVar16;
              }
            }
            goto LAB_00407f50;
          }
        }
        else {
          if (local_170 == 4) {
            uVar15 = iptc_delete_num_entry(ppuVar34,iVar12,*param_4);
            goto LAB_00407f50;
          }
          if (local_170 == 8) {
            lVar33 = *param_4;
            *(undefined4 *)__dest = *local_168;
            *(undefined4 *)((long)__dest + 4) = *local_158;
            *(undefined4 *)(__dest + 1) = *local_160;
            *(undefined4 *)((long)__dest + 0xc) = *local_150;
            if ((local_58[0] >> 5 & 1) != 0) {
              FUN_0040604c(__dest,lVar33);
            }
            uVar15 = iptc_replace_entry(ppuVar34,__dest,iVar12,lVar33);
            goto LAB_00407f50;
          }
        }
      }
      else {
        if (local_170 == 0x40) {
          uVar15 = FUN_00406574(ppuVar34,local_58[0] & 0x20,*param_4);
          goto LAB_00407f50;
        }
        if (local_170 < 0x41) {
          bVar9 = local_170 == 0x20;
        }
        else {
          if (local_170 == 0x80) {
            uVar15 = FUN_0040662c(ppuVar34,local_58[0] & 0x20,*param_4);
            goto LAB_00407f50;
          }
          bVar9 = local_170 == 0xa0;
        }
        if (bVar9) goto LAB_00407d20;
      }
    }
    else {
      if (local_170 == 0x1080) {
LAB_00407df4:
        lVar33 = *param_4;
        uVar14 = local_58[0] & 0x20;
        uVar1 = local_58[0] >> 5;
        if (iVar12 == 0) {
          pcVar39 = (char *)iptc_first_chain(lVar33);
          while (pcVar39 != (char *)0x0) {
            if ((ppuVar34 == (undefined **)0x0) ||
               (iVar13 = strcmp(pcVar39,(char *)ppuVar34), iVar13 == 0)) {
              iVar13 = iptc_builtin(pcVar39,lVar33);
              if (iVar13 == 0) {
                printf("-N %s\n",pcVar39);
              }
              else {
                pcVar26 = (char *)iptc_get_policy(pcVar39,&local_130,lVar33);
                printf("-P %s %s",pcVar39,pcVar26);
                if (uVar14 != 0) {
                  printf(" -c %llu %llu",local_130,local_128);
                }
                putchar(10);
              }
            }
            pcVar39 = (char *)iptc_next_chain(lVar33);
          }
        }
        pcVar39 = (char *)iptc_first_chain(lVar33);
        uVar15 = 0;
        while (pcVar39 != (char *)0x0) {
          if ((ppuVar34 == (undefined **)0x0) ||
             (iVar13 = strcmp(pcVar39,(char *)ppuVar34), iVar13 == 0)) {
            lVar24 = iptc_first_rule(pcVar39,lVar33);
            iVar13 = 0;
            for (; lVar24 != 0; lVar24 = iptc_next_rule(lVar24,lVar33)) {
              iVar13 = iVar13 + 1;
              if (iVar12 == 0 || iVar12 == iVar13) {
                FUN_00406688(lVar24,lVar33,pcVar39,-(uVar1 & 1));
              }
            }
            uVar15 = 1;
          }
          pcVar39 = (char *)iptc_next_chain(lVar33);
        }
        goto LAB_00407d80;
      }
      if (local_170 < 0x1081) {
        if (local_170 == 0x400) {
          puVar2 = &local_c0;
          if ((local_58[0] & 0x400) == 0) {
            puVar2 = (undefined8 *)0x0;
          }
          uVar15 = iptc_set_policy(ppuVar34,local_198,puVar2,*param_4);
          goto LAB_00407f50;
        }
        if (local_170 < 0x401) {
          if (local_170 == 0x200) {
            uVar15 = FUN_004065d0(ppuVar34,local_58[0] & 0x20,*param_4);
            goto LAB_00407f50;
          }
        }
        else {
          if (local_170 == 0x800) {
            uVar15 = iptc_rename_chain(ppuVar34,local_1b0,*param_4);
            goto LAB_00407f50;
          }
          if (local_170 == 0x1000) goto LAB_00407df4;
        }
      }
      else {
        if (local_170 == 0x2020) {
LAB_00407d20:
          lVar33 = *param_4;
          uVar14 = 0x48;
          if ((local_58[0] & 0x20) == 0) {
            uVar14 = 10;
          }
          if ((local_58[0] & 1) != 0) {
            uVar14 = uVar14 | 1;
          }
          if ((local_58[0] & 0x40) == 0) {
            uVar14 = uVar14 | 4;
          }
          if ((local_58[0] & 0x200) != 0) {
            uVar14 = uVar14 | 0x100;
          }
          pcVar39 = (char *)iptc_first_chain(lVar33);
          uVar15 = 0;
          goto LAB_00407d7c;
        }
        if (0x2020 < local_170) {
          if (local_170 == 0x3000) goto LAB_00407df4;
          if (local_170 == 0x4000) {
            uVar15 = 1;
            lVar24 = *param_4;
            local_198 = (char *)FUN_00406068(local_50[0],local_40);
            for (lVar33 = 0; (uint)lVar33 < uVar14; lVar33 = lVar33 + 1) {
              *(undefined4 *)__dest = puVar5[lVar33];
              *(undefined4 *)(__dest + 1) = puVar6[lVar33];
              for (lVar37 = 0; (uint)lVar37 < uVar1; lVar37 = lVar37 + 1) {
                *(undefined4 *)((long)__dest + 4) = puVar7[lVar37];
                *(undefined4 *)((long)__dest + 0xc) = puVar8[lVar37];
                if ((local_58[0] & 0x20) != 0) {
                  FUN_0040604c(__dest,lVar24);
                }
                uVar16 = iptc_check_entry(ppuVar34,__dest,local_198,lVar24);
                uVar15 = uVar15 & uVar16;
              }
            }
            goto LAB_0040807c;
          }
          goto LAB_0040766c;
        }
        if (local_170 == 0x2000) goto LAB_00407e74;
      }
    }
LAB_0040766c:
    FUN_0040633c();
    goto LAB_00407670;
  }
  if (local_5c == 0x57) {
    if (param_5 != '\0') {
      pcVar26 = "You cannot use `-W\' from iptables-restore";
      ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
      goto LAB_004071b0;
    }
    FUN_0040c858((ulong)ppuVar38 & 0xffffffff,param_2,&local_140);
    bVar4 = true;
  }
  else {
    if (local_5c < 0x58) {
      if (local_5c == 0x46) {
        uVar27 = 0x40;
LAB_00407080:
        FUN_00406128(&local_170,uVar27,0,local_60);
        if ((undefined **)__src[0x1cd] == (undefined **)0x0) {
          cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
          if (cVar10 != '\0') {
            iVar13 = *(int *)(__dest + 0x1ce);
            *(int *)(__dest + 0x1ce) = iVar13 + 1;
            ppuVar34 = *(undefined ***)(param_2 + (long)iVar13 * 8);
          }
        }
        else {
          ppuVar34 = (undefined **)__src[0x1cd];
        }
        goto LAB_00406f30;
      }
      if (local_5c < 0x47) {
        if (local_5c == 0x36) {
          ppuVar35 = (undefined **)0x1;
          if (line != -1) {
            return 1;
          }
          fputs("This is the IPv4 version of iptables.\n",stderr);
          goto LAB_0040766c;
        }
        if (0x36 < local_5c) {
          if (local_5c == 0x43) {
            uVar27 = 0x4000;
          }
          else {
            if (0x43 < local_5c) {
              if (local_5c == 0x44) {
                FUN_00406128(&local_170,2,0,local_60);
                ppuVar34 = (undefined **)__src[0x1cd];
                cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
                if (cVar10 != '\0') {
                  iVar12 = *(int *)(__dest + 0x1ce);
                  *(int *)(__dest + 0x1ce) = iVar12 + 1;
                  iVar12 = FUN_004062e0(*(undefined8 *)(param_2 + (long)iVar12 * 8));
                  local_170 = 4;
                  goto LAB_00406f90;
                }
              }
              else {
                if (local_5c != 0x45) goto LAB_00406c28;
                FUN_00406128(&local_170,0x800,0,local_60);
                ppuVar34 = (undefined **)__src[0x1cd];
                cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
                if (cVar10 == '\0') {
                  bVar11 = FUN_00403734(0x800);
                  pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
                  pcVar26 = "-%c requires old-chain-name and new-chain-name";
                  goto LAB_00406ffc;
                }
                iVar13 = *(int *)(__dest + 0x1ce);
                *(int *)(__dest + 0x1ce) = iVar13 + 1;
                local_1b0 = *(undefined8 *)(param_2 + (long)iVar13 * 8);
              }
              goto LAB_00406f30;
            }
            if (local_5c != 0x41) goto LAB_00406c28;
            uVar27 = 0x10;
          }
          FUN_00406128(&local_170,uVar27,0,local_60);
          ppuVar34 = (undefined **)__src[0x1cd];
          goto LAB_00406f30;
        }
        if (local_5c == 0x30) {
          uVar27 = 0x200;
          goto LAB_004074dc;
        }
        if (local_5c == 0x34) goto LAB_00406f30;
        if (local_5c != 1) goto LAB_00406c28;
        pcVar26 = __src[0x1cd];
        if ((*pcVar26 != 0x21) || (*(byte *)((long)pcVar26 + 1) != 0)) {
          fprintf(stderr,"Bad argument `%s\'\n",pcVar26);
          goto LAB_0040766c;
        }
        if (local_60 != 0) {
          pcVar26 = "multiple consecutive ! not allowed";
          ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
          goto LAB_004071b0;
        }
LAB_00407670:
        local_60 = 1;
        *pcVar26 = 0;
        goto LAB_00406b38;
      }
      if (local_5c == 0x4e) {
        ppuVar30 = (undefined **)__src[0x1cd];
        sVar18 = strlen((char *)ppuVar30);
        if (0x1c < sVar18) {
          (**(code **)(ppuVar35[0x1ca] + 0x28))
                    (2,"chain name `%s\' too long (must be under %u chars)",ppuVar30,0x1d);
        }
        bVar11 = *(byte *)ppuVar30;
        ppuVar34 = ppuVar30;
        if (bVar11 != 0x2d && bVar11 != 0x21) {
          lVar33 = xtables_find_target(ppuVar30,2);
          if (lVar33 == 0) goto LAB_004071fc;
          pcVar26 = "chain name may not clash with target name\n";
          ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
          goto LAB_004071b0;
        }
        pcVar26 = "chain name not allowed to start with `%c\'\n";
        pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
        goto LAB_00406ffc;
      }
      if (local_5c < 0x4f) {
        if (local_5c != 0x4c) {
          if (local_5c < 0x4d) {
            if (local_5c != 0x49) goto LAB_00406c28;
            FUN_00406128(&local_170,1,0,local_60);
            ppuVar30 = (undefined **)__src[0x1cd];
            cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
            if (cVar10 != '\0') goto LAB_00406fc4;
            iVar12 = 1;
            ppuVar34 = ppuVar30;
          }
          else {
            xtables_modprobe_program = __src[0x1cd];
          }
          goto LAB_00406f30;
        }
LAB_00407004:
        uVar27 = 0x20;
LAB_00407010:
        FUN_00406128(&local_170,uVar27,0x2080,local_60);
        ppuVar30 = (undefined **)__src[0x1cd];
        if (ppuVar30 == (undefined **)0x0) {
          cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
          ppuVar30 = ppuVar34;
          if (cVar10 != '\0') {
            iVar13 = *(int *)(__dest + 0x1ce);
            *(int *)(__dest + 0x1ce) = iVar13 + 1;
            ppuVar30 = *(undefined ***)(param_2 + (long)iVar13 * 8);
          }
        }
        cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
        ppuVar34 = ppuVar30;
        if (cVar10 == '\0') goto LAB_00406f30;
      }
      else {
        if (local_5c != 0x52) {
          if (local_5c < 0x53) {
            if (local_5c == 0x50) {
              FUN_00406128(&local_170,0x400,0,local_60);
              ppuVar34 = (undefined **)__src[0x1cd];
              cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
              if (cVar10 != '\0') {
                iVar13 = *(int *)(__dest + 0x1ce);
                *(int *)(__dest + 0x1ce) = iVar13 + 1;
                local_198 = *(char **)(param_2 + (long)iVar13 * 8);
                goto LAB_00406f30;
              }
              bVar11 = FUN_00403734(0x400);
              pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
              pcVar26 = "-%c requires a chain and a policy";
              goto LAB_00406ffc;
            }
            goto LAB_00406c28;
          }
          if (local_5c == 0x53) {
            uVar27 = 0x1000;
            goto LAB_00407010;
          }
          if (local_5c == 0x56) {
            if (local_60 == 0) {
              printf("%s v%s (legacy)\n",DAT_00421478,PTR_s_1_8_2_00421480);
            }
            else {
              printf("Not %s ;-)\n",PTR_s_1_8_2_00421480);
            }
LAB_004072fc:
                    /* WARNING: Subroutine does not return */
            exit(0);
          }
LAB_00406c28:
          iVar13 = FUN_0040c374(auStack_120,&DAT_00421470);
          if (iVar13 != 1) goto LAB_00406f30;
          goto LAB_00406b38;
        }
        FUN_00406128(&local_170,8,0,local_60);
        ppuVar30 = (undefined **)__src[0x1cd];
        cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
        if (cVar10 == '\0') {
          bVar11 = FUN_00403734(8);
          pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
          pcVar26 = "-%c requires a rule number";
          ppuVar34 = ppuVar30;
          goto LAB_00406ffc;
        }
      }
LAB_00406fc4:
      iVar12 = *(int *)(__dest + 0x1ce);
      *(int *)(__dest + 0x1ce) = iVar12 + 1;
      iVar12 = FUN_004062e0(*(undefined8 *)(param_2 + (long)iVar12 * 8));
      ppuVar34 = ppuVar30;
      goto LAB_00406f30;
    }
    if (local_5c == 0x6a) {
      FUN_004061a0(local_58,0x10,local_cd,local_60);
      FUN_0040d0a4(auStack_120);
    }
    else if (local_5c < 0x6b) {
      if (local_5c == 100) {
        FUN_004061a0(local_58,4,local_cd,local_60);
        local_190 = __src[0x1cd];
      }
      else if (local_5c < 0x65) {
        if (local_5c != 0x5a) {
          if (local_5c != 99) {
            if (local_5c == 0x58) {
              uVar27 = 0x200;
              goto LAB_00407080;
            }
            goto LAB_00406c28;
          }
          FUN_004061a0(local_58,0x400,local_cd,local_60);
          puVar21 = __src[0x1cd];
          pcVar26 = strchr(puVar21 + 1,0x2c);
          if ((pcVar26 == (char *)0x0) || (pcVar26 = pcVar26 + 1, pcVar26 == (char *)0x0)) {
            cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
            if (cVar10 != '\0') {
              iVar13 = *(int *)(__dest + 0x1ce);
              *(int *)(__dest + 0x1ce) = iVar13 + 1;
              pcVar26 = *(char **)(param_2 + (long)iVar13 * 8);
              if (pcVar26 != (char *)0x0) goto LAB_004075b0;
            }
            bVar11 = FUN_00403710(0x400);
            pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
            pcVar26 = "-%c requires packet and byte counter";
          }
          else {
LAB_004075b0:
            iVar13 = __isoc99_sscanf(puVar21,"%llu",&local_148);
            if (iVar13 == 1) {
              local_c0 = local_148;
              iVar13 = __isoc99_sscanf(pcVar26,"%llu",&local_148);
              if (iVar13 == 1) {
                local_b8 = local_148;
                goto LAB_00406f30;
              }
              bVar11 = FUN_00403710(0x400);
              pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
              pcVar26 = "-%c byte counter not numeric";
            }
            else {
              bVar11 = FUN_00403710(0x400);
              pcVar32 = *(code **)(ppuVar35[0x1ca] + 0x28);
              pcVar26 = "-%c packet counter not numeric";
            }
          }
LAB_00406ffc:
          (*pcVar32)(2,pcVar26,bVar11);
          goto LAB_00407004;
        }
        FUN_00406128(&local_170,0x80,0x1020,local_60);
        if ((undefined **)__src[0x1cd] == (undefined **)0x0) {
          cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
          if (cVar10 != '\0') {
            iVar13 = *(int *)(__dest + 0x1ce);
            *(int *)(__dest + 0x1ce) = iVar13 + 1;
            ppuVar34 = *(undefined ***)(param_2 + (long)iVar13 * 8);
          }
        }
        else {
          ppuVar34 = (undefined **)__src[0x1cd];
        }
        cVar10 = FUN_0040c790((ulong)ppuVar38 & 0xffffffff,param_2);
        if (cVar10 != '\0') {
          iVar12 = *(int *)(__dest + 0x1ce);
          *(int *)(__dest + 0x1ce) = iVar12 + 1;
          iVar12 = FUN_004062e0(*(undefined8 *)(param_2 + (long)iVar12 * 8));
          local_170 = 0x2000;
LAB_00406f90:
        }
      }
      else {
        if (local_5c != 0x67) {
          if (local_5c < 0x68) {
            if (local_5c == 0x66) {
              FUN_004061a0(local_58,0x800,local_cd,local_60);
              local_ce = local_ce | 1;
              goto LAB_00406f30;
            }
          }
          else {
            if (local_5c == 0x68) {
              if (optarg == (undefined **)0x0) {
                optarg = *(undefined ***)(param_2 + (long)*(int *)(__dest + 0x1ce) * 8);
              }
              if ((local_50[0] == 0) && (local_28 != (undefined **)0x0)) {
                xtables_find_match(local_28,2,local_50);
              }
              printf("%s v%s\n\nUsage: %s -[ACD] chain rule-specification [options]\n       %s -I chain [rulenum] rule-specification [options]\n       %s -R chain rulenum rule-specification [options]\n       %s -D chain rulenum [options]\n       %s -[LS] [chain [rulenum]] [options]\n       %s -[FZ] [chain] [options]\n       %s -[NX] chain\n       %s -E old-chain-name new-chain-name\n       %s -P chain target [options]\n       %s -h (print this help information)\n\n"
                     ,DAT_00421478,PTR_s_1_8_2_00421480,DAT_00421478,DAT_00421478,DAT_00421478,
                     DAT_00421478,DAT_00421478,DAT_00421478,DAT_00421478,DAT_00421478,DAT_00421478,
                     DAT_00421478);
              puts(
                  "Commands:\nEither long or short options are allowed.\n  --append  -A chain\t\tAppend to chain\n  --check   -C chain\t\tCheck for the existence of a rule\n  --delete  -D chain\t\tDelete matching rule from chain\n  --delete  -D chain rulenum\n\t\t\t\tDelete rule rulenum (1 = first) from chain\n  --insert  -I chain [rulenum]\n\t\t\t\tInsert in chain as rulenum (default 1=first)\n  --replace -R chain rulenum\n\t\t\t\tReplace rule rulenum (1 = first) in chain\n  --list    -L [chain [rulenum]]\n\t\t\t\tList the rules in a chain or all chains\n  --list-rules -S [chain [rulenum]]\n\t\t\t\tPrint the rules in a chain or all chains\n  --flush   -F [chain]\t\tDelete all rules in  chain or all chains\n  --zero    -Z [chain [rulenum]]\n\t\t\t\tZero counters in chain or all chains\n  --new     -N chain\t\tCreate a new user-defined chain\n  --delete-chain\n            -X [chain]\t\tDelete a user-defined chain\n  --policy  -P chain target\n\t\t\t\tChange policy on chain to target\n  --rename-chain\n            -E old-chain new-chain\n\t\t\t\tChange chain name, (moving any references)\nOptions:\n    --ipv4\t-4\t\tNothing (line is ignored by ip6tables-restore)\n    --ipv6\t-6\t\tError (line is ignored by iptables-restore)\n[!] --protocol\t-p proto\tprotocol: by number or name, eg. `tcp\'\n[!] --source\t-s address[/mask][...]\n\t\t\t\tsource specification\n[!] --destination -d address[/mask][...]\n\t\t\t\tdestination specification\n[!] --in-interface -i input name[+]\n\t\t\t\tnetwork interface name ([+] for wildcard)\n --jump\t-j target\n\t\t\t\ttarget for rule (may load target extension)\n  --goto      -g chain\n                              jump to chain with no return\n  --match\t-m match\n\t\t\t\textended match (may load extension)\n  --numeric\t-n\t\tnumeric output of addresses and ports\n[!] --out-interface -o output name[+]\n\t\t\t\tnetwork interface name ([+] for wildcard)\n  --table\t-t table\ttable to manipulate (default: `filter\')\n  --verbose\t-v\t\tverbose mode\n  --wait\t-w [seconds]\tmaximum wait to acquire xtables lock before give up\n  --wait-interval -W [usecs]\twait time to try to acquire xtables lock\n\t\t\t\tdefault is 1 second\n  --line-numbers\t\tprint l..." /* TRUNCATED STRING LITERAL */
                  );
              FUN_0040bfd8(xtables_targets,local_50[0]);
              goto LAB_004072fc;
            }
            if (local_5c == 0x69) {
              if (*__src[0x1cd] != '\0') {
                FUN_004061a0(local_58,0x80,local_cd,local_60);
                puVar31 = auStack_f0;
                puVar29 = auStack_110;
                goto LAB_004073f4;
              }
LAB_00406e10:
              pcVar26 = "Empty interface is likely to be undesired";
              ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
              goto LAB_004071b0;
            }
          }
          goto LAB_00406c28;
        }
        FUN_004061a0(local_58,0x10,local_cd,local_60);
        local_ce = local_ce | 2;
        local_18 = (undefined **)FUN_0040cfe4(__src[0x1cd]);
      }
    }
    else if (local_5c == 0x73) {
      FUN_004061a0(local_58,2,local_cd,local_60);
      pcVar39 = __src[0x1cd];
    }
    else if (local_5c < 0x74) {
      if (local_5c == 0x6e) {
        uVar27 = 1;
LAB_004074dc:
        FUN_004061a0(local_58,uVar27,local_cd,local_60);
      }
      else if (local_5c < 0x6f) {
        if (local_5c != 0x6d) goto LAB_00406c28;
        FUN_0040ceb4(auStack_120);
      }
      else if (local_5c == 0x6f) {
        if (*__src[0x1cd] == '\0') goto LAB_00406e10;
        FUN_004061a0(local_58,0x100,local_cd,local_60);
        puVar31 = auStack_e0;
        puVar29 = auStack_100;
LAB_004073f4:
        xtables_parse_interface(__src[0x1cd],puVar29,puVar31);
      }
      else {
        if (local_5c != 0x70) goto LAB_00406c28;
        FUN_004061a0(local_58,8,local_cd,local_60);
        pbVar17 = __src[0x1cd];
        while (bVar11 = *pbVar17, bVar11 != 0) {
          local_28 = (undefined **)pbVar17;
          pp_Var20 = __ctype_tolower_loc();
          *pbVar17 = (byte)(*pp_Var20)[bVar11];
          pbVar17 = (byte *)((long)local_28 + 1);
        }
        local_28 = optarg;
        local_d0 = xtables_parse_protocol();
        if ((local_d0 == 0) && ((local_cd[0] >> 6 & 1) != 0)) {
          pcVar26 = "rule would never match protocol";
          ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
          goto LAB_004071b0;
        }
      }
    }
    else if (local_5c == 0x76) {
      if (local_184 == 0) {
        FUN_004061a0(local_58,0x20,local_cd,local_60);
      }
      local_184 = local_184 + 1;
    }
    else if (local_5c < 0x77) {
      if (local_5c != 0x74) goto LAB_00406c28;
      if (local_60 != 0) {
        pcVar26 = "unexpected ! flag before --table";
        ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
        goto LAB_004071b0;
      }
      *param_3 = __src[0x1cd];
    }
    else {
      if (local_5c != 0x77) {
        if (local_5c == 0x78) {
          uVar27 = 0x40;
          goto LAB_004074dc;
        }
        goto LAB_00406c28;
      }
      if (param_5 != '\0') {
        pcVar26 = "You cannot use `-w\' from iptables-restore";
        ppuVar30 = *(undefined ***)(ppuVar35[0x1ca] + 0x28);
        goto LAB_004071b0;
      }
      local_188 = FUN_0040c7c4((ulong)ppuVar38 & 0xffffffff,param_2);
    }
  }
LAB_00406f30:
  local_60 = 0;
  goto LAB_00406b38;
LAB_00407d7c:
  if (pcVar39 == (char *)0x0) {
LAB_00407d80:
    piVar22 = __errno_location();
    *piVar22 = 2;
    if ((uVar15 == 0) ||
       (((local_170 >> 7 & 1) != 0 &&
        (uVar15 = FUN_0040662c(ppuVar34,local_58[0] & 0x20,*param_4), uVar15 == 0)))) {
      uVar15 = 0;
    }
    else if ((local_170 >> 0xd & 1) != 0) {
LAB_00407e74:
      uVar15 = iptc_zero_counter(ppuVar34,iVar12,*param_4);
    }
LAB_00407f50:
    if (1 < local_184) {
      dump_entries(*param_4);
    }
    xtables_rule_matches_free(local_50);
    if (__dest != (undefined **)0x0) {
      free(__dest);
    }
    free(local_168);
    free(local_160);
    free(local_158);
    free(local_150);
    xtables_free_opts(1);
    return uVar15;
  }
  if ((ppuVar34 == (undefined **)0x0) || (iVar13 = strcmp((char *)ppuVar34,pcVar39), iVar13 == 0)) {
    if (uVar15 != 0) {
      putchar(10);
    }
    if (iVar12 == 0) {
      pcVar26 = (char *)iptc_get_policy(pcVar39,&local_130,lVar33);
      printf("Chain %s",pcVar39);
      if (pcVar26 == (char *)0x0) {
        iVar13 = iptc_get_references(&local_16c,pcVar39,lVar33);
        if (iVar13 == 0) {
          pcVar26 = " (ERROR obtaining refs)";
          goto LAB_00408278;
        }
        printf(" (%u references)\n",local_16c);
      }
      else {
        printf(" (policy %s",pcVar26);
        if ((uVar14 & 2) == 0) {
          fputc(0x20,stdout);
          xtables_print_num(local_130,uVar14 | 0x10);
          fputs("packets, ",stdout);
          xtables_print_num(local_128,uVar14 | 0x10);
          fputs("bytes",stdout);
        }
        pcVar26 = ")";
LAB_00408278:
        puts(pcVar26);
      }
      if (uVar14 >> 8 != 0) {
        printf("%-4s ","num");
      }
      if ((uVar14 & 2) == 0) {
        if ((uVar14 >> 2 & 1) == 0) {
          printf("%8s ",&DAT_0040f452);
          local_198 = "%10s ";
        }
        else {
          local_198 = "%5s ";
          printf("%5s ",&DAT_0040f452);
        }
        printf(local_198,"bytes");
      }
      printf("%-9s ","target");
      fputs(" prot ",stdout);
      fputs("opt",stdout);
      if ((uVar14 >> 6 & 1) != 0) {
        printf(" %-6s ","in");
        printf("%-6s ","out");
      }
      printf(" %-19s ","source");
      printf(" %-19s ","destination");
      putchar(10);
    }
    lVar24 = iptc_first_rule(pcVar39,lVar33);
    iVar13 = 0;
    for (; lVar24 != 0; lVar24 = iptc_next_rule(lVar24,lVar33)) {
      iVar13 = iVar13 + 1;
      if (iVar12 == 0 || iVar12 == iVar13) {
        uVar27 = iptc_get_target(lVar24,lVar33);
        FUN_00405ce8(lVar24,uVar27,iVar13,uVar14,lVar33);
      }
    }
    uVar15 = 1;
  }
  pcVar39 = (char *)iptc_next_chain(lVar33);
  goto LAB_00407d7c;
}

