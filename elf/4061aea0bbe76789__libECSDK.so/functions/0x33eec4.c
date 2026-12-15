// 功能：功能未能确认；可见对 strtoul、strlen 的调用。
// rea decompile_all
// name: FUN_0033eec4
// address: 0x33eec4
// body: available
// range: 0x33eec4-0x33eec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0033eec4(long *param_1,char *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long **pplVar7;
  undefined *puVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  byte bVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  __int32_t **pp_Var20;
  size_t sVar21;
  long *plVar22;
  undefined8 uVar23;
  long *plVar24;
  int *piVar25;
  ulong uVar26;
  uint __c;
  uint uVar27;
  long lVar28;
  code *pcVar29;
  long **pplVar30;
  long lVar31;
  char *pcVar32;
  __int32_t *p_Var33;
  char *pcVar34;
  long lVar35;
  char *pcVar36;
  byte *pbVar37;
  undefined8 *puVar38;
  size_t sVar39;
  size_t sVar40;
  long *plVar41;
  undefined1 auVar42 [16];
  char *pcStack_e0;
  char *pcStack_d8;
  undefined8 *puStack_d0;
  char *pcStack_c0;
  char *pcStack_b8;
  char *pcStack_b0;
  char cStack_81;
  long *plStack_80;
  long lStack_78;
  
  *param_2 = '\0';
  FUN_0033e618();
  memset(param_1 + 0x1b,0,0x578);
  param_1[0x1c] = -1;
  uVar16 = FUN_00327420(param_1[0x18]);
  uVar17 = FUN_00327438(param_1[0x18]);
  lVar18 = param_1[0x1de];
  *param_2 = '\0';
  if (lVar18 == 0) {
    return 3;
  }
  plVar19 = (long *)(*(code *)PTR_calloc_004f1850)(1,0x5d0);
  if (plVar19 == (long *)0x0) {
    return 0x1b;
  }
  plVar19[0xc] = -1;
  plVar19[0x32] = -1;
  *(undefined4 *)(plVar19 + 0x33) = 0xffffffff;
  plVar19[0x4e] = -1;
  plVar19[0x4f] = -1;
  plVar19[0x76] = (long)&PTR_s_<no_protocol>_004aaeb0;
  FUN_00323bb0(plVar19,1);
  auVar42 = FUN_00332af0();
  *(undefined1 (*) [16])(plVar19 + 0x4a) = auVar42;
  auVar42 = FUN_00332af0();
  pcVar32 = (char *)param_1[0x197];
  uVar27 = *(uint *)(param_1 + 0x173);
  *(undefined1 (*) [16])(plVar19 + 0x79) = auVar42;
  lVar18 = param_1[0x1d7];
  *plVar19 = (long)param_1;
  *(undefined4 *)(plVar19 + 0x27) = 4;
  *(uint *)(plVar19 + 0x2f) = uVar27;
  plVar19[0x7b] = lVar18;
  bVar9 = false;
  if (pcVar32 != (char *)0x0) {
    bVar9 = *pcVar32 != '\0';
  }
  pcVar32 = (char *)param_1[0x198];
  bVar14 = (bVar9 != false && uVar27 < 3) << 6;
  bVar14 = *(byte *)((long)plVar19 + 0x38c) & 0x1f | bVar9 << 5 | bVar14 |
           ((byte)(bVar9 << 5 | bVar14) == 0x20) << 7;
  *(byte *)((long)plVar19 + 0x38c) = bVar14;
  if ((pcVar32 != (char *)0x0) && (*pcVar32 != '\0')) {
    *(byte *)((long)plVar19 + 0x38c) = bVar14 | 0xa0;
  }
  bVar2 = *(byte *)((long)plVar19 + 0x38d);
  plVar24 = plVar19 + 0x87;
  bVar3 = *(byte *)(plVar19 + 0x65);
  bVar4 = *(byte *)(plVar19 + 0x70);
  bVar14 = (param_1[0x1b1] != 0) << 1;
  bVar5 = bVar2 & 1 | bVar14;
  *(byte *)((long)plVar19 + 0x38d) = bVar2 & 0xfc | bVar5;
  bVar6 = (*(byte *)((long)param_1 + 0xee9) >> 2) << 7;
  *(byte *)((long)plVar19 + 0x38d) = bVar2 & 0x7c | bVar5 | bVar6;
  *(byte *)((long)plVar19 + 0x38d) = bVar2 & 0x7c | bVar14 | bVar6 | param_1[0x1ae] != 0;
  bVar14 = (*(byte *)(param_1 + 0x150) >> 2 & 1) << 2;
  bVar6 = bVar3 & 0xf8;
  *(byte *)(plVar19 + 0x65) = bVar6 | bVar3 & 3 | bVar14;
  bVar5 = *(byte *)(param_1 + 0x150);
  *(byte *)(plVar19 + 0x65) = bVar6 | bVar3 & 2 | bVar14 | bVar5 & 1;
  *(byte *)(plVar19 + 0x65) =
       bVar6 | bVar14 | bVar5 & 1 | (*(byte *)(param_1 + 0x150) >> 1 & 1) << 1;
  bVar14 = (*(byte *)(param_1 + 0x166) >> 2 & 1) << 2;
  bVar6 = bVar4 & 0xf8;
  *(byte *)(plVar19 + 0x70) = bVar6 | bVar4 & 3 | bVar14;
  bVar5 = *(byte *)(param_1 + 0x166);
  *(byte *)(plVar19 + 0x70) = bVar6 | bVar4 & 2 | bVar14 | bVar5 & 1;
  *(byte *)(plVar19 + 0x70) =
       bVar6 | bVar14 | bVar5 & 1 | (*(byte *)(param_1 + 0x166) >> 1 & 1) << 1;
  bVar14 = *(byte *)((long)param_1 + 0xeec);
  lVar18 = param_1[0x179];
  *(undefined4 *)((long)plVar19 + 0xbc) = 3;
  *(byte *)((long)plVar19 + 0x38f) =
       *(byte *)((long)plVar19 + 0x38f) & 0xc0 |
       *(byte *)((long)plVar19 + 0x38f) & 0x1f | (bVar14 & 1) << 5;
  plVar19[0x78] = lVar18;
  FUN_00344f80(plVar24,0);
  if (param_1[0x18a] != 0) {
    lVar18 = (*(code *)PTR_strdup_004f1848)();
    plVar19[0xb3] = lVar18;
    if (lVar18 == 0) {
      FUN_00345018(plVar24,0);
      (*(code *)PTR_free_004f1838)(plVar19[0xb3]);
      (*(code *)PTR_free_004f1838)(plVar19);
      return 0x1b;
    }
  }
  lVar18 = param_1[0xdc];
  lVar28 = param_1[0xea];
  uVar1 = *(undefined4 *)((long)param_1 + 0x6e4);
  plVar19[10] = param_1[0xe9];
  plVar19[0xb] = lVar28;
  *(short *)(plVar19 + 0xb4) = (short)lVar18;
  *(undefined4 *)((long)plVar19 + 0x5a4) = uVar1;
  FUN_0033d708(param_1);
  if (param_1[0x1da] == 0) {
    lVar18 = FUN_0034ade8();
    param_1[0x2ab] = lVar18;
  }
  else {
    lVar18 = FUN_0034ae10();
    param_1[0x2ab] = lVar18;
  }
  plVar41 = plVar19;
  if (lVar18 == 0) goto LAB_0033f658;
  if ((param_1[0x189] != 0) && (cVar10 = FUN_0034a3b0(param_1[0x1de],0,0x28), cVar10 == '\0')) {
    lVar28 = param_1[0x1de];
    if ((*(byte *)(param_1 + 0x1e2) & 1) != 0) {
      (*(code *)PTR_free_004f1838)(lVar28);
      lVar28 = param_1[0x1de];
    }
    lVar28 = FUN_003214b0("%s://%s",param_1[0x189],lVar28);
    if (lVar28 == 0) goto LAB_0033f658;
    param_1[0x1de] = lVar28;
    *(byte *)(param_1 + 0x1e2) = *(byte *)(param_1 + 0x1e2) | 1;
  }
  if (param_1[0x1da] != 0) {
LAB_0033f1b8:
    iVar15 = FUN_0034af98(lVar18,1,param_1 + 0x2ac,0);
    if (iVar15 != 0) goto LAB_0033f1d4;
    lVar31 = param_1[0x2ac];
    lVar28 = FUN_0033e598(lVar31);
    if (((lVar28 == 0) || (((ulong)*(uint *)(lVar28 + 0x80) & param_1[0x1c4]) == 0)) ||
       (((*(byte *)((long)param_1 + 0x15b4) >> 1 & 1) != 0 &&
        (((ulong)*(uint *)(lVar28 + 0x80) & param_1[0x1c5]) == 0)))) {
      iVar15 = 1;
      FUN_0033cde0(param_1,"Protocol \"%s\" not supported or disabled in libcurl",lVar31);
      goto LAB_0033f65c;
    }
    plVar19[0x76] = lVar28;
    plVar19[0x77] = lVar28;
    iVar15 = FUN_0034af98(lVar18,2,param_1 + 0x2af,0x40);
    if (iVar15 == 0) {
      lVar28 = (*(code *)PTR_strdup_004f1848)(param_1[0x2af]);
      plVar19[0x42] = lVar28;
      if (lVar28 == 0) goto LAB_0033f658;
      *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 1;
    }
    else if (iVar15 != 0xb) goto LAB_0033f1d4;
    iVar15 = FUN_0034af98(lVar18,3,param_1 + 0x2b0,0x40);
    if (iVar15 == 0) {
      lVar28 = (*(code *)PTR_strdup_004f1848)(param_1[0x2b0]);
      plVar19[0x43] = lVar28;
      if (lVar28 == 0) goto LAB_0033f658;
      *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 1;
    }
    else if (iVar15 != 0xc) goto LAB_0033f1d4;
    iVar15 = FUN_0034af98(lVar18,4,param_1 + 0x2b1,0x40);
    if (iVar15 == 0) {
      lVar28 = (*(code *)PTR_strdup_004f1848)(param_1[0x2b1]);
      plVar19[0x44] = lVar28;
      if (lVar28 == 0) goto LAB_0033f658;
    }
    else if (iVar15 != 0xd) goto LAB_0033f1d4;
    iVar15 = FUN_0034af98(lVar18,5,param_1 + 0x2ad,0);
    if ((iVar15 == 0) || (iVar15 = FUN_003447b8(&LAB_00427ba8,param_1[0x2ac]), iVar15 != 0)) {
      iVar15 = FUN_0034af98(lVar18,7,param_1 + 0x2b2,0);
      if (iVar15 != 0) goto LAB_0033f1d4;
      iVar15 = FUN_0034af98(lVar18,6,param_1 + 0x2ae,1);
      if (iVar15 == 0) {
        strtoul((char *)param_1[0x2ae],(char **)0x0,10);
        uVar26 = FUN_00329910();
        plVar19[0x32] = uVar26 & 0xffff;
        *(uint *)(plVar19 + 0x33) = (uint)uVar26 & 0xffff;
      }
      else {
        iVar15 = FUN_003447b8(&LAB_00427ba8,param_1[0x2ac]);
        if (iVar15 == 0) goto LAB_0033f658;
      }
      FUN_0034af98(lVar18,8,param_1 + 0x2b3,0);
      pcVar32 = (char *)param_1[0x2ad];
      if (pcVar32 == (char *)0x0) {
        pcVar36 = "";
      }
      else {
        pcVar36 = pcVar32;
        if (*pcVar32 == '[') {
          pcVar36 = pcVar32 + 1;
          *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 4;
          sVar21 = strlen(pcVar36);
          pcVar32[sVar21] = '\0';
          FUN_0033dab8(lVar18,plVar19,plVar19 + 0x17);
        }
      }
      lVar18 = (*(code *)PTR_strdup_004f1848)(pcVar36);
      plVar19[0x18] = lVar18;
      if (lVar18 == 0) goto LAB_0033f658;
      lVar28 = param_1[0x1c3];
      plVar19[0x1a] = lVar18;
      if ((int)lVar28 != 0) {
        *(int *)(plVar19 + 0x17) = (int)lVar28;
      }
      goto LAB_0033f1f4;
    }
LAB_0033f658:
    iVar15 = 0x1b;
    goto LAB_0033f65c;
  }
  iVar15 = FUN_0034b630(lVar18,0,param_1[0x1de],
                        (*(byte *)((long)param_1 + 0xeee) & 2) << 4 |
                        (*(byte *)((long)param_1 + 0xeed) & 4) << 2 | 0x208);
  if ((iVar15 == 0) && (iVar15 = FUN_0034af98(lVar18,0,&plStack_80,0), iVar15 == 0)) {
    if ((*(byte *)(param_1 + 0x1e2) & 1) != 0) {
      (*(code *)PTR_free_004f1838)(param_1[0x1de]);
    }
    param_1[0x1de] = (long)plStack_80;
    *(byte *)(param_1 + 0x1e2) = *(byte *)(param_1 + 0x1e2) | 1;
    goto LAB_0033f1b8;
  }
