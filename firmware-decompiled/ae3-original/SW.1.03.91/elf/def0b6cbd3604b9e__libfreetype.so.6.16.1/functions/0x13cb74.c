// 功能：功能未能确认；可见对 strncmp、sprintf 的调用。
// rea decompile_all
// name: FUN_0013cb74
// address: 0x13cb74
// body: available
// range: 0x13cb74-0x13d2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013cb74(char *param_1,long param_2,undefined8 param_3,undefined8 *param_4,ulong *param_5)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  size_t sVar11;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  long extraout_x9_03;
  long extraout_x9_04;
  long extraout_x9_05;
  long extraout_x9_06;
  long extraout_x9_07;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  long extraout_x10_02;
  long extraout_x10_03;
  long extraout_x10_04;
  short extraout_w11;
  long extraout_x11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  char *__s;
  uint uVar16;
  ulong uVar17;
  undefined8 uVar18;
  int local_12c;
  long local_128;
  long local_120 [4];
  char acStack_100 [256];
  
  uVar15 = param_5[7];
  local_12c = 0;
  if (uVar15 == 0) {
    uVar18 = 0;
  }
  else {
    uVar18 = *(undefined8 *)(uVar15 + 0x880f8);
  }
  iVar7 = strncmp(param_1,"COMMENT",7);
  if (iVar7 == 0) {
    bVar2 = param_1[7];
    if ((bVar2 == 0) || ((bVar2 < 0x21 && ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) != 0)))) {
      if (*(int *)(param_5[8] + 8) == 0) {
        return local_12c;
      }
      if (uVar15 == 0) {
        return local_12c;
      }
      if (bVar2 == 0) {
        param_2 = param_2 + -7;
        param_1 = param_1 + 7;
      }
      else {
        param_1 = param_1 + 8;
        param_2 = param_2 + -8;
      }
      iVar7 = FUN_0013a2fc(uVar15,param_1,param_2);
      return iVar7;
    }
  }
  uVar16 = (uint)*param_5;
  if ((*param_5 & 1) == 0) {
    iVar7 = strncmp(param_1,"STARTFONT",9);
    if (((iVar7 != 0) || (0x20 < (byte)param_1[9])) ||
       ((0x100002601U >> ((ulong)(byte)param_1[9] & 0x3f) & 1) == 0)) {
      return 0xb0;
    }
    uVar17 = param_5[0x880d];
    *param_5 = 1;
    param_5[7] = 0;
    uVar15 = FUN_001122ac(uVar17,0x88138,&local_12c);
    if (local_12c != 0) {
      return local_12c;
    }
    param_5[7] = uVar15;
    *(ulong *)(uVar15 + 0x880f8) = param_5[0x880d];
    param_5[0x880d] = 0;
    iVar7 = FUN_00114204(uVar15 + 0x88110,uVar17);
    if (iVar7 != 0) {
      return iVar7;
    }
    lVar12 = 0;
    do {
      local_12c = 0;
      local_12c = thunk_FUN_001145f8((&PTR_s_ADD_STYLE_NAME_001893c8)[lVar12 * 3],lVar12,
                                     uVar15 + 0x88110,uVar17);
      if (local_12c != 0) {
        return local_12c;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x53);
    uVar15 = param_5[7];
    uVar18 = FUN_001122ac(uVar17,0x28,&local_12c);
    *(undefined8 *)(uVar15 + 0xe8) = uVar18;
    if (local_12c != 0) {
      return local_12c;
    }
    iVar7 = FUN_00114204(*(undefined8 *)(param_5[7] + 0xe8),uVar17);
    if (iVar7 == 0) {
      uVar15 = param_5[7];
      *(undefined4 *)(uVar15 + 0x30) = *(undefined4 *)(param_5[8] + 0xc);
      *(undefined8 *)(uVar15 + 0x38) = 0xffffffffffffffff;
      return 0;
    }
    return iVar7;
  }
  iVar7 = strncmp(param_1,"STARTPROPERTIES",0xf);
  if (((iVar7 == 0) && ((byte)param_1[0xf] < 0x21)) &&
     ((0x100002601U >> ((ulong)(byte)param_1[0xf] & 0x3f) & 1) != 0)) {
    if ((uVar16 >> 3 & 1) == 0) {
      return 0xb3;
    }
    local_12c = FUN_0013a72c(param_5 + 0x8809,&DAT_0016264f,param_1,param_2);
    if (local_12c != 0) {
      return local_12c;
    }
    uVar15 = FUN_0013a398(*(undefined8 *)(param_5[0x8809] + 8));
    uVar13 = param_5[7];
    uVar17 = *(ulong *)(extraout_x9 + 0x4070);
    *(ulong *)(uVar13 + 0x80) = uVar15;
    param_5[1] = uVar15;
    if (uVar17 >> 2 < uVar15) {
      *(undefined8 *)(uVar13 + 0x80) = 0;
      return 6;
    }
    uVar18 = FUN_00113dec(uVar18,0x18,0,uVar15,0,&local_12c);
    *(undefined8 *)(uVar13 + 0x90) = uVar18;
    if (local_12c == 0) {
      *param_5 = *param_5 | 0x10;
      *param_4 = FUN_0013af9c;
      return 0;
    }
    *(undefined8 *)(param_5[7] + 0x80) = 0;
    return local_12c;
  }
  iVar7 = strncmp(param_1,"FONTBOUNDINGBOX",0xf);
  if (((iVar7 == 0) && ((byte)param_1[0xf] < 0x21)) &&
     ((0x100002601U >> ((ulong)(byte)param_1[0xf] & 0x3f) & 1) != 0)) {
    if ((uVar16 >> 2 & 1) == 0) {
      return 0xb2;
    }
    local_12c = FUN_0013a72c(param_5 + 0x8809,&DAT_0016264f,param_1,param_2);
    if (local_12c != 0) {
      return local_12c;
    }
    uVar3 = FUN_0013a410(*(undefined8 *)(param_5[0x8809] + 8));
    *(undefined2 *)(extraout_x9_00 + 8) = uVar3;
    uVar3 = FUN_0013a410(*(undefined8 *)(extraout_x10 + 0x10));
    *(undefined2 *)(extraout_x9_01 + 10) = uVar3;
    uVar3 = FUN_00139ec8(*(undefined8 *)(extraout_x10_00 + 0x18));
    *(undefined2 *)(extraout_x9_02 + 0xc) = uVar3;
    sVar4 = FUN_00139ec8(*(undefined8 *)(extraout_x10_01 + 0x20));
    *(short *)(extraout_x9_03 + 0xe) = sVar4;
    *(short *)(extraout_x9_03 + 0x12) = -sVar4;
    uVar15 = *param_5;
    *(short *)(extraout_x9_03 + 0x10) = extraout_w11 + sVar4;
    uVar15 = uVar15 | 8;
    goto LAB_0013cf1c;
  }
  iVar7 = strncmp(param_1,"FONT",4);
  if (((iVar7 != 0) || (0x20 < (byte)param_1[4])) ||
     ((0x100002601U >> ((ulong)(byte)param_1[4] & 0x3f) & 1) == 0)) {
    iVar7 = strncmp(param_1,"SIZE",4);
    if (((iVar7 != 0) || (0x20 < (byte)param_1[4])) ||
       ((0x100002601U >> ((ulong)(byte)param_1[4] & 0x3f) & 1) == 0)) {
      iVar7 = strncmp(param_1,"CHARS",5);
      if (((iVar7 != 0) || (0x20 < (byte)param_1[5])) ||
         ((0x100002601U >> ((ulong)(byte)param_1[5] & 0x3f) & 1) == 0)) {
        return 3;
      }
      if ((uVar16 >> 3 & 1) == 0) {
        return 0xb3;
      }
      *(long *)(uVar15 + 0x40) = (long)*(short *)(uVar15 + 0x10);
      sprintf(acStack_100,"%hd");
      local_12c = FUN_0013aa10(param_5[7],"FONT_ASCENT",acStack_100);
      if (local_12c != 0) {
        return local_12c;
      }
      *(long *)(param_5[7] + 0x48) = (long)*(short *)(param_5[7] + 0x12);
      sprintf(acStack_100,"%hd");
      iVar7 = FUN_0013aa10(param_5[7],"FONT_DESCENT",acStack_100);
      if (iVar7 == 0) {
        *(undefined2 *)(param_5[7] + 0x880f0) = 1;
        *param_4 = FUN_0013b2d8;
        return -1;
      }
      return iVar7;
    }
    if ((uVar16 >> 1 & 1) == 0) {
      return 0xb1;
    }
    local_12c = FUN_0013a72c(param_5 + 0x8809,&DAT_0016264f,param_1,param_2);
    if (local_12c != 0) {
      return local_12c;
    }
    uVar18 = FUN_0013a398(*(undefined8 *)(param_5[0x8809] + 8));
    *(undefined8 *)(extraout_x9_04 + 0x18) = uVar18;
    uVar18 = FUN_0013a398(*(undefined8 *)(extraout_x10_02 + 0x10));
    *(undefined8 *)(extraout_x9_05 + 0x20) = uVar18;
    uVar18 = FUN_0013a398(*(undefined8 *)(extraout_x10_03 + 0x18));
    *(undefined8 *)(extraout_x9_06 + 0x28) = uVar18;
    lVar12 = extraout_x9_06 + 0x88000;
    if (*(long *)(extraout_x11 + 0x4058) == 5) {
      uVar5 = FUN_00139ec8(*(undefined8 *)(extraout_x10_04 + 0x20));
      lVar12 = extraout_x9_07;
      if (uVar5 < 5) {
        uVar1 = uVar5;
        if (uVar5 != 2) {
          uVar1 = 1;
        }
        uVar6 = 4;
        if (uVar5 < 3) {
          uVar6 = uVar1;
        }
      }
      else {
        uVar6 = 8;
      }
    }
    else {
      uVar6 = 1;
    }
    *(ushort *)(lVar12 + 0xf2) = uVar6;
    uVar15 = *param_5 | 4;
    goto LAB_0013cf1c;
  }
  local_12c = FUN_0013a72c(param_5 + 0x8809,&DAT_0016264f,param_1,param_2);
  if (local_12c != 0) {
    return local_12c;
  }
  uVar9 = FUN_0013af5c(param_5 + 0x8809);
  pvVar10 = (void *)FUN_0013aecc(uVar9,&local_128);
  if (pvVar10 == (void *)0x0) {
    return 3;
  }
  FUN_0011266c(uVar18,*(undefined8 *)param_5[7]);
  puVar14 = (undefined8 *)param_5[7];
  *puVar14 = 0;
  uVar18 = FUN_00113dec(uVar18,1,0,local_128 + 1,0,&local_12c);
  *puVar14 = uVar18;
  if (local_12c != 0) {
    return local_12c;
  }
  memcpy(*(void **)param_5[7],pvVar10,local_128 + 1);
  puVar14 = (undefined8 *)param_5[7];
  if (((puVar14 == (undefined8 *)0x0) || ((char *)*puVar14 == (char *)0x0)) ||
     (*(char *)*puVar14 == '\0')) {
    return 6;
  }
  local_120[0] = 0;
  local_120[1] = 0;
  local_120[3] = puVar14[0x1101f];
  local_120[2] = 0;
  *(undefined4 *)(puVar14 + 6) = *(undefined4 *)(param_5[8] + 0xc);
  __s = (char *)*puVar14;
  sVar11 = strlen(__s);
  uVar15 = sVar11 + 1;
  if (0xff < uVar15) {
    return 6;
  }
  pvVar10 = memcpy(acStack_100,__s,uVar15);
  iVar7 = FUN_0013a72c(local_120,&DAT_001626b5,pvVar10,uVar15);
  if (((iVar7 == 0) && (local_120[2] == 0xf)) &&
     (uVar16 = **(byte **)(local_120[0] + 0x58) - 0x43 & 0xff, uVar16 < 0x2e)) {
    uVar15 = 1L << ((ulong)uVar16 & 0x3f);
    if ((uVar15 & 0x200000002000) == 0) {
      if ((uVar15 & 0x40000000400) == 0) {
        if ((uVar15 & 0x100000001) == 0) goto LAB_0013d0d0;
        uVar8 = 0x20;
      }
      else {
        uVar8 = 0x10;
      }
    }
    else {
      uVar8 = 8;
    }
    *(undefined4 *)(puVar14 + 6) = uVar8;
  }
LAB_0013d0d0:
  FUN_0013a2c8(local_120);
  if (iVar7 != 0) {
    return iVar7;
  }
  uVar15 = *param_5 | 2;
  local_12c = 0;
LAB_0013cf1c:
  *param_5 = uVar15;
  return local_12c;
}

