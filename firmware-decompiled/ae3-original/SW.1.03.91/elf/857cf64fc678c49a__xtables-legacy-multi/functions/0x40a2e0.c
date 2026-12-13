// 功能：功能未能确认；可见对 getopt_long、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0040a2e0
// address: 0x40a2e0
// body: available
// range: 0x40a2e0-0x40be87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fc49f27794901f1f443151bcebfbf3f0822470c3bba3e6f7b4c7c2568638675c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40ab90 to 0x402f50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_0040a2e0(ulong param_1,long param_2,undefined8 *param_3,long *param_4,char param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  size_t sVar16;
  ushort **ppuVar17;
  __int32_t **pp_Var18;
  undefined *puVar19;
  int *piVar20;
  undefined2 *puVar21;
  long *plVar22;
  void *__ptr;
  char *pcVar23;
  undefined8 uVar24;
  ulong extraout_x1;
  ulong uVar25;
  undefined1 *puVar26;
  undefined **ppuVar27;
  undefined1 *puVar28;
  code *pcVar29;
  long lVar30;
  uint uVar31;
  undefined **ppuVar32;
  undefined **ppuVar33;
  undefined **__dest;
  long *plVar34;
  undefined **__src;
  ulong uVar35;
  undefined **ppuVar36;
  long lVar37;
  char *pcVar38;
  long lVar39;
  char *local_1c8;
  undefined8 local_1b8;
  char *local_198;
  char *local_190;
  int local_184;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined8 *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  ulonglong local_130;
  ulonglong local_128;
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined2 local_a0;
  byte local_9d;
  byte local_9c [20];
  undefined8 local_88;
  undefined8 local_80;
  int local_60;
  int local_5c;
  uint local_58 [2];
  long local_50 [2];
  long local_40;
  undefined **local_28;
  undefined **local_18;
  long local_10;
  
  ppuVar36 = (undefined **)(param_1 & 0xffffffff);
  memset(auStack_120,0,0x120);
  __dest = &PTR_memcpy_00421000;
  local_18 = (undefined **)&DAT_0040d6d0;
  local_140 = 1;
  optind = 0;
  local_178 = 0;
  local_174 = 0;
  local_170 = 0;
  local_168 = (undefined8 *)0x0;
  local_160 = (undefined8 *)0x0;
  local_158 = (undefined8 *)0x0;
  local_150 = (undefined8 *)0x0;
  local_138 = 0;
  for (lVar30 = xtables_matches; lVar30 != 0; lVar30 = *(long *)(lVar30 + 8)) {
    *(undefined4 *)(lVar30 + 0xb8) = 0;
  }
  for (lVar30 = xtables_targets; lVar30 != 0; lVar30 = *(long *)(lVar30 + 8)) {
    *(undefined8 *)(lVar30 + 0xb8) = 0;
  }
  ppuVar33 = &PTR_memcpy_00421000;
  opterr = 0;
  DAT_00421998 = *(undefined8 *)(xt_params + 0x18);
  iVar10 = 0;
  local_1b8 = 0;
  pcVar38 = (char *)0x0;
  iVar14 = 0;
  ppuVar32 = (undefined **)0x0;
  local_198 = (char *)0x0;
  __src = &PTR_memcpy_00421000;
  local_1c8 = "-:A:C:D:R:I:L::S::M:F::Z::N:X::E:P:Vh::o:p:s:d:j:i:bvw::W::nt:m:xc:g:46";
  local_190 = (char *)0x0;
  bVar3 = false;
  local_184 = 0;
  local_10 = param_2;