LAB_0033f1d4:
  if (3 < iVar15 - 5U) {
LAB_0033f778:
    iVar15 = 3;
    goto LAB_0033f65c;
  }
  iVar15 = *(int *)(&DAT_0042aea0 + (ulong)(iVar15 - 5U) * 4);
  if (iVar15 == 0) {
LAB_0033f1f4:
    if (param_1[0x1bb] != 0) {
      lVar18 = (*(code *)PTR_strdup_004f1848)();
      plVar19[0x45] = lVar18;
      if (lVar18 == 0) goto LAB_0033f658;
    }
    if (param_1[0x1bf] != 0) {
      lVar18 = (*(code *)PTR_strdup_004f1848)();
      plVar19[0x46] = lVar18;
      if (lVar18 == 0) goto LAB_0033f658;
    }
    if (param_1[0x1bc] != 0) {
      lVar18 = (*(code *)PTR_strdup_004f1848)();
      plVar19[0xb8] = lVar18;
      if (lVar18 == 0) goto LAB_0033f658;
      *(byte *)(plVar19 + 0xb9) =
           *(byte *)(plVar19 + 0xb9) & 0xfe | *(byte *)((long)param_1 + 0xeee) & 1;
    }
    lVar18 = *plVar19;
    if (((*(byte *)((long)plVar19 + 0x38d) >> 1 & 1) == 0) ||
       (iVar15 = FUN_0033d9e8(lVar18,plVar19), iVar15 == 0)) {
      pcStack_b0 = *(char **)(lVar18 + 0xcb8);
      if ((pcStack_b0 != (char *)0x0) &&
         (pcStack_b0 = (char *)(*(code *)PTR_strdup_004f1848)(pcStack_b0), pcStack_b0 == (char *)0x0
         )) {
        iVar15 = 0x1b;
        pcStack_b8 = (char *)0x0;
        FUN_0033cde0(lVar18,"memory shortage");
        goto LAB_0033f9a0;
      }
      pcStack_b8 = *(char **)(lVar18 + 0xcc0);
      if ((pcStack_b8 != (char *)0x0) &&
         (pcStack_b8 = (char *)(*(code *)PTR_strdup_004f1848)(), pcStack_b8 == (char *)0x0)) {
        iVar15 = 0x1b;
        FUN_0033cde0(lVar18,"memory shortage");
        goto LAB_0033f9a0;
      }
      pcVar32 = *(char **)(lVar18 + 0xd98);
      if (pcVar32 == (char *)0x0) {
        pcStack_d8 = (char *)FUN_003418b0("no_proxy");
        pcVar32 = "no_proxy";
        if (pcStack_d8 != (char *)0x0) {
LAB_0033fee0:
          FUN_0033cca8(*plVar19,"Uses proxy env variable %s == \'%s\'\n",pcVar32,pcStack_d8);
          pcStack_e0 = (char *)plVar19[0x1a];
          pcVar32 = *(char **)(lVar18 + 0xd98);
          if (*(char **)(lVar18 + 0xd98) == (char *)0x0) {
            pcVar32 = pcStack_d8;
          }
          goto LAB_0033f2dc;
        }
        pcStack_d8 = (char *)FUN_003418b0("NO_PROXY");
        if (pcStack_d8 != (char *)0x0) {
          pcVar32 = "NO_PROXY";
          goto LAB_0033fee0;
        }
        pcVar32 = *(char **)(lVar18 + 0xd98);
        pcStack_d8 = pcVar32;
        if (pcVar32 != (char *)0x0) goto LAB_0033f2d4;
LAB_0033f2e4:
        if (pcStack_b0 == (char *)0x0 && pcStack_b8 == (char *)0x0) {
          pbVar37 = *(byte **)plVar19[0x76];
          bVar14 = *pbVar37;
          if (bVar14 == 0) {
            pplVar30 = &plStack_80;
          }
          else {
            pp_Var20 = __ctype_tolower_loc();
            p_Var33 = *pp_Var20;
            pplVar7 = &plStack_80;
            do {
              pplVar30 = (long **)((long)pplVar7 + 1);
              *(char *)pplVar7 = (char)p_Var33[bVar14];
              pbVar37 = pbVar37 + 1;
              bVar14 = *pbVar37;
              pplVar7 = pplVar30;
            } while (bVar14 != 0);
          }
          pcVar32 = (char *)&plStack_80;
          *(undefined4 *)pplVar30 = 0x6f72705f;
          *(undefined4 *)((long)pplVar30 + 3) = 0x79786f;
          pcStack_b0 = (char *)FUN_003418b0(pcVar32);
          if (pcStack_b0 != (char *)0x0) {
LAB_0033fa60:
            pcStack_b8 = (char *)0x0;
            FUN_0033cca8(*plVar19,"Uses proxy env variable %s == \'%s\'\n",pcVar32,pcStack_b0);
            (*(code *)PTR_free_004f1838)(pcStack_d8);
            goto LAB_0033f314;
          }
          iVar15 = FUN_003447b8("http_proxy",pcVar32);
          if (iVar15 == 0) {
            FUN_00344948(pcVar32,pcVar32,0x80);
            pcStack_b0 = (char *)FUN_003418b0(pcVar32);
            if (pcStack_b0 != (char *)0x0) goto LAB_0033fa60;
          }
          pcVar32 = "all_proxy";
          pcStack_b0 = (char *)FUN_003418b0("all_proxy");
          if (pcStack_b0 != (char *)0x0) goto LAB_0033fa60;
          pcVar32 = "ALL_PROXY";
          pcStack_b0 = (char *)FUN_003418b0("ALL_PROXY");
          if (pcStack_b0 != (char *)0x0) goto LAB_0033fa60;
          (*(code *)PTR_free_004f1838)(pcStack_d8);
LAB_0033fc70:
          *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) & 0x3f;
          pcVar29 = (code *)PTR_free_004f1838;
        }
        else {
          (*(code *)PTR_free_004f1838)(pcStack_d8);
          if (pcStack_b0 == (char *)0x0) {
LAB_0033f32c:
            if (pcStack_b8 == (char *)0x0) goto LAB_0033fc70;
            pcStack_b0 = (char *)0x0;
            if ((*pcStack_b8 == '\0') || ((*(uint *)(plVar19[0x76] + 0x84) >> 4 & 1) != 0))
            goto LAB_0033f344;
LAB_0033fe90:
            iVar15 = FUN_0033db70(lVar18,plVar19,pcStack_b8,(int)plVar19[0x27]);
            (*(code *)PTR_free_004f1838)(pcStack_b8);
            if (iVar15 != 0) {
              pcStack_b8 = (char *)0x0;
              pcStack_b0 = (char *)0x0;
              goto LAB_0033f9a0;
            }
          }
          else {
LAB_0033f314:
            if (((plVar19[0xb8] != 0) || (*pcStack_b0 == '\0')) ||
               ((*(uint *)(plVar19[0x76] + 0x84) >> 4 & 1) != 0)) {
              (*(code *)PTR_free_004f1838)(pcStack_b0);
              goto LAB_0033f32c;
            }
            if (pcStack_b8 == (char *)0x0) {
              iVar15 = FUN_0033db70(lVar18,plVar19,pcStack_b0,(int)plVar19[0x2f]);
              (*(code *)PTR_free_004f1838)(pcStack_b0);
              if (iVar15 != 0) {
LAB_003413e0:
                pcStack_b0 = (char *)0x0;
                goto LAB_0033f9a0;
              }
            }
            else {
              if (*pcStack_b8 != '\0') {
                iVar15 = FUN_0033db70(lVar18,plVar19,pcStack_b0,(int)plVar19[0x2f]);
                (*(code *)PTR_free_004f1838)(pcStack_b0);
                if (iVar15 != 0) goto LAB_003413e0;
                goto LAB_0033fe90;
              }
LAB_0033f344:
              (*(code *)PTR_free_004f1838)(pcStack_b8);
              if (pcStack_b0 == (char *)0x0) goto LAB_0033fc70;
              iVar15 = FUN_0033db70(lVar18,plVar19,pcStack_b0,(int)plVar19[0x2f]);
              (*(code *)PTR_free_004f1838)(pcStack_b0);
              if (iVar15 != 0) {
                pcStack_b8 = (char *)0x0;
                pcStack_b0 = (char *)0x0;
                goto LAB_0033f9a0;
              }
            }
          }
          pcVar29 = (code *)PTR_free_004f1838;
          if (plVar19[0x2a] == 0) {
            *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) & 0xbf;
            *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) & 0x7f;
            if (plVar19[0x22] == 0) goto LAB_003400c8;
            if (plVar19[0x28] == 0) {
              plVar19[0x28] = plVar19[0x30];
              plVar19[0x30] = 0;
              (*pcVar29)(plVar19[0x29]);
              pcVar29 = (code *)PTR_free_004f1838;
              plVar19[0x29] = plVar19[0x31];
              plVar19[0x31] = 0;
            }
          }
          else {
            if ((*(uint *)(plVar19[0x76] + 0x80) & 3) == 0) {
              if (((*(uint *)(plVar19[0x76] + 0x84) >> 0xb & 1) == 0) ||
                 (*(char *)((long)plVar19 + 0x38d) < '\0')) {
                *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 0x80;
              }
              else {
                plVar19[0x76] = (long)&PTR_LAB_004aae28;
              }
            }
            *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) | 0x40;
            if (plVar19[0x22] == 0) {
LAB_003400c8:
              *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) & 0x7f;
              goto LAB_0033f3f0;
            }
          }
          *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) | 0x80;
        }
      }
      else {
LAB_0033f2d4:
        pcStack_e0 = (char *)plVar19[0x1a];
        pcStack_d8 = (char *)0x0;
LAB_0033f2dc:
        if (*pcVar32 == '\0') goto LAB_0033f2e4;
        iVar15 = FUN_003447b8(&LAB_00429c50,pcVar32);
        if (iVar15 == 0) {
          sVar21 = strlen(pcVar32);
          if (*pcStack_e0 == '[') {
            pcVar36 = strchr(pcStack_e0,0x5d);
            if (pcVar36 == (char *)0x0) goto LAB_0033f2e4;
            pcStack_e0 = pcStack_e0 + 1;
            puStack_d0 = (undefined8 *)((long)pcVar36 - (long)pcStack_e0);
          }
          else {
            puStack_d0 = (undefined8 *)strlen(pcStack_e0);
          }
          sVar40 = 0;
          if (sVar21 != 0) {
            do {
              if (sVar21 < sVar40 || sVar21 == sVar40) {
                if (sVar21 == sVar40) break;
                uVar27 = (uint)(byte)pcVar32[sVar40];
                sVar39 = sVar40;
LAB_00340104:
                uVar26 = 0;
                sVar40 = sVar39;
                if (uVar27 == 0x2e) {
                  uVar26 = 0xffffffffffffffff;
                  sVar40 = sVar39 + 1;
                  goto LAB_0033fd78;
                }
LAB_0033fda4:
                iVar15 = FUN_00344888(pcVar32 + sVar40,
                                      pcStack_e0 + (((long)puStack_d0 + sVar40) - sVar39),uVar26);
                if ((iVar15 != 0) &&
                   ((puStack_d0 == (undefined8 *)uVar26 ||
                    ((pcStack_e0 + (((long)puStack_d0 + sVar40) - sVar39))[-1] == '.'))))
                goto LAB_0033fde8;
              }
              else {
                while (pcVar36 = strchr(", ",(uint)(byte)pcVar32[sVar40]), pcVar36 != (char *)0x0) {
                  sVar40 = sVar40 + 1;
                  if (sVar21 == sVar40) goto LAB_0033fd90;
                }
                if (sVar21 == sVar40) break;
                uVar27 = (uint)(byte)pcVar32[sVar40];
                sVar39 = sVar40;
                if (sVar21 <= sVar40) goto LAB_00340104;
                __c = uVar27;
                while( true ) {
                  pcVar36 = strchr(", ",__c);
                  if (pcVar36 != (char *)0x0) break;
                  sVar39 = sVar39 + 1;
                  if (sVar21 == sVar39) {
                    sVar39 = sVar21;
                    break;
                  }
                  __c = (uint)(byte)pcVar32[sVar39];
                }
                if (uVar27 == 0x2e) {
                  sVar40 = sVar40 + 1;
                }
                uVar26 = sVar39 - sVar40;
LAB_0033fd78:
                if (uVar26 <= puStack_d0) goto LAB_0033fda4;
              }
              sVar40 = sVar39 + 1;
            } while (sVar40 < sVar21);
          }
LAB_0033fd90:
          goto LAB_0033f2e4;
        }
LAB_0033fde8:
        (*(code *)PTR_free_004f1838)(pcStack_b0);
        (*(code *)PTR_free_004f1838)(pcStack_b8);
        (*(code *)PTR_free_004f1838)(pcStack_d8);
        *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) & 0x3f;
        pcVar29 = (code *)PTR_free_004f1838;
      }
