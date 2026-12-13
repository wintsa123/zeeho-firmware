// 功能：功能未能确认；可见对 memcmp、strncmp 的调用。
// rea decompile_all
// name: FUN_00162fe8
// address: 0x162fe8
// body: available
// range: 0x162fe8-0x163997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00162fe8(undefined8 param_1,char *param_2,uint param_3,int param_4,code *param_5)

{
  char *__s1;
  long lVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  char *pcVar13;
  size_t sVar14;
  char *pcVar15;
  char *__s;
  long lVar16;
  code *pcVar17;
  long *plVar18;
  undefined8 uVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  uint local_25c;
  char *local_258 [2];
  int local_248;
  char *local_240;
  char *local_238;
  char *local_230;
  uint local_228;
  undefined8 local_220;
  undefined8 local_218;
  int local_210;
  undefined4 uStack_20c;
  code *local_208;
  code *local_200;
  code *local_1d0;
  code *local_1c0;
  code *local_1b8;
  long *local_1b0;
  char *local_1a8;
  long local_1a0;
  char local_198;
  undefined4 local_190;
  undefined1 auStack_188 [32];
  int local_168;
  long local_160;
  code *local_130;
  int local_128;
  undefined8 local_120 [5];
  long local_f8;
  code *local_c8;
  undefined8 local_c0 [3];
  long local_a8;
  undefined8 local_98;
  undefined8 local_90;
  code *local_68;
  undefined1 auStack_60 [88];
  code *local_8;
  
  param_2[0] = '\x01';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  param_2[4] = '\0';
  param_2[5] = '\0';
  param_2[6] = '\0';
  param_2[7] = '\0';
  param_2[0x328] = '\0';
  param_2[0x329] = '\0';
  param_2[0x32a] = '\0';
  param_2[0x32b] = '\0';
  param_2[0x32c] = '\0';
  param_2[0x32d] = '\0';
  param_2[0x32e] = '\0';
  param_2[0x32f] = '\0';
  lVar9 = FUN_00123be4(*(undefined8 *)(param_2 + 0xb0),"postscript-cmaps");
  *(long *)(param_2 + 0x308) = lVar9;
  lVar10 = FUN_00123bbc(*(undefined8 *)(*(long *)(param_2 + 0xb0) + 8),"psaux");
  *(long *)(param_2 + 0x310) = lVar10;
  if (lVar10 == 0) {
    return 0xb;
  }
  uVar19 = *(undefined8 *)(param_2 + 0xb8);
  memset(&local_240,0,0x240);
  uVar11 = FUN_00125d64(uVar19,0xc,&local_25c);
  *(undefined8 *)(param_2 + 0x318) = uVar11;
  if (local_25c == 0) {
    param_2[800] = '\f';
    param_2[0x321] = '\0';
    param_2[0x322] = '\0';
    param_2[0x323] = '\0';
    param_2[0x324] = '\0';
    param_2[0x325] = '\0';
    param_2[0x326] = '\0';
    param_2[0x327] = '\0';
    plVar18 = *(long **)(param_2 + 0xc0);
    local_258[0] = (char *)((ulong)local_258[0] & 0xffffffff00000000);
    (*(code *)**(undefined8 **)(lVar10 + 8))(&local_240,0,0,uVar19);
    local_1a8 = (char *)0x0;
    local_1a0 = 0;
    local_198 = '\0';
    local_1b0 = plVar18;
    iVar6 = FUN_00124f70(plVar18,0);
    local_258[0] = (char *)CONCAT44(local_258[0]._4_4_,iVar6);
    if (iVar6 == 0) {
      iVar6 = FUN_001274a0(plVar18,0x11);
      local_258[0] = (char *)CONCAT44(local_258[0]._4_4_,iVar6);
      if (iVar6 != 0) goto LAB_00163184;
      iVar6 = memcmp((void *)plVar18[8],"%!PS-TrueTypeFont",0x11);
      if (iVar6 != 0) {
        local_258[0] = (char *)CONCAT44(local_258[0]._4_4_,2);
      }
      FUN_001275d0(plVar18);
      if ((uint)local_258[0] != 0) goto LAB_00163184;
      iVar6 = FUN_00124f70(plVar18,0);
      local_258[0] = (char *)CONCAT44(local_258[0]._4_4_,iVar6);
      if (iVar6 != 0) goto LAB_00163184;
      lVar21 = plVar18[1];
      if (plVar18[5] != 0) {
        local_1a8 = (char *)FUN_00125d64(uVar19,lVar21,local_258);
        if ((uint)local_258[0] == 0) {
          iVar6 = FUN_00125124(plVar18,local_1a8,lVar21);
          local_258[0] = (char *)CONCAT44(local_258[0]._4_4_,iVar6);
          if (iVar6 == 0) {
            local_1a0 = lVar21;
            goto LAB_0016316c;
          }
        }
        goto LAB_00163184;
      }
      local_1a8 = (char *)(*plVar18 + plVar18[2]);
      local_198 = '\x01';
      local_1a0 = lVar21;
      iVar6 = FUN_00125080(plVar18,lVar21);
      local_258[0] = (char *)CONCAT44(local_258[0]._4_4_,iVar6);
      if (iVar6 != 0) goto LAB_00163184;
LAB_0016316c:
      local_240 = local_1a8;
      local_238 = local_1a8;
      local_230 = local_1a8 + local_1a0;
      if ((uint)local_258[0] != 0) goto LAB_00163184;
    }
    else {
LAB_00163184:
      if (local_198 == '\0') {
        FUN_00126124(uVar19,local_1a8);
        local_1a8 = (char *)0x0;
      }
    }
    local_25c = (uint)local_258[0];
    if ((uint)local_258[0] == 0) {
      local_240 = local_1a8;
      pcVar15 = local_1a8 + local_1a0;
      local_228 = 0;
      local_230 = pcVar15;
      (*local_208)(&local_240);
      while( true ) {
        pcVar17 = local_200;
        pcVar13 = local_240;
        if (pcVar15 <= local_240) break;
        if (*local_240 == 'F') {
          if ((pcVar15 <= local_240 + 0x19) ||
             (iVar6 = strncmp(local_240,"FontDirectory",0xd), iVar6 != 0)) goto LAB_0016359c;
          (*pcVar17)(&local_240);
          (*local_208)(&local_240);
          pcVar13 = local_240;
          while( true ) {
            pcVar17 = local_200;
            if (pcVar15 <= local_240) break;
            if (((*local_240 == 'k') && (local_240 + 5 < pcVar15)) &&
               (iVar6 = strncmp(local_240,"known",5), iVar6 == 0)) {
              (*pcVar17)(&local_240);
              (*local_1d0)(&local_240,local_258);
              if (local_248 == 3) {
                pcVar13 = local_240;
              }
              break;
            }
            (*pcVar17)(&local_240);
            if (local_228 != 0) goto LAB_001632d8;
            (*local_208)(&local_240);
          }
          local_240 = pcVar13;
        }
        else if ((*local_240 == '/') && (local_240 + 2 < pcVar15)) {
          __s1 = local_240 + 1;
          local_240 = __s1;
          (*local_200)(&local_240);
          if (local_228 != 0) break;
          if (((int)((long)local_240 - (long)__s1) - 1U < 0x15) && (local_240 < pcVar15)) {
            uVar12 = (long)local_240 - (long)__s1 & 0xffffffff;
            lVar21 = 0;
            do {
              __s = (&PTR_s_version_0019fed0_0x11_001b7928)[lVar21 * 6];
              if ((((__s != (char *)0x0) && (pcVar13[1] == *__s)) &&
                  (sVar14 = strlen(__s), uVar12 == sVar14)) &&
                 (iVar6 = memcmp(__s1,__s,uVar12), iVar6 == 0)) {
                lVar22 = (long)(int)lVar21 * 0x30;
                if (*(int *)(&DAT_001b7934 + lVar22) == 0xb) {
                  (**(code **)(&DAT_001b7938 + lVar22))(param_2,&local_240);
                }
                else {
                  if (*(int *)(&DAT_001b7930 + lVar22) == 2) {
                    local_258[0] = param_2 + 0x130;
                  }
                  else {
                    local_258[0] = param_2 + 0xf8;
                    if (*(int *)(&DAT_001b7930 + lVar22) == 5) {
                      local_258[0] = param_2 + 0x2d8;
                    }
                  }
                  if (*(int *)(&DAT_001b7934 + lVar22) - 9U < 2) {
                    pcVar17 = local_1b8;
                  }
                  else {
                    pcVar17 = local_1c0;
                  }
                  local_228 = (*pcVar17)(&local_240,
                                         &PTR_s_version_0019fed0_0x11_001b7928 +
                                         (long)(int)lVar21 * 6,local_258,0,0);
                }
                goto joined_r0x0016351c;
              }
              lVar21 = lVar21 + 1;
            } while (lVar21 != 0x14);
          }
        }
        else {
LAB_0016359c:
          (*pcVar17)(&local_240);
joined_r0x0016351c:
          if (local_228 != 0) break;
        }
        (*local_208)(&local_240);
      }
LAB_001632d8:
      lVar21 = local_f8;
      local_25c = local_228;
      if (local_228 == 0) {
        if (param_2[0x2a1] == '*') {
          *(int *)(param_2 + 0x280) = local_128;
          if (local_a8 == 0) {
            local_25c = 3;
          }
          *(undefined8 *)(param_2 + 0x250) = local_c0[0];
          *(undefined8 *)(param_2 + 0x290) = local_98;
          *(undefined8 *)(param_2 + 0x298) = local_90;
          *(undefined8 *)(param_2 + 600) = local_120[0];
          *(long *)(param_2 + 0x288) = local_f8;
          local_120[0] = 0;
          local_f8 = 0;
          local_a8 = 0;
          if (*(int *)(param_2 + 0x220) == 1) {
            iVar6 = 0;
            iVar20 = 0;
            for (lVar22 = 0; iVar5 = (int)lVar22, iVar5 < local_168; lVar22 = lVar22 + 1) {
              lVar1 = *(long *)(param_2 + 0x238);
              lVar2 = *(long *)(param_2 + 0x240);
              pcVar15 = *(char **)(local_160 + lVar22 * 8);
              *(undefined2 *)(lVar1 + lVar22 * 2) = 0;
              *(char **)(lVar2 + lVar22 * 8) = ".notdef";
              if (pcVar15 != (char *)0x0) {
                for (lVar16 = 0; (int)lVar16 < local_128; lVar16 = lVar16 + 1) {
                  pcVar13 = *(char **)(lVar21 + lVar16 * 8);
                  iVar7 = strcmp(pcVar15,pcVar13);
                  if (iVar7 == 0) {
                    *(short *)(lVar1 + lVar22 * 2) = (short)lVar16;
                    *(char **)(lVar2 + lVar22 * 8) = pcVar13;
                    iVar7 = strcmp(".notdef",pcVar13);
                    if (iVar7 != 0) {
                      if (iVar5 < iVar20) {
                        iVar20 = iVar5;
                      }
                      if (iVar6 <= iVar5) {
                        iVar6 = iVar5 + 1;
                      }
                    }
                    break;
                  }
                }
              }
            }
            *(undefined4 *)(param_2 + 0x228) = local_190;
            *(int *)(param_2 + 0x22c) = iVar20;
            *(int *)(param_2 + 0x230) = iVar6;
          }
        }
        else {
          local_25c = 2;
        }
      }
    }
  }
  if (local_130 != (code *)0x0) {
    (*local_130)(auStack_188);
  }
  if (local_68 != (code *)0x0) {
    (*local_68)(local_c0);
  }
  if (local_c8 != (code *)0x0) {
    (*local_c8)(local_120);
  }
  if (local_8 != (code *)0x0) {
    (*local_8)(auStack_60);
  }
  if (local_198 == '\0') {
    FUN_00126124(local_220,local_1a8);
    local_1a8 = (char *)0x0;
  }
  (*(code *)CONCAT44(uStack_20c,local_210))(&local_240);
  if (local_25c != 0) {
    return local_25c;
  }
  if ((int)param_3 < 0) {
    return 0;
  }
  if ((param_3 & 0xffff) != 0) {
    return 6;
  }
  *(long *)(param_2 + 0x20) = (long)*(int *)(param_2 + 0x280);
  uVar12 = *(ulong *)(param_2 + 0x10);
  param_2[8] = '\0';
  param_2[9] = '\0';
  param_2[10] = '\0';
  param_2[0xb] = '\0';
  param_2[0xc] = '\0';
  param_2[0xd] = '\0';
  param_2[0xe] = '\0';
  param_2[0xf] = '\0';
  *(ulong *)(param_2 + 0x10) = uVar12 | 0x211;
  param_2[0x48] = '\0';
  param_2[0x49] = '\0';
  param_2[0x4a] = '\0';
  param_2[0x4b] = '\0';
  if (param_2[0x128] != '\0') {
    *(ulong *)(param_2 + 0x10) = uVar12 | 0x215;
  }
  pcVar15 = *(char **)(param_2 + 0x110);
  *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) | 0x800;
  *(char **)(param_2 + 0x28) = pcVar15;
  *(char **)(param_2 + 0x30) = "Regular";
  if (pcVar15 == (char *)0x0) {
    if (*(long *)(param_2 + 0x218) != 0) {
      *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x218);
    }
  }
  else {
    pcVar13 = *(char **)(param_2 + 0x108);
    if (pcVar13 != (char *)0x0) {
LAB_001633d8:
      do {
        cVar3 = *pcVar13;
        if (cVar3 == '\0') break;
        cVar4 = *pcVar15;
        if (cVar4 == cVar3) {
          pcVar15 = pcVar15 + 1;
        }
        else if (!(cVar3 == ' ' || cVar3 == '-')) {
          if (cVar4 != ' ' && cVar4 != '-') {
            if (cVar4 == '\0') {
              *(char **)(param_2 + 0x30) = pcVar13;
            }
            break;
          }
          pcVar15 = pcVar15 + 1;
          goto LAB_001633d8;
        }
        pcVar13 = pcVar13 + 1;
      } while( true );
    }
  }
  local_240._0_4_ = 9;
  param_2[0x38] = '\0';
  param_2[0x39] = '\0';
  param_2[0x3a] = '\0';
  param_2[0x3b] = '\0';
  uVar11 = *(undefined8 *)(*(long *)(param_2 + 0xb0) + 8);
  param_2[0x40] = '\0';
  param_2[0x41] = '\0';
  param_2[0x42] = '\0';
  param_2[0x43] = '\0';
  param_2[0x44] = '\0';
  param_2[0x45] = '\0';
  param_2[0x46] = '\0';
  param_2[0x47] = '\0';
  local_218 = FT_Get_Module(uVar11,"truetype");
  local_238 = *(char **)(param_2 + 0x318);
  local_230 = *(char **)(param_2 + 800);
  if (param_4 != 0) {
    local_240._0_4_ = (uint)local_240 | 0x10;
    local_210 = param_4;
    local_208 = param_5;
  }
  uVar8 = FT_Open_Face(*(undefined8 *)(*(long *)(param_2 + 0xb0) + 8),&local_240,0,param_2 + 0x328);
  if (uVar8 != 0) {
    return uVar8;
  }
  FT_Done_Size(*(undefined8 *)(*(long *)(param_2 + 0x328) + 0xa0));
  lVar21 = *(long *)(param_2 + 0x328);
  uVar11 = *(undefined8 *)(lVar21 + 0x70);
  *(undefined8 *)(param_2 + 0x68) = *(undefined8 *)(lVar21 + 0x68);
  *(undefined8 *)(param_2 + 0x70) = uVar11;
  uVar11 = *(undefined8 *)(lVar21 + 0x78);
  uVar19 = *(undefined8 *)(lVar21 + 0x80);
  *(undefined2 *)(param_2 + 0x88) = *(undefined2 *)(lVar21 + 0x88);
  *(undefined2 *)(param_2 + 0x8a) = *(undefined2 *)(lVar21 + 0x8a);
  *(undefined2 *)(param_2 + 0x8c) = *(undefined2 *)(lVar21 + 0x8c);
  *(undefined2 *)(param_2 + 0x8e) = *(undefined2 *)(lVar21 + 0x8e);
  *(undefined2 *)(param_2 + 0x90) = *(undefined2 *)(lVar21 + 0x90);
  *(undefined2 *)(param_2 + 0x92) = *(undefined2 *)(lVar21 + 0x92);
  *(undefined2 *)(param_2 + 0x94) = *(undefined2 *)(param_2 + 0x12a);
  *(undefined2 *)(param_2 + 0x96) = *(undefined2 *)(param_2 + 300);
  param_2[0x18] = '\0';
  param_2[0x19] = '\0';
  param_2[0x1a] = '\0';
  param_2[0x1b] = '\0';
  param_2[0x1c] = '\0';
  param_2[0x1d] = '\0';
  param_2[0x1e] = '\0';
  param_2[0x1f] = '\0';
  *(undefined8 *)(param_2 + 0x78) = uVar11;
  *(undefined8 *)(param_2 + 0x80) = uVar19;
  if (*(long *)(param_2 + 0x120) != 0) {
    param_2[0x18] = '\x01';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
  }
  if (((uint)*(undefined8 *)(lVar21 + 0x18) >> 1 & 1) != 0) {
    *(ulong *)(param_2 + 0x18) = *(ulong *)(param_2 + 0x18) | 2;
  }
  if (((uint)*(undefined8 *)(lVar21 + 0x10) >> 5 & 1) != 0) {
    *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) | 0x20;
  }
  if (lVar9 == 0) {
    return 0;
  }
  plVar18 = *(long **)(lVar10 + 0x40);
  local_238 = (char *)0x10003756e6963;
  local_240 = param_2;
  uVar8 = FUN_00127e08(plVar18[3],0,&local_240,0);
  if ((uVar8 != 0) && ((uVar8 & 0xff) != 0xa3)) {
    return uVar8;
  }
  uVar8 = 0;
  switch(*(undefined4 *)(param_2 + 0x220)) {
  case 1:
    local_238 = (char *)0x2000741444243;
    lVar9 = plVar18[2];
    break;
  case 2:
    lVar9 = *plVar18;
    local_238 = (char *)0x741444f42;
    break;
  case 3:
    local_238 = (char *)0x300076c617431;
    lVar9 = plVar18[3];
    break;
  case 4:
    local_238 = (char *)0x1000741444245;
    lVar9 = plVar18[1];
    break;
  default:
    goto switchD_001638c4_default;
  }
  if (lVar9 != 0) {
    uVar8 = FUN_00127e08(lVar9,0,&local_240,0);
  }
switchD_001638c4_default:
  return uVar8;
}