LAB_0040a3c8:
  pcVar23 = local_1c8;
  local_5c = getopt_long((ulong)ppuVar36 & 0xffffffff,param_2,
                         "-:A:C:D:R:I:L::S::M:F::Z::N:X::E:P:Vh::o:p:s:d:j:i:bvw::W::nt:m:xc:g:46",
                         DAT_00421998,0);
  if (local_5c == -1) {
    if (iVar14 == 0 && bVar3) {
      pcVar23 = "--wait-interval only makes sense with --wait\n";
      ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
LAB_0040aa40:
      (*(code *)ppuVar27)(2,pcVar23);
      uVar25 = extraout_x1;
      do {
        ppuVar17 = __ctype_b_loc();
        if (((*ppuVar17)[uVar25 & 0xff] >> 0xd & 1) != 0) {
          pcVar23 = "Invalid chain name `%s\'";
          pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
          ppuVar27 = ppuVar32;
LAB_0040aa80:
          (*pcVar29)(2,pcVar23);
        }
        ppuVar27 = (undefined **)((long)ppuVar27 + 1);
LAB_0040aa8c:
        uVar25 = (ulong)*(byte *)ppuVar27;
      } while (*(byte *)ppuVar27 != 0);
      FUN_004099b4(&local_170,0x100,0,local_60);
      ppuVar32 = optarg;
      goto LAB_0040a7c0;
    }
    iVar11 = strcmp((char *)*param_3,"nat");
    if ((iVar11 == 0) &&
       (((local_198 != (char *)0x0 && (iVar11 = strcmp(local_198,"DROP"), iVar11 == 0)) ||
        ((local_18 != (undefined **)0x0 && (iVar11 = strcmp((char *)local_18,"DROP"), iVar11 == 0)))
        ))) {
      pcVar23 = 
      "\nThe \"nat\" table is not intended for filtering, the use of DROP is therefore inhibited.\n\n"
      ;
      ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
      goto LAB_0040aa40;
    }
    for (plVar34 = (long *)local_50[0]; plVar34 != (long *)0x0; plVar34 = (long *)*plVar34) {
      xtables_option_mfcall(plVar34[1]);
    }
    if (local_40 != 0) {
      xtables_option_tfcall();
    }
    param_2 = 0;
    if (*(int *)(__dest + 0x1ce) < (int)ppuVar36) {
      pcVar23 = "unknown arguments found on commandline";
      ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
      goto LAB_0040aa40;
    }
    if (local_170 == 0) {
      pcVar23 = "no command specified";
      ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
      goto LAB_0040aa40;
    }
    if (local_60 != 0) {
      pcVar23 = "nothing appropriate following !";
      ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
      goto LAB_0040aa40;
    }
    if ((local_170 & 0x401b) == 0) {
LAB_0040b038:
      if (pcVar38 != (char *)0x0) goto LAB_0040b03c;
    }
    else {
      if ((local_58[0] >> 2 & 1) == 0) {
        local_190 = "::0/0";
      }
      if ((local_58[0] >> 1 & 1) != 0) goto LAB_0040b038;
      pcVar38 = "::0/0";
LAB_0040b03c:
      xtables_ip6parse_multiple(pcVar38,&local_168,&local_158,&local_178);
    }
    if (local_190 != (char *)0x0) {
      xtables_ip6parse_multiple(local_190,&local_160,&local_150,&local_174);
    }
    if (((1 < local_178) || (1 < local_174)) && ((local_9c[0] & 0x18) != 0)) {
      pcVar23 = "! not allowed with multiple source or destination IP addresses";
      ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
      goto LAB_0040aa40;
    }
    if ((local_170 == 8) && ((local_178 != 1 || (local_174 != 1)))) {
      pcVar23 = "Replacement rule does not specify a unique address";
      ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
      goto LAB_0040aa40;
    }
    pcVar23 = 
    "x     x  x x     x  xxxxxxx xxxxxx     x  x x     x  x  xxxx  xx xxxxxx xxxxxxxxxx xxxxxxxxxx xxxxxxxxxx xxxxxxxxxx xxxx xxxxx xxxxxxxxxx xxxxxxxxxx xxxxxx     x  xx"
    ;
    uVar12 = 0;
    do {
      uVar13 = (int)local_58[0] >> (uVar12 & 0x1f) & 1;
      uVar31 = 0;
      lVar30 = 0;
      do {
        if (((int)local_170 >> ((uint)lVar30 & 0x1f) & 1U) != 0) {
          bVar9 = *(byte *)((long)pcVar23 + lVar30 * 0xb);
          if (uVar13 == 0) {
            if (bVar9 == 0x2b) {
              pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
              bVar9 = "nsdpjvxio0cIDDRALFZNXPESZC [unsupported revision]"[(int)uVar12];
              pcVar23 = "You need to supply the `-%c\' option for this command\n";
              goto LAB_0040a88c;
            }
          }
          else if (bVar9 == 0x78) {
            if (uVar31 == 0) {
              uVar31 = 0xffffffff;
            }
          }
          else {
            uVar31 = uVar13;
          }
        }
        lVar30 = lVar30 + 1;
      } while (lVar30 != 0x10);
      pcVar23 = (char *)((long)pcVar23 + 1);
      if (uVar31 == 0xffffffff) {
        pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
        bVar9 = "nsdpjvxio0cIDDRALFZNXPESZC [unsupported revision]"[(int)uVar12];
        pcVar23 = "Illegal option `-%c\' with this command\n";
        goto LAB_0040a88c;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != 0xb);
    if (param_5 == '\0') {
      FUN_0040c588(iVar14,&local_140);
    }
    if (*param_4 == 0) {
      lVar30 = ip6tc_init(*param_3);
      *param_4 = lVar30;
    }
    __dest = (undefined **)*param_4;
    if (__dest == (undefined **)0x0) {
      iVar11 = xtables_load_ko(xtables_modprobe_program,0);
      if (iVar11 != -1) {
        lVar30 = ip6tc_init(*param_3);
        *param_4 = lVar30;
      }
      __dest = (undefined **)*param_4;
      if (__dest == (undefined **)0x0) {
        ppuVar32 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
        piVar20 = __errno_location();
        ppuVar33 = (undefined **)*param_3;
        uVar24 = ip6tc_strerror(*piVar20);
        pcVar23 = (char *)ppuVar33;
        (*(code *)ppuVar32)(3,"can\'t initialize ip6tables table `%s\': %s",ppuVar33,uVar24);
      }
    }
    if ((local_170 == 0x4000) ||
       ((local_170 < 0x11 && ((0x10106UL >> ((ulong)local_170 & 0x3f) & 1) != 0)))) {
      iVar11 = strcmp((char *)ppuVar32,"PREROUTING");
      if ((iVar11 != 0) && (iVar11 = strcmp((char *)ppuVar32,"INPUT"), iVar11 != 0))
      goto LAB_0040b2a4;
      if ((local_58[0] >> 8 & 1) == 0) goto LAB_0040b2a4;
      uVar24 = 0x100;
      while( true ) {
        uVar12 = FUN_0040375c(uVar24);
        pcVar23 = (char *)(ulong)(uVar12 & 0xff);
        (**(code **)(ppuVar33[0x1ca] + 0x28))(2,"Can\'t use -%c with %s\n",pcVar23,ppuVar32);
LAB_0040b2a4:
        iVar11 = strcmp((char *)ppuVar32,"POSTROUTING");
        if (((iVar11 != 0) && (iVar11 = strcmp((char *)ppuVar32,"OUTPUT"), iVar11 != 0)) ||
           ((local_58[0] >> 7 & 1) == 0)) break;
        uVar24 = 0x80;
      }
      if (local_40 == 0) {
LAB_0040b328:
        if ((*(byte *)local_18 == 0) || (iVar11 = ip6tc_is_chain(local_18,*param_4), iVar11 != 0)) {
          param_2 = xtables_find_target(&DAT_0040d6d0,3);
          __dest = (undefined **)(*(long *)(param_2 + 0x28) + 0x20);
          local_40 = param_2;
          uVar24 = xtables_calloc(1,__dest);
          *(undefined8 *)(param_2 + 0xb0) = uVar24;
          puVar21 = *(undefined2 **)(local_40 + 0xb0);
          *puVar21 = (short)__dest;
          strcpy((char *)(puVar21 + 1),(char *)local_18);
          FUN_0040c2bc(local_40);
        }
        if (local_40 == 0) {
          if ((local_9d >> 2 & 1) != 0) {
            pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
            pcVar23 = "goto \'%s\' is not a chain\n";
            ppuVar27 = local_18;
            goto LAB_0040aa80;
          }
          xtables_find_target(local_18,3);
          goto LAB_0040b3c4;
        }
      }
      else {
        iVar11 = ip6tc_is_chain(local_18,__dest);
        if (iVar11 != 0) {
          pcVar23 = (char *)local_18;
          fprintf(stderr,"Warning: using chain %s, not extension\n",(char *)local_18);
          if (*(void **)(local_40 + 0xb0) != (void *)0x0) {
            free(*(void **)(local_40 + 0xb0));
          }
          local_40 = 0;
        }
        if (local_40 == 0) goto LAB_0040b328;
      }
      plVar34 = (long *)local_50[0];
      iVar11 = 0xa8;
      __src = *(undefined ***)(local_40 + 0xb0);
      for (plVar22 = (long *)local_50[0]; plVar22 != (long *)0x0; plVar22 = (long *)*plVar22) {
        iVar11 = iVar11 + (uint)**(ushort **)(plVar22[1] + 0xb0);
      }
      __dest = (undefined **)xtables_malloc((uint)*(ushort *)__src + iVar11);
      memcpy(__dest,auStack_120,0xa8);
      uVar2 = *(ushort *)__src;
      ppuVar36 = __dest + 0x15;
      *(short *)((long)__dest + 0x8c) = (short)iVar11;
      *(ushort *)((long)__dest + 0x8e) = (short)iVar11 + uVar2;
      uVar25 = 0;
      for (; plVar34 != (long *)0x0; plVar34 = (long *)*plVar34) {
        memcpy((void *)((long)ppuVar36 + uVar25),*(ushort **)(plVar34[1] + 0xb0),
               (ulong)**(ushort **)(plVar34[1] + 0xb0));
        uVar25 = (ulong)((int)uVar25 + (uint)**(ushort **)(plVar34[1] + 0xb0));
      }
      pcVar23 = (char *)(ulong)*(ushort *)__src;
      memcpy((void *)((long)ppuVar36 + uVar25),__src,(size_t)pcVar23);
      free(*(void **)(local_40 + 0xb0));
      param_2 = 0;
    }
    else {
LAB_0040b3c4:
      __dest = (undefined **)0x0;
    }
    puVar6 = local_150;
    puVar5 = local_158;
    puVar4 = local_160;
    puVar1 = local_168;
    ppuVar33 = (undefined **)(ulong)local_170;
    if (local_170 == 0x100) {
      uVar12 = ip6tc_create_chain(ppuVar32,*param_4);
      goto LAB_0040b80c;
    }
    if (local_170 < 0x101) {
      if (local_170 == 0x10) {
        uVar12 = 1;
        uVar35 = (ulong)local_174;
        uVar25 = (ulong)local_178;
        lVar37 = *param_4;
        for (lVar30 = 0; uVar25 << 4 != lVar30; lVar30 = lVar30 + 0x10) {
          puVar19 = (undefined *)((undefined8 *)((long)puVar1 + lVar30))[1];
          *__dest = *(undefined **)((long)puVar1 + lVar30);
          __dest[1] = puVar19;
          puVar19 = (undefined *)((undefined8 *)((long)puVar5 + lVar30))[1];
          __dest[4] = *(undefined **)((long)puVar5 + lVar30);
          __dest[5] = puVar19;
          for (lVar39 = 0; uVar35 * 0x10 != lVar39; lVar39 = lVar39 + 0x10) {
            puVar19 = (undefined *)((undefined8 *)((long)puVar4 + lVar39))[1];
            __dest[2] = *(undefined **)((long)puVar4 + lVar39);
            __dest[3] = puVar19;
            puVar19 = (undefined *)((undefined8 *)((long)puVar6 + lVar39))[1];
            __dest[6] = *(undefined **)((long)puVar6 + lVar39);
            __dest[7] = puVar19;
            if ((local_58[0] & 0x20) != 0) {
              FUN_004098d8(__dest,lVar37);
            }
            uVar13 = ip6tc_append_entry(ppuVar32,__dest,lVar37);
            uVar12 = uVar12 & uVar13;
          }
        }
        goto LAB_0040b80c;
      }
      if (local_170 < 0x11) {
        if (local_170 == 2) {
          uVar25 = (ulong)local_178;
          uVar35 = (ulong)local_174;
          lVar37 = *param_4;
          __ptr = (void *)FUN_004098f4(local_50[0],local_40);
          uVar12 = 1;
          for (lVar30 = 0; lVar30 != uVar25 << 4; lVar30 = lVar30 + 0x10) {
            puVar19 = (undefined *)((undefined8 *)((long)puVar1 + lVar30))[1];
            *__dest = *(undefined **)((long)puVar1 + lVar30);
            __dest[1] = puVar19;
            puVar19 = (undefined *)((undefined8 *)((long)puVar5 + lVar30))[1];
            __dest[4] = *(undefined **)((long)puVar5 + lVar30);
            __dest[5] = puVar19;
            for (lVar39 = 0; uVar35 * 0x10 != lVar39; lVar39 = lVar39 + 0x10) {
              puVar19 = (undefined *)((undefined8 *)((long)puVar4 + lVar39))[1];
              __dest[2] = *(undefined **)((long)puVar4 + lVar39);
              __dest[3] = puVar19;
              puVar19 = (undefined *)((undefined8 *)((long)puVar6 + lVar39))[1];
              __dest[6] = *(undefined **)((long)puVar6 + lVar39);
              __dest[7] = puVar19;
              if ((local_58[0] & 0x20) != 0) {
                FUN_004098d8(__dest,lVar37);
              }
              uVar13 = ip6tc_delete_entry(ppuVar32,__dest,__ptr,lVar37);
              uVar12 = uVar12 & uVar13;
            }
          }
LAB_0040b95c:
          free(__ptr);
          goto LAB_0040b80c;
        }
        iVar10 = iVar10 + -1;
        if (local_170 < 3) {
          if (local_170 == 1) {
            uVar35 = (ulong)local_174;
            uVar25 = (ulong)local_178;
            lVar37 = *param_4;
            uVar12 = 1;
            for (lVar30 = 0; lVar30 != uVar25 << 4; lVar30 = lVar30 + 0x10) {
              puVar19 = (undefined *)((undefined8 *)((long)puVar1 + lVar30))[1];
              *__dest = *(undefined **)((long)puVar1 + lVar30);
              __dest[1] = puVar19;
              puVar19 = (undefined *)((undefined8 *)((long)puVar5 + lVar30))[1];
              __dest[4] = *(undefined **)((long)puVar5 + lVar30);
              __dest[5] = puVar19;
              for (lVar39 = 0; uVar35 * 0x10 != lVar39; lVar39 = lVar39 + 0x10) {
                puVar19 = (undefined *)((undefined8 *)((long)puVar4 + lVar39))[1];
                __dest[2] = *(undefined **)((long)puVar4 + lVar39);
                __dest[3] = puVar19;
                puVar19 = (undefined *)((undefined8 *)((long)puVar6 + lVar39))[1];
                __dest[6] = *(undefined **)((long)puVar6 + lVar39);
                __dest[7] = puVar19;
                if ((local_58[0] & 0x20) != 0) {
                  FUN_004098d8(__dest,lVar37);
                }
                uVar13 = ip6tc_insert_entry(ppuVar32,__dest,iVar10,lVar37);
                uVar12 = uVar12 & uVar13;
              }
            }
            goto LAB_0040b80c;
          }
        }
        else {
          if (local_170 == 4) {
            uVar12 = ip6tc_delete_num_entry(ppuVar32,iVar10,*param_4);
            goto LAB_0040b80c;
          }
          if (local_170 == 8) {
            lVar30 = *param_4;
            puVar19 = (undefined *)local_168[1];
            *__dest = (undefined *)*local_168;
            __dest[1] = puVar19;
            puVar19 = (undefined *)local_160[1];
            __dest[2] = (undefined *)*local_160;
            __dest[3] = puVar19;
            puVar19 = (undefined *)local_158[1];
            __dest[4] = (undefined *)*local_158;
            __dest[5] = puVar19;
            puVar19 = (undefined *)local_150[1];
            __dest[6] = (undefined *)*local_150;
            __dest[7] = puVar19;
            if ((local_58[0] >> 5 & 1) != 0) {
              FUN_004098d8(__dest,lVar30);
            }
            uVar12 = ip6tc_replace_entry(ppuVar32,__dest,iVar10,lVar30);
            goto LAB_0040b80c;
          }
        }
      }
      else {
        if (local_170 == 0x40) {
          uVar12 = FUN_00409e00(ppuVar32,local_58[0] & 0x20,*param_4);
          goto LAB_0040b80c;
        }
        if (local_170 < 0x41) {
          bVar7 = local_170 == 0x20;
        }
        else {
          if (local_170 == 0x80) {
            uVar12 = FUN_00409eb8(ppuVar32,local_58[0] & 0x20,*param_4);
            goto LAB_0040b80c;
          }
          bVar7 = local_170 == 0xa0;
        }
        if (bVar7) goto LAB_0040b5b0;
      }
    }
    else {
      if (local_170 == 0x1080) {
LAB_0040b684:
        lVar30 = *param_4;
        uVar12 = local_58[0] & 0x20;
        uVar13 = local_58[0] >> 5;
        if (iVar10 == 0) {
          pcVar38 = (char *)ip6tc_first_chain(lVar30);
          while (pcVar38 != (char *)0x0) {
            if ((ppuVar32 == (undefined **)0x0) ||
               (iVar14 = strcmp(pcVar38,(char *)ppuVar32), iVar14 == 0)) {
              iVar14 = ip6tc_builtin(pcVar38,lVar30);
              if (iVar14 == 0) {
                printf("-N %s\n",pcVar38);
              }
              else {
                pcVar23 = (char *)ip6tc_get_policy(pcVar38,&local_130,lVar30);
                printf("-P %s %s",pcVar38,pcVar23);
                if (uVar12 != 0) {
                  printf(" -c %llu %llu",local_130,local_128);
                }
                putchar(10);
              }
            }
            pcVar38 = (char *)ip6tc_next_chain(lVar30);
          }
        }
        pcVar38 = (char *)ip6tc_first_chain(lVar30);
        uVar12 = 0;
        while (pcVar38 != (char *)0x0) {
          if ((ppuVar32 == (undefined **)0x0) ||
             (iVar14 = strcmp(pcVar38,(char *)ppuVar32), iVar14 == 0)) {
            lVar37 = ip6tc_first_rule(pcVar38,lVar30);
            iVar14 = 0;
            for (; lVar37 != 0; lVar37 = ip6tc_next_rule(lVar37,lVar30)) {
              iVar14 = iVar14 + 1;
              if (iVar10 == 0 || iVar10 == iVar14) {
                FUN_00409f14(lVar37,lVar30,pcVar38,-(uVar13 & 1));
              }
            }
            uVar12 = 1;
          }
          pcVar38 = (char *)ip6tc_next_chain(lVar30);
        }
        goto LAB_0040b610;
      }
      if (local_170 < 0x1081) {
        if (local_170 == 0x400) {
          puVar1 = &local_88;
          if ((local_58[0] & 0x400) == 0) {
            puVar1 = (undefined8 *)0x0;
          }
          uVar12 = ip6tc_set_policy(ppuVar32,local_198,puVar1,*param_4);
          goto LAB_0040b80c;
        }
        if (local_170 < 0x401) {
          if (local_170 == 0x200) {
            uVar12 = FUN_00409e5c(ppuVar32,local_58[0] & 0x20,*param_4);
            goto LAB_0040b80c;
          }
        }
        else {
          if (local_170 == 0x800) {
            uVar12 = ip6tc_rename_chain(ppuVar32,local_1b8,*param_4);
            goto LAB_0040b80c;
          }
          if (local_170 == 0x1000) goto LAB_0040b684;
        }
      }
      else {
        if (local_170 == 0x2020) {
LAB_0040b5b0:
          lVar30 = *param_4;
          uVar13 = 0x48;
          if ((local_58[0] & 0x20) == 0) {
            uVar13 = 10;
          }
          if ((local_58[0] & 1) != 0) {
            uVar13 = uVar13 | 1;
          }
          if ((local_58[0] & 0x40) == 0) {
            uVar13 = uVar13 | 4;
          }
          if ((local_58[0] & 0x200) != 0) {
            uVar13 = uVar13 | 0x100;
          }
          pcVar38 = (char *)ip6tc_first_chain(lVar30);
          uVar12 = 0;
          goto LAB_0040b60c;
        }
        if (0x2020 < local_170) {
          if (local_170 == 0x3000) goto LAB_0040b684;
          if (local_170 == 0x4000) {
            uVar25 = (ulong)local_178;
            uVar35 = (ulong)local_174;
            lVar37 = *param_4;
            __ptr = (void *)FUN_004098f4(local_50[0],local_40);
            uVar12 = 1;
            for (lVar30 = 0; lVar30 != uVar25 << 4; lVar30 = lVar30 + 0x10) {
              puVar19 = (undefined *)((undefined8 *)((long)puVar1 + lVar30))[1];
              *__dest = *(undefined **)((long)puVar1 + lVar30);
              __dest[1] = puVar19;
              puVar19 = (undefined *)((undefined8 *)((long)puVar5 + lVar30))[1];
              __dest[4] = *(undefined **)((long)puVar5 + lVar30);
              __dest[5] = puVar19;
              for (lVar39 = 0; lVar39 != uVar35 * 0x10; lVar39 = lVar39 + 0x10) {
                puVar19 = (undefined *)((undefined8 *)((long)puVar4 + lVar39))[1];
                __dest[2] = *(undefined **)((long)puVar4 + lVar39);
                __dest[3] = puVar19;
                puVar19 = (undefined *)((undefined8 *)((long)puVar6 + lVar39))[1];
                __dest[6] = *(undefined **)((long)puVar6 + lVar39);
                __dest[7] = puVar19;
                if ((local_58[0] & 0x20) != 0) {
                  FUN_004098d8(__dest,lVar37);
                }
                uVar13 = ip6tc_check_entry(ppuVar32,__dest,__ptr,lVar37);
                uVar12 = uVar12 & uVar13;
              }
            }
            goto LAB_0040b95c;
          }
          goto LAB_0040af0c;
        }
        if (local_170 == 0x2000) goto LAB_0040b704;
      }
    }
LAB_0040af0c:
    FUN_00409bc8();
    goto LAB_0040af10;
  }
  if (local_5c == 0x57) {
    if (param_5 != '\0') {
      pcVar23 = "You cannot use `-W\' from ip6tables-restore";
      ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
      goto LAB_0040aa40;
    }
    FUN_0040c858((ulong)ppuVar36 & 0xffffffff,param_2,&local_140);
    bVar3 = true;
    goto LAB_0040a7c0;
  }
  if (local_5c < 0x58) {
    if (local_5c == 0x46) {
      uVar24 = 0x40;
LAB_0040a910:
      FUN_004099b4(&local_170,uVar24,0,local_60);
      if ((undefined **)__src[0x1cd] == (undefined **)0x0) {
        cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
        if (cVar8 != '\0') {
          iVar11 = *(int *)(__dest + 0x1ce);
          *(int *)(__dest + 0x1ce) = iVar11 + 1;
          ppuVar32 = *(undefined ***)(param_2 + (long)iVar11 * 8);
        }
      }
      else {
        ppuVar32 = (undefined **)__src[0x1cd];
      }
      goto LAB_0040a7c0;
    }
    if (local_5c < 0x47) {
      if (local_5c == 0x36) goto LAB_0040a7c0;
      if (0x36 < local_5c) {
        if (local_5c == 0x43) {
          uVar24 = 0x4000;
        }
        else {
          if (0x43 < local_5c) {
            if (local_5c == 0x44) {
              FUN_004099b4(&local_170,2,0,local_60);
              ppuVar32 = (undefined **)__src[0x1cd];
              cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
              if (cVar8 != '\0') {
                iVar10 = *(int *)(__dest + 0x1ce);
                *(int *)(__dest + 0x1ce) = iVar10 + 1;
                iVar10 = FUN_00409b6c(*(undefined8 *)(param_2 + (long)iVar10 * 8));
                local_170 = 4;
                goto LAB_0040a820;
              }
            }
            else {
              if (local_5c != 0x45) goto LAB_0040a4b8;
              FUN_004099b4(&local_170,0x800,0,local_60);
              ppuVar32 = (undefined **)__src[0x1cd];
              cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
              if (cVar8 == '\0') {
                bVar9 = FUN_00403780(0x800);
                pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
                pcVar23 = "-%c requires old-chain-name and new-chain-name";
                goto LAB_0040a88c;
              }
              iVar11 = *(int *)(__dest + 0x1ce);
              *(int *)(__dest + 0x1ce) = iVar11 + 1;
              local_1b8 = *(undefined8 *)(param_2 + (long)iVar11 * 8);
            }
            goto LAB_0040a7c0;
          }
          if (local_5c != 0x41) goto LAB_0040a4b8;
          uVar24 = 0x10;
        }
        FUN_004099b4(&local_170,uVar24,0,local_60);
        ppuVar32 = (undefined **)__src[0x1cd];
        goto LAB_0040a7c0;
      }
      if (local_5c == 0x30) {
        uVar24 = 0x200;
        goto LAB_0040ad7c;
      }
      if (local_5c == 0x34) {
        ppuVar33 = (undefined **)0x1;
        if (line != -1) {
          return 1;
        }
        fputs("This is the IPv6 version of ip6tables.\n",stderr);
        goto LAB_0040af0c;
      }
      if (local_5c != 1) goto LAB_0040a4b8;
      pcVar23 = __src[0x1cd];
      if ((*pcVar23 != 0x21) || (*(byte *)((long)pcVar23 + 1) != 0)) {
        fprintf(stderr,"Bad argument `%s\'\n",pcVar23);
        goto LAB_0040af0c;
      }
      if (local_60 != 0) {
        pcVar23 = "multiple consecutive ! not allowed";
        ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
        goto LAB_0040aa40;
      }
LAB_0040af10:
      local_60 = 1;
      *pcVar23 = 0;
      goto LAB_0040a3c8;
    }
    if (local_5c == 0x4e) {
      ppuVar27 = (undefined **)__src[0x1cd];
      sVar16 = strlen((char *)ppuVar27);
      if (0x1c < sVar16) {
        (**(code **)(ppuVar33[0x1ca] + 0x28))
                  (2,"chain name `%s\' too long (must be under %u chars)",ppuVar27,0x1d);
      }
      bVar9 = *(byte *)ppuVar27;
      ppuVar32 = ppuVar27;
      if (bVar9 != 0x2d && bVar9 != 0x21) {
        lVar30 = xtables_find_target(ppuVar27,2);
        if (lVar30 == 0) goto LAB_0040aa8c;
        pcVar23 = "chain name may not clash with target name\n";
        ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
        goto LAB_0040aa40;
      }
      pcVar23 = "chain name not allowed to start with `%c\'\n";
      pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
      goto LAB_0040a88c;
    }
    if (local_5c < 0x4f) {
      if (local_5c != 0x4c) {
        if (local_5c < 0x4d) {
          if (local_5c != 0x49) goto LAB_0040a4b8;
          FUN_004099b4(&local_170,1,0,local_60);
          ppuVar27 = (undefined **)__src[0x1cd];
          cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
          if (cVar8 != '\0') goto LAB_0040a854;
          iVar10 = 1;
          ppuVar32 = ppuVar27;
        }
        else {
          xtables_modprobe_program = __src[0x1cd];
        }
        goto LAB_0040a7c0;
      }
LAB_0040a894:
      uVar24 = 0x20;
LAB_0040a8a0:
      FUN_004099b4(&local_170,uVar24,0x2080,local_60);
      ppuVar27 = (undefined **)__src[0x1cd];
      if (ppuVar27 == (undefined **)0x0) {
        cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
        ppuVar27 = ppuVar32;
        if (cVar8 != '\0') {
          iVar11 = *(int *)(__dest + 0x1ce);
          *(int *)(__dest + 0x1ce) = iVar11 + 1;
          ppuVar27 = *(undefined ***)(param_2 + (long)iVar11 * 8);
        }
      }
      cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
      ppuVar32 = ppuVar27;
      if (cVar8 == '\0') goto LAB_0040a7c0;
LAB_0040a854:
      iVar10 = *(int *)(__dest + 0x1ce);
      *(int *)(__dest + 0x1ce) = iVar10 + 1;
      iVar10 = FUN_00409b6c(*(undefined8 *)(param_2 + (long)iVar10 * 8));
      ppuVar32 = ppuVar27;
      goto LAB_0040a7c0;
    }
    if (local_5c == 0x52) {
      FUN_004099b4(&local_170,8,0,local_60);
      ppuVar27 = (undefined **)__src[0x1cd];
      cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
      if (cVar8 == '\0') {
        bVar9 = FUN_00403780(8);
        pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
        pcVar23 = "-%c requires a rule number";
        ppuVar32 = ppuVar27;
        goto LAB_0040a88c;
      }
      goto LAB_0040a854;
    }
    if (local_5c < 0x53) {
      if (local_5c == 0x50) {
        FUN_004099b4(&local_170,0x400,0,local_60);
        ppuVar32 = (undefined **)__src[0x1cd];
        cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
        if (cVar8 != '\0') {
          iVar11 = *(int *)(__dest + 0x1ce);
          *(int *)(__dest + 0x1ce) = iVar11 + 1;
          local_198 = *(char **)(param_2 + (long)iVar11 * 8);
          goto LAB_0040a7c0;
        }
        bVar9 = FUN_00403780(0x400);
        pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
        pcVar23 = "-%c requires a chain and a policy";
        goto LAB_0040a88c;
      }
      goto LAB_0040a4b8;
    }
    if (local_5c == 0x53) {
      uVar24 = 0x1000;
      goto LAB_0040a8a0;
    }
    if (local_5c == 0x56) {
      if (local_60 == 0) {
        printf("%s v%s (legacy)\n",DAT_00421980,PTR_s_1_8_2_00421988);
      }
      else {
        printf("Not %s ;-)\n",PTR_s_1_8_2_00421988);
      }
LAB_0040ab8c:
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  }
  else {
    if (local_5c == 0x6d) {
      FUN_0040ceb4(auStack_120);
      goto LAB_0040a7c0;
    }
    if (local_5c < 0x6e) {
      if (local_5c == 100) {
        FUN_00409a2c(local_58,4,local_9c,local_60);
        local_190 = __src[0x1cd];
      }
      else if (local_5c < 0x65) {
        if (local_5c != 0x5a) {
          if (local_5c != 99) {
            if (local_5c == 0x58) {
              uVar24 = 0x200;
              goto LAB_0040a910;
            }
            goto LAB_0040a4b8;
          }
          FUN_00409a2c(local_58,0x400,local_9c,local_60);
          puVar19 = __src[0x1cd];
          pcVar23 = strchr(puVar19 + 1,0x2c);
          if ((pcVar23 == (char *)0x0) || (pcVar23 = pcVar23 + 1, pcVar23 == (char *)0x0)) {
            cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
            if (cVar8 != '\0') {
              iVar11 = *(int *)(__dest + 0x1ce);
              *(int *)(__dest + 0x1ce) = iVar11 + 1;
              pcVar23 = *(char **)(param_2 + (long)iVar11 * 8);
              if (pcVar23 != (char *)0x0) goto LAB_0040ae50;
            }
            bVar9 = FUN_0040375c(0x400);
            pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
            pcVar23 = "-%c requires packet and byte counter";
          }
          else {
LAB_0040ae50:
            iVar11 = __isoc99_sscanf(puVar19,"%llu",&local_148);
            if (iVar11 == 1) {
              local_88 = local_148;
              iVar11 = __isoc99_sscanf(pcVar23,"%llu",&local_148);
              if (iVar11 == 1) {
                local_80 = local_148;
                goto LAB_0040a7c0;
              }
              bVar9 = FUN_0040375c(0x400);
              pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
              pcVar23 = "-%c byte counter not numeric";
            }
            else {
              bVar9 = FUN_0040375c(0x400);
              pcVar29 = *(code **)(ppuVar33[0x1ca] + 0x28);
              pcVar23 = "-%c packet counter not numeric";
            }
          }
LAB_0040a88c:
          (*pcVar29)(2,pcVar23,bVar9);
          goto LAB_0040a894;
        }
        FUN_004099b4(&local_170,0x80,0x1020,local_60);
        if ((undefined **)__src[0x1cd] == (undefined **)0x0) {
          cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
          if (cVar8 != '\0') {
            iVar11 = *(int *)(__dest + 0x1ce);
            *(int *)(__dest + 0x1ce) = iVar11 + 1;
            ppuVar32 = *(undefined ***)(param_2 + (long)iVar11 * 8);
          }
        }
        else {
          ppuVar32 = (undefined **)__src[0x1cd];
        }
        cVar8 = FUN_0040c790((ulong)ppuVar36 & 0xffffffff,param_2);
        if (cVar8 != '\0') {
          iVar10 = *(int *)(__dest + 0x1ce);
          *(int *)(__dest + 0x1ce) = iVar10 + 1;
          iVar10 = FUN_00409b6c(*(undefined8 *)(param_2 + (long)iVar10 * 8));
          local_170 = 0x2000;
LAB_0040a820:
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
                 ,DAT_00421980,PTR_s_1_8_2_00421988,DAT_00421980,DAT_00421980,DAT_00421980,
                 DAT_00421980,DAT_00421980,DAT_00421980,DAT_00421980,DAT_00421980,DAT_00421980,
                 DAT_00421980);
          puts(
              "Commands:\nEither long or short options are allowed.\n  --append  -A chain\t\tAppend to chain\n  --check   -C chain\t\tCheck for the existence of a rule\n  --delete  -D chain\t\tDelete matching rule from chain\n  --delete  -D chain rulenum\n\t\t\t\tDelete rule rulenum (1 = first) from chain\n  --insert  -I chain [rulenum]\n\t\t\t\tInsert in chain as rulenum (default 1=first)\n  --replace -R chain rulenum\n\t\t\t\tReplace rule rulenum (1 = first) in chain\n  --list    -L [chain [rulenum]]\n\t\t\t\tList the rules in a chain or all chains\n  --list-rules -S [chain [rulenum]]\n\t\t\t\tPrint the rules in a chain or all chains\n  --flush   -F [chain]\t\tDelete all rules in  chain or all chains\n  --zero    -Z [chain [rulenum]]\n\t\t\t\tZero counters in chain or all chains\n  --new     -N chain\t\tCreate a new user-defined chain\n  --delete-chain\n            -X [chain]\t\tDelete a user-defined chain\n  --policy  -P chain target\n\t\t\t\tChange policy on chain to target\n  --rename-chain\n            -E old-chain new-chain\n\t\t\t\tChange chain name, (moving any references)\nOptions:\n    --ipv4\t-4\t\tError (line is ignored by ip6tables-restore)\n    --ipv6\t-6\t\tNothing (line is ignored by iptables-restore)\n[!] --protocol\t-p proto\tprotocol: by number or name, eg. `tcp\'\n[!] --source\t-s address[/mask][,...]\n\t\t\t\tsource specification\n[!] --destination -d address[/mask][,...]\n\t\t\t\tdestination specification\n[!] --in-interface -i input name[+]\n\t\t\t\tnetwork interface name ([+] for wildcard)\n  --jump\t-j target\n\t\t\t\ttarget for rule (may load target extension)\n  --goto\t-g chain\n\t\t\t\tjump to chain with no return\n  --match\t-m match\n\t\t\t\textended match (may load extension)\n  --numeric\t-n\t\tnumeric output of addresses and ports\n[!] --out-interface -o output name[+]\n\t\t\t\tnetwork interface name ([+] for wildcard)\n  --table\t-t table\ttable to manipulate (default: `filter\')\n  --verbose\t-v\t\tverbose mode\n  --wait\t-w [seconds]\tmaximum wait to acquire xtables lock before give up\n  --wait-interval -W [usecs]\twait time to try to acquire xtables lock\n\t\t\t\tinterval to wait for xtables lock\n\t\t\t\tdefault is 1 second\n  --line-number..." /* TRUNCATED STRING LITERAL */
              );
          FUN_0040bfd8(xtables_targets,local_50[0]);
          goto LAB_0040ab8c;
        }
        if (local_5c < 0x69) {
          if (local_5c != 0x67) goto LAB_0040a4b8;
          FUN_00409a2c(local_58,0x10,local_9c,local_60);
          local_9d = local_9d | 4;
          local_18 = (undefined **)FUN_0040cfe4(__src[0x1cd]);
        }
        else {
          if (local_5c == 0x69) {
            if (*__src[0x1cd] == '\0') goto LAB_0040ac50;
            FUN_00409a2c(local_58,0x80,local_9c,local_60);
            puVar28 = auStack_c0;
            puVar26 = auStack_e0;
            goto LAB_0040ac88;
          }
          if (local_5c != 0x6a) goto LAB_0040a4b8;
          FUN_00409a2c(local_58,0x10,local_9c,local_60);
          FUN_0040d0a4(auStack_120);
        }
      }
      goto LAB_0040a7c0;
    }
    if (local_5c == 0x73) {
      FUN_00409a2c(local_58,2,local_9c,local_60);
      pcVar38 = __src[0x1cd];
      goto LAB_0040a7c0;
    }
    if (local_5c < 0x74) {
      if (local_5c == 0x6f) {
        if (*__src[0x1cd] == '\0') {
LAB_0040ac50:
          pcVar23 = "Empty interface is likely to be undesired";
          ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
          goto LAB_0040aa40;
        }
        FUN_00409a2c(local_58,0x100,local_9c,local_60);
        puVar28 = auStack_b0;
        puVar26 = auStack_d0;
LAB_0040ac88:
        xtables_parse_interface(__src[0x1cd],puVar26,puVar28);
      }
      else if (local_5c < 0x6f) {
        uVar24 = 1;
LAB_0040ad7c:
        FUN_00409a2c(local_58,uVar24,local_9c,local_60);
      }
      else {
        if (local_5c != 0x70) goto LAB_0040a4b8;
        FUN_00409a2c(local_58,8,local_9c,local_60);
        pbVar15 = __src[0x1cd];
        while (bVar9 = *pbVar15, bVar9 != 0) {
          local_28 = (undefined **)pbVar15;
          pp_Var18 = __ctype_tolower_loc();
          *pbVar15 = (byte)(*pp_Var18)[bVar9];
          pbVar15 = (byte *)((long)local_28 + 1);
        }
        local_28 = optarg;
        uVar12 = xtables_parse_protocol();
        local_a0 = (undefined2)uVar12;
        uVar12 = uVar12 & 0xffff;
        local_9d = local_9d | 1;
        if (uVar12 == 0) {
          if ((local_9c[0] >> 6 & 1) != 0) {
            pcVar23 = "rule would never match protocol";
            ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
            goto LAB_0040aa40;
          }
        }
        else if (0x3c < uVar12) goto LAB_0040a7c0;
        if (((0x1008180000000000U >> ((ulong)uVar12 & 0x3f) & 1) != 0) &&
           ((local_9c[0] >> 6 & 1) == 0)) {
          fprintf(stderr,"Warning: never matched protocol: %s. use extension match instead.\n",
                  (char *)local_28);
        }
      }
      goto LAB_0040a7c0;
    }
    if (local_5c == 0x76) {
      if (local_184 == 0) {
        FUN_00409a2c(local_58,0x20,local_9c,local_60);
      }
      local_184 = local_184 + 1;
      goto LAB_0040a7c0;
    }
    if (local_5c < 0x77) {
      if (local_5c != 0x74) goto LAB_0040a4b8;
      if (local_60 != 0) {
        pcVar23 = "unexpected ! flag before --table";
        ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
        goto LAB_0040aa40;
      }
      *param_3 = __src[0x1cd];
      goto LAB_0040a7c0;
    }
    if (local_5c == 0x77) {
      if (param_5 != '\0') {
        pcVar23 = "You cannot use `-w\' from ip6tables-restore";
        ppuVar27 = *(undefined ***)(ppuVar33[0x1ca] + 0x28);
        goto LAB_0040aa40;
      }
      iVar14 = FUN_0040c7c4((ulong)ppuVar36 & 0xffffffff,param_2);
      goto LAB_0040a7c0;
    }
    if (local_5c == 0x78) {
      uVar24 = 0x40;
      goto LAB_0040ad7c;
    }
  }
LAB_0040a4b8:
  iVar11 = FUN_0040c374(auStack_120,&DAT_00421978);
  if (iVar11 == 1) goto LAB_0040a3c8;
LAB_0040a7c0:
  local_60 = 0;
  goto LAB_0040a3c8;
LAB_0040b60c:
  if (pcVar38 == (char *)0x0) {
LAB_0040b610:
    piVar20 = __errno_location();
    *piVar20 = 2;
    if ((uVar12 == 0) ||
       (((local_170 >> 7 & 1) != 0 &&
        (uVar12 = FUN_00409eb8(ppuVar32,local_58[0] & 0x20,*param_4), uVar12 == 0)))) {
      uVar12 = 0;
    }
    else if ((local_170 >> 0xd & 1) != 0) {
LAB_0040b704:
      uVar12 = ip6tc_zero_counter(ppuVar32,iVar10,*param_4);
    }
LAB_0040b80c:
    if (1 < local_184) {
      dump_entries6(*param_4);
    }
    xtables_rule_matches_free(local_50);
    if (__dest != (undefined **)0x0) {
      free(__dest);
    }
    free(local_168);
    free(local_158);
    free(local_160);
    free(local_150);
    xtables_free_opts(1);
    return uVar12;
  }
  if ((ppuVar32 == (undefined **)0x0) || (iVar14 = strcmp((char *)ppuVar32,pcVar38), iVar14 == 0)) {
    if (uVar12 != 0) {
      putchar(10);
    }
    if (iVar10 == 0) {
      pcVar23 = (char *)ip6tc_get_policy(pcVar38,&local_130,lVar30);
      printf("Chain %s",pcVar38);
      if (pcVar23 == (char *)0x0) {
        iVar14 = ip6tc_get_references(&local_16c,pcVar38,lVar30);
        if (iVar14 == 0) {
          pcVar23 = " (ERROR obtaining refs)";
          goto LAB_0040bb90;
        }
        printf(" (%u references)\n",local_16c);
      }
      else {
        printf(" (policy %s",pcVar23);
        if ((uVar13 & 2) == 0) {
          fputc(0x20,stdout);
          xtables_print_num(local_130,uVar13 | 0x10);
          fputs("packets, ",stdout);
          xtables_print_num(local_128,uVar13 | 0x10);
          fputs("bytes",stdout);
        }
        pcVar23 = ")";
LAB_0040bb90:
        puts(pcVar23);
      }
      if (uVar13 >> 8 != 0) {
        printf("%-4s ","num");
      }
      if ((uVar13 & 2) == 0) {
        if ((uVar13 >> 2 & 1) == 0) {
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
      if ((uVar13 >> 6 & 1) != 0) {
        printf(" %-6s ","in");
        printf("%-6s ","out");
      }
      printf(" %-19s ","source");
      printf(" %-19s ","destination");
      putchar(10);
    }
    lVar37 = ip6tc_first_rule(pcVar38,lVar30);
    iVar14 = 0;
    for (; lVar37 != 0; lVar37 = ip6tc_next_rule(lVar37,lVar30)) {
      iVar14 = iVar14 + 1;
      if (iVar10 == 0 || iVar10 == iVar14) {
        uVar24 = ip6tc_get_target(lVar37,lVar30);
        FUN_0040959c(lVar37,uVar24,iVar14,uVar13,lVar30);
      }
    }
    uVar12 = 1;
  }
  pcVar38 = (char *)ip6tc_next_chain(lVar30);
  goto LAB_0040b60c;
}