LAB_0033f3f0:
      bVar14 = *(byte *)((long)plVar19 + 0x38c);
      bVar9 = (bVar14 & 0xc0) != 0;
      *(byte *)((long)plVar19 + 0x38c) = bVar14 & 0xc0 | bVar14 & 0x1f | bVar9 << 5;
      if (!bVar9) {
        *(byte *)((long)plVar19 + 0x38c) = bVar14 & 0x1f;
        *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) & 0x7d;
      }
      (*pcVar29)(0);
      (*(code *)PTR_free_004f1838)(0);
      if (((*(uint *)(plVar19[0x77] + 0x84) & 1) != 0) &&
         ((*(byte *)((long)plVar19 + 0x38c) >> 6 & 1) != 0)) {
        *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 0x80;
      }
      if ((param_1[0xd2] != 0) && ((*(byte *)((long)param_1 + 0x15b4) >> 4 & 1) != 0)) {
        *(uint *)(plVar19 + 0x33) = (uint)param_1[0xd2] & 0xffff;
        FUN_00320010(&plStack_80,0x10,"%d");
        iVar15 = FUN_0034b630(param_1[0x2ab],6,&plStack_80,0);
        if (iVar15 != 0) goto LAB_0033f658;
      }
      cVar10 = false;
      bVar9 = false;
      if (((int)param_1[0x17e] == 2) && ((*(byte *)((long)plVar19 + 0x38d) & 1) != 0)) {
        bVar9 = plVar19[0x42] != 0;
        if (bVar9) {
          (*(code *)PTR_free_004f1838)();
          plVar19[0x42] = 0;
        }
        cVar10 = plVar19[0x43] != 0;
        if ((bool)cVar10) {
          (*(code *)PTR_free_004f1838)();
          plVar19[0x43] = 0;
        }
        *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) & 0xfe;
      }
      if (param_1[0x1ae] != 0) {
        (*(code *)PTR_free_004f1838)(plVar19[0x42]);
        lVar18 = (*(code *)PTR_strdup_004f1848)(param_1[0x1ae]);
        plVar19[0x42] = lVar18;
        if (lVar18 == 0) goto LAB_0033f658;
        bVar9 = true;
        *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 1;
      }
      if (param_1[0x1af] != 0) {
        (*(code *)PTR_free_004f1838)(plVar19[0x43]);
        lVar18 = (*(code *)PTR_strdup_004f1848)(param_1[0x1af]);
        plVar19[0x43] = lVar18;
        if (lVar18 == 0) goto LAB_0033f658;
        cVar10 = true;
        *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 1;
      }
      if (param_1[0x1b0] != 0) {
        (*(code *)PTR_free_004f1838)(plVar19[0x44]);
        lVar18 = (*(code *)PTR_strdup_004f1848)(param_1[0x1b0]);
        plVar19[0x44] = lVar18;
        if (lVar18 == 0) goto LAB_0033f658;
      }
      *(byte *)((long)plVar19 + 0x38e) = *(byte *)((long)plVar19 + 0x38e) & 0xfb;
      if (((int)param_1[0x17e] != 0) &&
         (((((char *)plVar19[0x42] == (char *)0x0 || (*(char *)plVar19[0x42] == '\0')) ||
           ((char *)plVar19[0x43] == (char *)0x0)) || (*(char *)plVar19[0x43] == '\0')))) {
        plStack_80 = (long *)((ulong)plStack_80 & 0xffffffffffffff00);
        cStack_81 = '\0';
        iVar15 = FUN_00341d78(plVar19[0x1a],plVar19 + 0x42,plVar19 + 0x43,&cStack_81,&plStack_80,
                              param_1[0x196]);
        if (0 < iVar15) {
          FUN_0033cca8(param_1,"Couldn\'t find host %s in the .netrc file; using defaults\n",
                       plVar19[0x1a]);
          goto joined_r0x003407bc;
        }
        if (iVar15 == 0) {
          *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 1;
          *(byte *)((long)plVar19 + 0x38e) = *(byte *)((long)plVar19 + 0x38e) | 4;
          if (cStack_81 == '\0') {
            if ((char)plStack_80 != '\0') {
              cVar10 = (char)plStack_80;
            }
            goto joined_r0x003407bc;
          }
          if ((char)plStack_80 == '\0') goto LAB_0033ff50;
          iVar15 = FUN_0034b630(param_1[0x2ab],2,plVar19[0x42],0);
          if (iVar15 != 0) goto LAB_0033f5e8;
          goto LAB_0033faa4;
        }
LAB_00340850:
        iVar15 = 0x1b;
        goto LAB_0033f65c;
      }
joined_r0x003407bc:
      if (bVar9) {
LAB_0033ff50:
        iVar15 = FUN_0034b630(param_1[0x2ab],2,plVar19[0x42],0);
        if (iVar15 == 0) goto LAB_0033faa0;
LAB_0033f5e8:
        if (3 < iVar15 - 5U) goto LAB_0033f778;
        iVar15 = *(int *)(&DAT_0042aea0 + (ulong)(iVar15 - 5U) * 4);
        if (iVar15 != 0) goto LAB_0033f610;
      }
      else {
LAB_0033faa0:
        if (cVar10 != '\0') {
LAB_0033faa4:
          iVar15 = FUN_0034b630(param_1[0x2ab],3,plVar19[0x43],0);
          if (iVar15 != 0) goto LAB_0033f5e8;
        }
      }
      if (((*(uint *)(plVar19[0x76] + 0x84) >> 5 & 1) == 0) ||
         ((*(byte *)((long)plVar19 + 0x38d) & 1) != 0)) {
        pcVar36 = "";
        pcVar32 = "";
      }
      else {
        pcVar36 = "ftp@example.com";
        pcVar32 = "anonymous";
      }
      if (plVar19[0x42] == 0) {
        lVar18 = (*(code *)PTR_strdup_004f1848)(pcVar32);
        plVar19[0x42] = lVar18;
        if (lVar18 == 0) goto LAB_0033f658;
      }
      if (plVar19[0x43] == 0) {
        lVar18 = (*(code *)PTR_strdup_004f1848)(pcVar36);
        plVar19[0x43] = lVar18;
        if (lVar18 == 0) goto LAB_0033f658;
      }
      puVar38 = (undefined8 *)param_1[0x141];
      if (puVar38 != (undefined8 *)0x0) {
        pcStack_c0 = "";
        do {
          pcVar32 = (char *)*puVar38;
          if (*pcVar32 == ':') {
LAB_0033ff7c:
            pcVar36 = pcVar32 + 1;
            if (*pcVar36 == ':') {
              pcVar32 = pcVar32 + 2;
LAB_00340170:
              if ((pcVar32 != (char *)0x0) && (*pcVar32 != '\0')) {
                pcVar32 = (char *)(*(code *)PTR_strdup_004f1848)();
                if (pcVar32 == (char *)0x0) goto LAB_00340134;
                if (*pcVar32 == '[') {
                  FUN_0033cde0(param_1,"Use of IPv6 in *_CONNECT_TO without IPv6 support built-in!")
                  ;
                  iVar15 = 4;
                  (*(code *)PTR_free_004f1838)(pcVar32);
                  goto LAB_0033f65c;
                }
                pcVar36 = strchr(pcVar32,0x3a);
                iVar15 = -1;
                if (pcVar36 == (char *)0x0) {
LAB_003401b4:
                  pcVar36 = (char *)(*(code *)PTR_strdup_004f1848)(pcVar32);
                  if (pcVar36 == (char *)0x0) {
                    iVar15 = 0x1b;
                    (*(code *)PTR_free_004f1838)(pcVar32);
                    goto LAB_0033f65c;
                  }
                  (*(code *)PTR_free_004f1838)(pcVar32);
                  puVar8 = PTR_free_004f1838;
                  if (*pcVar36 == '\0') {
                    *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) & 0xf7;
                    (*(code *)puVar8)(pcVar36);
                    pcVar36 = (char *)0x0;
                  }
                  else {
                    plVar19[0x1e] = (long)pcVar36;
                    plVar19[0x20] = (long)pcVar36;
                    *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) | 8;
                    FUN_0033cca8(param_1,"Connecting to hostname: %s\n",pcVar36);
                  }
                  if (iVar15 != -1) {
                    *(int *)((long)plVar19 + 0x19c) = iVar15;
                    *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) | 0x10;
                    FUN_0033cca8(param_1,"Connecting to port: %d\n",iVar15);
                    break;
                  }
                }
                else {
                  plStack_80 = (long *)0x0;
                  *pcVar36 = '\0';
                  if (pcVar36[1] == '\0') goto LAB_003401b4;
                  uVar26 = strtol(pcVar36 + 1,(char **)&plStack_80,10);
                  if (((plStack_80 == (long *)0x0) || ((char)*plStack_80 == '\0')) &&
                     (uVar26 < 0x10000)) {
                    iVar15 = (int)uVar26;
                    goto LAB_003401b4;
                  }
                  FUN_0033cca8(param_1,"No valid port number in connect to host string (%s)\n",
                               pcVar36 + 1);
                  pcVar36 = (char *)0x0;
                  (*(code *)PTR_free_004f1838)(pcVar32);
                  puVar8 = PTR_free_004f1838;
                  *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) & 0xf7;
                  (*(code *)puVar8)(0);
                }
                bVar9 = pcVar36 == (char *)0x0;
                goto LAB_0033fbf4;
              }
LAB_0033ffcc:
              bVar14 = *(byte *)((long)plVar19 + 0x38c);
            }
            else {
              plVar22 = (long *)strchr(pcVar36,0x3a);
              if (plVar22 != (long *)0x0) {
                plStack_80 = (long *)0x0;
                lVar18 = strtol(pcVar36,(char **)&plStack_80,10);
                if ((plVar22 == plStack_80) && (lVar18 == (int)plVar19[0x33])) {
                  pcVar32 = (char *)((long)plVar22 + 1);
                  goto LAB_00340170;
                }
                goto LAB_0033ffcc;
              }
              bVar14 = *(byte *)((long)plVar19 + 0x38c);
            }
            puVar8 = PTR_free_004f1838;
            *(byte *)((long)plVar19 + 0x38c) = bVar14 & 0xf7;
            (*(code *)puVar8)(0);
            bVar9 = true;
          }
          else {
            if ((*(byte *)((long)plVar19 + 0x38d) >> 2 & 1) == 0) {
              pcVar36 = pcStack_c0;
              pcVar34 = pcStack_c0;
            }
            else {
              pcVar36 = "[";
              pcVar34 = "]";
            }
            pcVar36 = (char *)FUN_003214b0("%s%s%s",pcVar36,plVar19[0x1a],pcVar34);
            if (pcVar36 == (char *)0x0) goto LAB_00340134;
            sVar21 = strlen(pcVar36);
            iVar15 = FUN_00344888(pcVar32,pcVar36,sVar21);
            (*(code *)PTR_free_004f1838)(pcVar36);
            puVar8 = PTR_free_004f1838;
            if ((iVar15 != 0) &&
               (pcVar36 = pcVar32 + sVar21, pcVar32 = pcVar32 + sVar21, *pcVar36 == ':'))
            goto LAB_0033ff7c;
            *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) & 0xf7;
            (*(code *)puVar8)(0);
            bVar9 = true;
          }
LAB_0033fbf4:
          puVar38 = (undefined8 *)puVar38[1];
          *(byte *)((long)plVar19 + 0x38c) = *(byte *)((long)plVar19 + 0x38c) & 0xef;
        } while (puVar38 != (undefined8 *)0x0 && bVar9);
      }
      pcVar32 = (char *)plVar19[0x1a];
      plVar19[0x1b] = (long)pcVar32;
      do {
        cVar10 = *pcVar32;
        pcVar32 = pcVar32 + 1;
        if (cVar10 == '\0') goto LAB_0034027c;
      } while (-1 < cVar10);
      FUN_0033cca8(*plVar19,"IDN support not present, can\'t parse Unicode domains\n");
LAB_0034027c:
      uVar27 = (uint)*(byte *)((long)plVar19 + 0x38c);
      if ((*(byte *)((long)plVar19 + 0x38c) >> 3 & 1) != 0) {
        pcVar32 = (char *)plVar19[0x20];
        plVar19[0x21] = (long)pcVar32;
        do {
          cVar10 = *pcVar32;
          pcVar32 = pcVar32 + 1;
          if (cVar10 == '\0') goto LAB_003402a4;
        } while (-1 < cVar10);
        FUN_0033cca8(*plVar19,"IDN support not present, can\'t parse Unicode domains\n");
        uVar27 = (uint)*(byte *)((long)plVar19 + 0x38c);
      }
LAB_003402a4:
      if ((uVar27 >> 6 & 1) == 0) {
LAB_003402c8:
        if (uVar27 >> 7 == 0) goto joined_r0x0034056c;
LAB_0034054c:
        pcVar32 = (char *)plVar19[0x24];
        plVar19[0x25] = (long)pcVar32;
        do {
          cVar10 = *pcVar32;
          pcVar32 = pcVar32 + 1;
          if (cVar10 == '\0') goto joined_r0x0034056c;
        } while (-1 < cVar10);
        FUN_0033cca8(*plVar19,"IDN support not present, can\'t parse Unicode domains\n");
        uVar27 = (uint)*(byte *)((long)plVar19 + 0x38c);
        if ((*(byte *)((long)plVar19 + 0x38c) >> 3 & 1) != 0) goto LAB_00340570;
      }
      else {
        pcVar32 = (char *)plVar19[0x2c];
        plVar19[0x2d] = (long)pcVar32;
        do {
          cVar10 = *pcVar32;
          pcVar32 = pcVar32 + 1;
          if (cVar10 == '\0') goto LAB_003402c8;
        } while (-1 < cVar10);
        FUN_0033cca8(*plVar19,"IDN support not present, can\'t parse Unicode domains\n");
        uVar27 = (uint)*(byte *)((long)plVar19 + 0x38c);
        if ((char)*(byte *)((long)plVar19 + 0x38c) < '\0') goto LAB_0034054c;
joined_r0x0034056c:
        if ((uVar27 >> 3 & 1) != 0) {
LAB_00340570:
          iVar15 = FUN_003447b8(plVar19[0x20],plVar19[0x1a]);
          if (iVar15 == 0) {
            uVar27 = (uint)*(byte *)((long)plVar19 + 0x38c);
          }
          else {
            uVar27 = *(byte *)((long)plVar19 + 0x38c) & 0xfffffff7;
            *(char *)((long)plVar19 + 0x38c) = (char)uVar27;
          }
        }
      }
      if (((uVar27 >> 4 & 1) != 0) && (*(int *)((long)plVar19 + 0x19c) == (int)plVar19[0x33])) {
        uVar27 = *(byte *)((long)plVar19 + 0x38c) & 0xffffffef;
        *(char *)((long)plVar19 + 0x38c) = (char)uVar27;
      }
      if (((uVar27 & 0x18) != 0) && ((uVar27 >> 6 & 1) != 0)) {
        *(byte *)((long)plVar19 + 0x38d) = *(byte *)((long)plVar19 + 0x38d) | 0x80;
      }
      lVar18 = plVar19[0x76];
      if (*(code **)(lVar18 + 8) != (code *)0x0) {
        iVar15 = (**(code **)(lVar18 + 8))(plVar19);
        if (iVar15 != 0) goto LAB_0033f610;
        lVar18 = plVar19[0x76];
      }
      if (plVar19[0x32] < 0) {
        plVar19[0x32] = *(long *)(lVar18 + 0x78);
      }
      bVar14 = *(byte *)((long)param_1 + 0xeec);
      plVar22 = plVar19 + 0x5b;
      plVar19[0x51] = (long)FUN_0033d078;
      plVar19[0x52] = (long)FUN_0033d078;
      plVar19[0x53] = (long)FUN_0033cf20;
      plVar19[0x54] = (long)FUN_0033cf20;
      *(byte *)((long)plVar19 + 0x38f) =
           *(byte *)((long)plVar19 + 0x38f) & 0xfc |
           *(byte *)((long)plVar19 + 0x38f) & 1 | (bVar14 >> 7) << 1;
      param_1[0x149] = param_1[0x19e];
      param_1[0x148] = param_1[0x19c];
      param_1[0x14b] = param_1[0x1a7];
      param_1[0x14c] = param_1[0x1a6];
      param_1[0x14d] = param_1[0x1a2];
      param_1[0x14e] = param_1[0x1a4];
      param_1[0x15e] = param_1[0x19d];
      param_1[0x15f] = param_1[0x19f];
      param_1[0x161] = param_1[0x1a7];
      param_1[0x162] = param_1[0x1a6];
      param_1[0x163] = param_1[0x1a3];
      param_1[0x164] = param_1[0x1a5];
      param_1[0x14a] = param_1[0x182];
      param_1[0x14f] = param_1[0x1a0];
      param_1[0x156] = param_1[0x182];
      param_1[0x157] = param_1[0x184];
      param_1[0x158] = param_1[399];
      param_1[0x159] = param_1[0x193];
      param_1[0x165] = param_1[0x1a1];
      param_1[0x152] = param_1[0x1a9];
      param_1[0x15a] = param_1[0x191];
      param_1[0x168] = param_1[0x1aa];
      param_1[0x153] = param_1[0x1ab];
      param_1[0x160] = param_1[0x183];
      param_1[0x169] = param_1[0x1ac];
      param_1[0x16c] = param_1[0x183];
      param_1[0x16d] = param_1[0x185];
      param_1[0x16e] = param_1[400];
      param_1[0x16f] = param_1[0x194];
      param_1[0x170] = param_1[0x192];
      cVar10 = FUN_0034c368(param_1 + 0x146,plVar22);
      if (cVar10 == '\0') goto LAB_00340850;
      cVar10 = FUN_0034c368(param_1 + 0x15c);
      if (cVar10 == '\0') goto LAB_00340850;
      auVar42 = FUN_00332af0();
      lVar18 = FUN_00332b58(auVar42._0_8_,auVar42._8_8_,*(undefined8 *)(param_1[0x215] + 0x40),
                            *(undefined8 *)(param_1[0x215] + 0x48));
      if (999 < lVar18) {
        lStack_78 = 0;
        plStack_80 = param_1;
        while (cVar11 = FUN_0032b760(param_1,param_1[0x215],&plStack_80,&DAT_0033def0),
              cVar11 != '\0') {
          if (lStack_78 != 0) {
            FUN_0033e020(param_1,lStack_78,1);
          }
        }
        *(undefined1 (*) [16])(param_1[0x215] + 0x40) = auVar42;
      }
      if ((((*(byte *)((long)param_1 + 0xeeb) >> 4 & 1) == 0) ||
          ((*(byte *)((long)param_1 + 0x15b4) >> 1 & 1) != 0)) &&
         ((*(byte *)((long)param_1 + 0xeec) & 1) == 0)) {
        if ((((*(uint *)(plVar19[0x76] + 0x80) & 3) == 0) ||
            (((*(ushort *)((long)plVar19 + 0x38c) ^ 0xffff) & 0x2001) == 0)) ||
           ((cVar11 = FUN_003249c8(param_1[0x18]), cVar11 == '\0' || (param_1[0x145] < 3)))) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
        }
        piVar25 = (int *)FUN_0032b410(plVar19,param_1[0x215],&plStack_80);
        if (piVar25 == (int *)0x0) {
          FUN_0032b320(param_1);
          goto LAB_003404e0;
        }
        pcVar32 = "serially";
        if (*piVar25 == 2) {
          pcVar32 = "can multiplex";
        }
        FUN_0033cca8(param_1,"Found bundle for host %s: %p [%s]\n",plStack_80,piVar25,pcVar32);
        if (!bVar9) {
          cVar11 = '\0';
LAB_00340b30:
          puStack_d0 = *(undefined8 **)(piVar25 + 4);
          if (puStack_d0 == (undefined8 *)0x0) {
            FUN_0032b320(param_1);
          }
          else {
            cVar12 = '\0';
            do {
              plVar41 = (long *)*puStack_d0;
              puStack_d0 = (undefined8 *)puStack_d0[2];
              if ((*(byte *)((long)plVar41 + 0x38f) >> 5 & 1) == 0) {
                if ((plVar41[0x8a] == 0) || (*piVar25 != 2)) {
                  if (cVar11 != '\0') {
                    bVar9 = false;
                    goto LAB_00340b5c;
                  }
                  if ((char)plVar41[0x11] == '\0') {
                    FUN_0033cca8(param_1,"Connection #%ld is still name resolving, can\'t reuse\n",
                                 plVar41[0xc]);
                    goto LAB_00340bf0;
                  }
                  if ((int)plVar41[0x4e] == -1) {
                    if ((*(byte *)((long)plVar41 + 0x38c) & 1) == 0) {
                      cVar12 = cVar10;
                    }
                  }
                  else if ((*(byte *)((long)plVar41 + 0x38c) & 1) == 0) {
                    bVar9 = false;
                    goto LAB_00340b6c;
                  }
                  FUN_0033cca8(param_1,"Connection #%ld isn\'t open enough, can\'t reuse\n",
                               plVar41[0xc]);
                }
                else if (cVar11 != '\0') {
                  bVar9 = true;
LAB_00340b5c:
                  if (((*(ushort *)((long)plVar41 + 0x38c) ^ 0xffff) & 0x2001) != 0) {
LAB_00340b6c:
                    pcVar32 = (char *)plVar41[0xb8];
                    if ((char *)plVar19[0xb8] == (char *)0x0) {
                      if (pcVar32 == (char *)0x0) {
LAB_00340b94:
                        lVar18 = plVar19[0x76];
                        if (((*(uint *)(lVar18 + 0x84) ^ *(uint *)(plVar41[0x76] + 0x84)) & 1) != 0)
                        {
                          iVar15 = FUN_001f1974(*(undefined4 *)(plVar41[0x76] + 0x80));
                          if ((iVar15 != *(int *)(lVar18 + 0x80)) ||
                             ((*(byte *)(plVar41 + 0xb9) >> 1 & 1) == 0)) goto LAB_00340bf0;
                        }
                        bVar14 = *(byte *)((long)plVar19 + 0x38c);
                        bVar6 = *(byte *)((long)plVar41 + 0x38c);
                        if ((((bVar14 ^ bVar6) >> 6 & 1) == 0) && (-1 < (char)(bVar14 ^ bVar6))) {
                          if ((char)bVar14 < '\0') {
                            if ((((int)plVar19[0x27] != (int)plVar41[0x27]) ||
                                (plVar19[0x26] != plVar41[0x26])) ||
                               (iVar15 = FUN_00344868(plVar19[0x24],plVar41[0x24]), iVar15 == 0))
                            goto LAB_00340bf0;
                            bVar14 = *(byte *)((long)plVar19 + 0x38c);
                            bVar6 = *(byte *)((long)plVar41 + 0x38c);
                          }
                          if (((bVar14 ^ bVar6) & 0x18) == 0) {
                            if ((bVar14 >> 6 & 1) == 0) {
LAB_00340d54:
                              if (cVar11 == '\0') {
                                if (*plVar41 == 0) goto LAB_00340d64;
                              }
                              else if (((plVar41[0x8a] == 0) || (*plVar41 == 0)) ||
                                      (*(long *)(*plVar41 + 0xc0) == *(long *)(*plVar19 + 0xc0))) {
LAB_00340d64:
                                if ((char *)plVar19[0xb3] == (char *)0x0) {
                                  if (((short)plVar19[0xb4] == 0) ||
                                     ((plVar41[0xb4] & 0xffffffff0000ffffU) ==
                                      (plVar19[0xb4] & 0xffffffff0000ffffU))) {
LAB_00340d94:
                                    puVar38 = (undefined8 *)plVar19[0x76];
                                    uVar27 = *(uint *)((long)puVar38 + 0x84);
                                    if ((uVar27 >> 7 & 1) == 0) {
                                      iVar15 = strcmp((char *)plVar19[0x42],(char *)plVar41[0x42]);
                                      if (iVar15 == 0) {
                                        iVar15 = strcmp((char *)plVar19[0x43],(char *)plVar41[0x43])
                                        ;
                                        if (iVar15 == 0) goto LAB_00340dc4;
                                      }
                                    }
                                    else {
LAB_00340dc4:
                                      if ((((*(byte *)((long)plVar19 + 0x38c) >> 6 & 1) != 0) &&
                                          ((uVar27 & 1) == 0)) &&
                                         (-1 < *(char *)((long)plVar19 + 0x38d))) goto LAB_00340e9c;
                                      iVar15 = FUN_003447b8(*puVar38,*(undefined8 *)plVar41[0x76]);
                                      if (iVar15 == 0) {
                                        iVar15 = FUN_001f1974(*(undefined4 *)(plVar41[0x76] + 0x80))
                                        ;
                                        if ((iVar15 != *(int *)(plVar19[0x76] + 0x80)) ||
                                           ((*(byte *)(plVar41 + 0xb9) >> 1 & 1) == 0))
                                        goto LAB_00340bf0;
                                      }
                                      bVar14 = *(byte *)((long)plVar19 + 0x38c);
                                      if ((bVar14 >> 3 & 1) != 0) {
                                        iVar15 = FUN_003447b8(plVar19[0x20],plVar41[0x20]);
                                        if (iVar15 == 0) goto LAB_00340bf0;
                                        bVar14 = *(byte *)((long)plVar19 + 0x38c);
                                      }
                                      if (((bVar14 >> 4 & 1) == 0) ||
                                         (*(int *)((long)plVar19 + 0x19c) ==
                                          *(int *)((long)plVar41 + 0x19c))) {
                                        iVar15 = FUN_003447b8(plVar19[0x1a],plVar41[0x1a]);
                                        if ((iVar15 != 0) &&
                                           ((int)plVar19[0x33] == (int)plVar41[0x33])) {
                                          if ((*(uint *)(plVar19[0x76] + 0x84) & 1) == 0) {
LAB_00340e9c:
                                            if (cVar11 == '\x01' && bVar9) {
                                              FUN_0033cca8(param_1,"Multiplexed connection found!\n"
                                                          );
                                            }
                                            *plVar41 = (long)param_1;
                                            FUN_0032b320(param_1);
                                            if (((((*(uint *)(plVar41[0x76] + 0x80) & 3) != 0) &&
                                                 (((*(ushort *)((long)plVar41 + 0x38c) ^ 0xffff) &
                                                  0x2001) != 0)) &&
                                                (cVar10 = FUN_003249c8(param_1[0x18]),
                                                cVar10 != '\0')) &&
                                               ((2 < param_1[0x145] && (plVar41[0x8a] != 0)))) {
                                              FUN_0033cca8(param_1,
                                                  "Found connection %ld, with %zu requests on it\n",
                                                  plVar41[0xc]);
                                              uVar26 = FUN_0032b3a0(plVar41);
                                              if ((uVar26 < uVar16) &&
                                                 (uVar26 = FUN_0032b338(param_1), uVar26 < uVar17))
                                              {
                                                FUN_0033cca8(param_1,
                                                  "We can reuse, but we want a new connection anyway\n"
                                                  );
                                                FUN_0032bae8(plVar41);
                                                goto LAB_003404e0;
                                              }
                                            }
                                            (*(code *)PTR_free_004f1838)(plVar19[0x2a]);
                                            (*(code *)PTR_free_004f1838)(plVar19[0x22]);
                                            FUN_0034c528(plVar22);
                                            FUN_0034c528(plVar19 + 0x66);
                                            bVar6 = *(byte *)((long)plVar19 + 0x38d);
                                            *plVar41 = *plVar19;
                                            bVar14 = *(byte *)((long)plVar41 + 0x38d) & 0xfe |
                                                     bVar6 & 1;
                                            *(byte *)((long)plVar41 + 0x38d) = bVar14;
                                            if ((bVar6 & 1) != 0) {
                                              (*(code *)PTR_free_004f1838)(plVar41[0x42]);
                                              plVar41[0x42] = 0;
                                              (*(code *)PTR_free_004f1838)(plVar41[0x43]);
                                              lVar28 = plVar19[0x42];
                                              plVar41[0x43] = 0;
                                              lVar18 = plVar19[0x43];
                                              plVar41[0x42] = lVar28;
                                              plVar41[0x43] = lVar18;
                                              plVar19[0x42] = 0;
                                              plVar19[0x43] = 0;
                                              bVar14 = *(byte *)((long)plVar41 + 0x38d);
                                            }
                                            bVar6 = *(byte *)((long)plVar19 + 0x38d) >> 1;
                                            *(byte *)((long)plVar41 + 0x38d) =
                                                 bVar14 & 0xfc | bVar14 & 1 | (bVar6 & 1) << 1;
                                            if ((bVar6 & 1) != 0) {
                                              (*(code *)PTR_free_004f1838)(plVar41[0x30]);
                                              plVar41[0x30] = 0;
                                              (*(code *)PTR_free_004f1838)(plVar41[0x28]);
                                              plVar41[0x28] = 0;
                                              (*(code *)PTR_free_004f1838)(plVar41[0x31]);
                                              plVar41[0x31] = 0;
                                              (*(code *)PTR_free_004f1838)(plVar41[0x29]);
                                              lVar35 = plVar19[0x28];
                                              lVar18 = plVar19[0x30];
                                              lVar28 = plVar19[0x31];
                                              plVar41[0x29] = 0;
                                              lVar31 = plVar19[0x29];
                                              plVar41[0x28] = lVar35;
                                              plVar41[0x29] = lVar31;
                                              plVar41[0x30] = lVar18;
                                              plVar41[0x31] = lVar28;
                                              plVar19[0x28] = 0;
                                              plVar19[0x29] = 0;
                                              plVar19[0x30] = 0;
                                              plVar19[0x31] = 0;
                                            }
                                            (*(code *)PTR_free_004f1838)(plVar41[0x18]);
                                            plVar41[0x18] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar41[0x1e]);
                                            lVar18 = plVar19[0x19];
                                            plVar41[0x18] = plVar19[0x18];
                                            plVar41[0x19] = lVar18;
                                            puVar8 = PTR_free_004f1838;
                                            lVar18 = plVar19[0x1a];
                                            lVar28 = plVar19[0x1b];
                                            plVar41[0x1e] = 0;
                                            lVar31 = plVar19[0x1f];
                                            plVar41[0x1e] = plVar19[0x1e];
                                            plVar41[0x1f] = lVar31;
                                            uVar1 = *(undefined4 *)((long)plVar19 + 0x19c);
                                            lVar31 = plVar19[0x33];
                                            plVar41[0x1a] = lVar18;
                                            plVar41[0x1b] = lVar28;
                                            lVar18 = plVar19[0x21];
                                            plVar41[0x20] = plVar19[0x20];
                                            plVar41[0x21] = lVar18;
                                            *(int *)(plVar41 + 0x33) = (int)lVar31;
                                            *(undefined4 *)((long)plVar41 + 0x19c) = uVar1;
                                            (*(code *)puVar8)(plVar41[0x1c]);
                                            plVar41[0x1c] = 0;
                                            plVar41[0x1c] = plVar19[0x1c];
                                            plVar19[0x1c] = 0;
                                            FUN_00322558(plVar41);
                                            puVar8 = PTR_free_004f1838;
                                            lVar18 = plVar19[0x42];
                                            *(byte *)((long)plVar41 + 0x38c) =
                                                 *(byte *)((long)plVar41 + 0x38c) | 2;
                                            (*(code *)puVar8)(lVar18);
                                            plVar19[0x42] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar19[0x43]);
                                            plVar19[0x43] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar19[0x44]);
                                            plVar19[0x44] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar19[0x30]);
                                            plVar19[0x30] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar19[0x28]);
                                            plVar19[0x28] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar19[0x31]);
                                            plVar19[0x31] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar19[0x29]);
                                            plVar19[0x29] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar19[0xb3]);
                                            plVar19[0xb3] = 0;
                                            FUN_00345018(plVar24,0);
                                            (*(code *)PTR_free_004f1838)(plVar19[0xb8]);
                                            plVar19[0xb8] = 0;
                                            (*(code *)PTR_free_004f1838)(plVar19);
                                            pcVar32 = "host";
                                            if ((*(byte *)((long)plVar41 + 0x38c) & 0x20) != 0) {
                                              pcVar32 = "proxy";
                                            }
                                            if (plVar41[0x24] == 0) {
                                              if (plVar41[0x2c] == 0) {
                                                lVar18 = plVar41[0x1b];
                                              }
                                              else {
                                                lVar18 = plVar41[0x2d];
                                              }
                                            }
                                            else {
                                              lVar18 = plVar41[0x25];
                                            }
                                            FUN_0033cca8(param_1,
                                                  "Re-using existing connection! (#%ld) with %s %s\n"
                                                  ,plVar41[0xc],pcVar32,lVar18);
                                            goto LAB_003405f0;
                                          }
                                          cVar13 = FUN_0034c280(plVar22,plVar41 + 0x5b);
                                          if (cVar13 != '\0') {
                                            if ((int)plVar41[0x55] == 2) goto LAB_00340e9c;
                                            cVar12 = cVar13;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                else if ((plVar41[0xb4] & 0xffffffff0000ffffU) ==
                                         (plVar19[0xb4] & 0xffffffff0000ffffU)) {
                                  if ((char *)plVar41[0xb3] != (char *)0x0) {
                                    iVar15 = strcmp((char *)plVar41[0xb3],(char *)plVar19[0xb3]);
                                    if (iVar15 == 0) goto LAB_00340d94;
                                  }
                                }
                              }
                            }
                            else if ((((int)plVar19[0x2f] == (int)plVar41[0x2f]) &&
                                     (plVar19[0x2e] == plVar41[0x2e])) &&
                                    ((iVar15 = FUN_00344868(plVar19[0x2c],plVar41[0x2c]),
                                     iVar15 != 0 &&
                                     (-1 < (char)(*(byte *)((long)plVar19 + 0x38d) ^
                                                 *(byte *)((long)plVar41 + 0x38d)))))) {
                              if ((int)plVar19[0x2f] != 2) goto LAB_00340d54;
                              if ((*(uint *)(plVar19[0x76] + 0x84) & 1) == 0) {
                                cVar13 = FUN_0034c280(plVar22,plVar41 + 0x5b);
                                if (cVar13 != '\0') {
                                  iVar15 = (int)plVar41[0x55];
                                  goto joined_r0x00341310;
                                }
                              }
                              else {
                                cVar13 = FUN_0034c280(plVar19 + 0x66,plVar41 + 0x66);
                                if (cVar13 != '\0') {
                                  iVar15 = (int)plVar41[0x58];
joined_r0x00341310:
                                  if (iVar15 == 2) goto LAB_00340d54;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else if (pcVar32 != (char *)0x0) {
                      iVar15 = strcmp((char *)plVar19[0xb8],pcVar32);
                      if ((iVar15 == 0) &&
                         (((*(byte *)(plVar19 + 0xb9) ^ *(byte *)(plVar41 + 0xb9)) & 1) == 0))
                      goto LAB_00340b94;
                    }
                  }
                }
              }
LAB_00340bf0:
            } while (puStack_d0 != (undefined8 *)0x0);
            FUN_0032b320(param_1);
            if ((cVar12 != '\0') && ((*(byte *)((long)param_1 + 0xeed) >> 3 & 1) != 0)) {
              FUN_0033cca8(param_1,"Found pending candidate for reuse and CURLOPT_PIPEWAIT is set\n"
                          );
              goto LAB_00340d34;
            }
          }
          uVar27 = *(uint *)(plVar19[0x76] + 0x84);
          goto joined_r0x003404e8;
        }
        iVar15 = *piVar25;
        cVar11 = cVar10;
        if (iVar15 != 0) {
LAB_00340b0c:
          if (iVar15 == 2) {
            cVar12 = FUN_003249c8(param_1[0x18]);
            if (cVar12 == '\0') {
              FUN_0033cca8(param_1,"Could multiplex, but not asked to!\n");
              iVar15 = *piVar25;
              cVar11 = '\0';
            }
            else {
              iVar15 = *piVar25;
            }
          }
          if (iVar15 == -1) {
            cVar11 = '\0';
            FUN_0033cca8(param_1,"Can not multiplex, even if we wanted to!\n");
          }
          goto LAB_00340b30;
        }
        if ((*(byte *)((long)param_1 + 0xeed) >> 3 & 1) == 0) {
          FUN_0033cca8(param_1,"Server doesn\'t support multiplex (yet)\n");
          iVar15 = *piVar25;
          cVar11 = '\0';
          goto LAB_00340b0c;
        }
        FUN_0033cca8(param_1,"Server doesn\'t support multiplex yet, wait\n");
        FUN_0032b320(param_1);
LAB_00340d34:
        if ((*(uint *)(plVar19[0x76] + 0x84) >> 8 & 1) == 0) goto LAB_0034051c;
LAB_003404f0:
        bVar14 = *(byte *)((long)param_1 + 0xeed);
        if ((bVar14 >> 1 & 1) != 0) {
          *(byte *)((long)plVar19 + 0x38f) = *(byte *)((long)plVar19 + 0x38f) | 8;
        }
        if ((bVar14 & 1) != 0) {
          *(byte *)((long)plVar19 + 0x38f) = *(byte *)((long)plVar19 + 0x38f) | 4;
        }
        if (cVar10 != '\0') goto LAB_0034051c;
      }
      else {
LAB_003404e0:
        uVar27 = *(uint *)(plVar19[0x76] + 0x84);
joined_r0x003404e8:
        if ((uVar27 >> 8 & 1) != 0) {
          cVar10 = '\0';
          goto LAB_003404f0;
        }
      }
      lVar18 = FUN_0032b410(plVar19,param_1[0x215],&plStack_80);
      if ((uVar16 == 0 || lVar18 == 0) || (*(ulong *)(lVar18 + 8) < uVar16)) {
        FUN_0032b320(param_1);
      }
      else {
        lVar18 = FUN_0032b878(param_1,lVar18);
        FUN_0032b320(param_1);
        if (lVar18 == 0) {
          FUN_0033cca8(param_1,"No more connections allowed to host %s: %zu\n",plStack_80,uVar16);
          goto LAB_0034051c;
        }
        if (*(long *)(lVar18 + 0x450) == 0) {
          FUN_0033e020(param_1,lVar18,0);
        }
      }
      if ((uVar17 != 0) && (uVar16 = FUN_0032b338(param_1), uVar17 <= uVar16)) {
        lVar18 = FUN_0032b988(param_1);
        if (lVar18 == 0) {
          FUN_0033cca8(param_1,"No connections available in cache\n");
LAB_0034051c:
          FUN_0033cca8(param_1,"No connections available.\n");
          FUN_0033d7c8(plVar19);
          return 0x59;
        }
        if (*(long *)(lVar18 + 0x450) == 0) {
          FUN_0033e020(param_1,lVar18,0);
        }
      }
      iVar15 = FUN_0032b4d0(param_1[0x215],plVar19);
      plVar41 = plVar19;
      if (iVar15 != 0) goto LAB_0033f610;
LAB_003405f0:
      FUN_0033edc0(param_1,plVar41);
      param_1[0x2a1] = param_1[0xfd];
      plVar19 = plVar41;
      if (param_1[0xfd] == 0) {
        if (param_1[0x199] != 0) {
          if ((*(byte *)((long)param_1 + 0x15b5) >> 2 & 1) != 0) goto LAB_00340620;
LAB_00340638:
          lVar18 = (*(code *)PTR_strdup_004f1848)(param_1[0x199]);
          param_1[0x2a0] = lVar18;
          goto LAB_00340650;
        }
        *(byte *)((long)param_1 + 0x15b5) = *(byte *)((long)param_1 + 0x15b5) & 0xfd;
      }
      else {
        if ((*(byte *)((long)param_1 + 0x15b5) >> 2 & 1) != 0) {
LAB_00340620:
          (*(code *)PTR_free_004f1838)(param_1[0x2a0]);
          if (param_1[0x2a1] == 0) goto LAB_00340638;
        }
        lVar18 = FUN_003214b0(&LAB_0042b508);
        param_1[0x2a0] = lVar18;
LAB_00340650:
        bVar14 = *(byte *)((long)param_1 + 0x15b5) & 0xf8 |
                 *(byte *)((long)param_1 + 0x15b5) & 3 | (param_1[0x2a0] != 0) << 2;
        *(byte *)((long)param_1 + 0x15b5) = bVar14;
        if (param_1[0x2a0] == 0) {
LAB_00340134:
          iVar15 = 0x1b;
          plVar41 = plVar19;
          goto LAB_0033f65c;
        }
        *(byte *)((long)param_1 + 0x15b5) = bVar14 | 2;
      }
      lVar18 = param_1[0xeb];
      plVar41[0x8b] = param_1[0xda];
      plVar41[0x8c] = lVar18;
      uVar23 = FUN_00322480(param_1,0,1);
      bVar14 = *(byte *)((long)plVar41 + 0x38c);
      if ((bVar14 >> 1 & 1) == 0) {
        lVar18 = plVar41[0xb8];
        if (lVar18 == 0) {
          if ((bVar14 >> 5 & 1) == 0) {
            plVar24 = plVar41 + 0x1e;
            if ((bVar14 & 8) == 0) {
              plVar24 = plVar41 + 0x18;
            }
            if ((bVar14 >> 4 & 1) == 0) {
              plVar41[0x32] = (long)(int)plVar41[0x33];
            }
            else {
              plVar41[0x32] = (long)*(int *)((long)plVar41 + 0x19c);
            }
            lVar18 = (*(code *)PTR_strdup_004f1848)(plVar24[2]);
            plVar41[0x1c] = lVar18;
            if (lVar18 == 0) goto LAB_00341570;
            iVar15 = FUN_00333ea0(plVar41,lVar18,(int)plVar41[0x32],&plStack_80,uVar23);
            if (iVar15 == 1) goto LAB_0034155c;
            if (iVar15 == -2) goto LAB_00341554;
            if (plStack_80 != (long *)0x0) goto LAB_00341510;
            iVar15 = 6;
            FUN_0033cde0(param_1,"Couldn\'t resolve host \'%s\'",plVar24[3]);
            plVar24 = plStack_80;
          }
          else {
            plVar24 = plVar41 + 0x2a;
            if ((bVar14 & 0x80) != 0) {
              plVar24 = plVar41 + 0x22;
            }
            lVar18 = (*(code *)PTR_strdup_004f1848)(plVar24[2]);
            plVar41[0x1c] = lVar18;
            if (lVar18 == 0) {
LAB_00341570:
              iVar15 = 0x1b;
              goto LAB_0034070c;
            }
            iVar15 = FUN_00333ea0(plVar41,lVar18,(int)plVar41[0x32],&plStack_80,uVar23);
            if (iVar15 == 1) {
LAB_0034155c:
              iVar15 = 0;
              *param_2 = '\x01';
              plVar24 = plStack_80;
            }
            else if (iVar15 == -2) {
LAB_00341554:
              iVar15 = 0x1c;
              plVar24 = plStack_80;
            }
            else if (plStack_80 == (long *)0x0) {
              iVar15 = 5;
              FUN_0033cde0(param_1,"Couldn\'t resolve proxy \'%s\'",plVar24[3]);
              plVar24 = plStack_80;
            }
            else {
LAB_00341510:
              iVar15 = 0;
              plVar24 = plStack_80;
            }
          }
        }
        else {
          plVar24 = (long *)(*(code *)PTR_calloc_004f1850)(1,0x18);
          plStack_80 = plVar24;
          if (plVar24 == (long *)0x0) {
            iVar15 = 0x1b;
            plVar24 = (long *)0x0;
          }
          else {
            cStack_81 = '\0';
            lVar28 = FUN_00347d50(lVar18,&cStack_81,*(byte *)(plVar41 + 0xb9) & 1);
            *plVar24 = lVar28;
            if (*plStack_80 == 0) {
              if (cStack_81 == '\0') {
                iVar15 = 0x1b;
              }
              else {
                iVar15 = 6;
                FUN_0033cde0(param_1,"Unix socket path too long: \'%s\'",lVar18);
              }
              (*(code *)PTR_free_004f1838)(plStack_80);
              plStack_80 = (long *)0x0;
              plVar24 = (long *)0x0;
            }
            else {
              iVar15 = 0;
              plStack_80[2] = plStack_80[2] + 1;
              plVar24 = plStack_80;
            }
          }
        }
        plVar41[0xd] = (long)plVar24;
      }
      else {
        *param_2 = '\0';
        iVar15 = 0;
      }
LAB_0034070c:
      FUN_001f1aec(plVar41 + 0x18);
      if ((*(byte *)((long)plVar41 + 0x38c) >> 6 & 1) != 0) {
        FUN_001f1aec(plVar41 + 0x2a);
      }
      if (*(char *)((long)plVar41 + 0x38c) < '\0') {
        FUN_001f1aec(plVar41 + 0x22);
      }
      if ((*(byte *)((long)plVar41 + 0x38c) >> 3 & 1) != 0) {
        FUN_001f1aec(plVar41 + 0x1e);
      }
      if (iVar15 != 0) goto LAB_0033f65c;
      if (plVar41[0x8a] == 0) {
        if (*param_2 != '\0') goto LAB_0033f9c8;
        iVar15 = FUN_0033ec60(plVar41,param_3);
        goto LAB_0033f9bc;
      }
      *param_3 = 1;
    }
    else {
      pcStack_b8 = (char *)0x0;
      pcStack_b0 = (char *)0x0;
LAB_0033f9a0:
      (*(code *)PTR_free_004f1838)(pcStack_b8);
      (*(code *)PTR_free_004f1838)(pcStack_b0);
LAB_0033f9bc:
      if (iVar15 == 0x59) goto LAB_0033f618;
      plVar41 = plVar19;
      if (iVar15 != 0) {
LAB_0033f65c:
        FUN_0033e020(param_1,plVar41,1);
        return iVar15;
      }
    }
LAB_0033f9c8:
    if (param_1[2] != 0) {
      return 0;
    }
    iVar15 = 0;
    FUN_003249e0(param_1,plVar41);
  }
  else {
LAB_0033f610:
    plVar41 = plVar19;
    if (iVar15 != 0x59) goto LAB_0033f65c;
LAB_0033f618:
    iVar15 = 0x59;
  }
  return iVar15;
}

