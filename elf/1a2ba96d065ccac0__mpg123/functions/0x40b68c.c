// 功能：功能未能确认；可见对 mpg123_init_string、mpg123_id3 的调用。
// rea decompile_all
// name: FUN_0040b68c
// address: 0x40b68c
// body: available
// range: 0x40b68c-0x40bd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040b68c(undefined8 param_1,int param_2,FILE *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined2 local_108;
  undefined1 local_106;
  undefined1 local_105;
  long local_100;
  long local_f8;
  undefined1 auStack_f0 [24];
  undefined8 local_d8;
  ulong local_c8;
  size_t local_c0 [6];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  char *local_18;
  ulong local_10;
  size_t local_8;
  
  lVar9 = 0;
  do {
    local_c0[lVar9] = 0;
    lVar10 = lVar9 * 0x18;
    lVar9 = lVar9 + 1;
    mpg123_init_string(auStack_90 + lVar10);
  } while (lVar9 != 6);
  uVar7 = mpg123_id3(param_1,&local_100,&local_f8);
  if ((local_100 == 0) && (local_f8 == 0)) {
    return uVar7;
  }
  if (local_f8 != 0) {
    local_c0[0] = FUN_0040b4e8(auStack_90,*(undefined8 *)(local_f8 + 8));
    local_c0[1] = FUN_0040b4e8(auStack_78,*(undefined8 *)(local_f8 + 0x10));
    local_c0[2] = FUN_0040b4e8(auStack_60,*(undefined8 *)(local_f8 + 0x18));
    local_c0[3] = FUN_0040b4e8(auStack_48,*(undefined8 *)(local_f8 + 0x30));
    local_c0[4] = FUN_0040b4e8(auStack_30,*(undefined8 *)(local_f8 + 0x20));
    local_c0[5] = FUN_0040b4e8(&local_18,*(undefined8 *)(local_f8 + 0x28));
  }
  if (local_100 == 0) {
LAB_0040b774:
    bVar4 = false;
  }
  else {
    FUN_0040b5dc(auStack_90,0x1e,local_100 + 3,local_c0);
    FUN_0040b5dc(auStack_78,0x1e,local_100 + 0x21,local_c0 + 1);
    FUN_0040b5dc(auStack_60,0x1e,local_100 + 0x3f,local_c0 + 2);
    FUN_0040b5dc(auStack_48,0x1e,local_100 + 0x61,local_c0 + 3);
    FUN_0040b5dc(auStack_30,4,local_100 + 0x5d,local_c0 + 4);
    if ((local_8 != 0) ||
       ((local_10 < 0x1f && (iVar5 = mpg123_resize_string(&local_18,0x1f), iVar5 == 0))))
    goto LAB_0040b774;
    if (*(byte *)(local_100 + 0x7f) < 0x94) {
      pcVar8 = (&PTR_s_Blues_00425668)[(int)(uint)*(byte *)(local_100 + 0x7f)];
    }
    else {
      pcVar8 = "Unknown";
    }
    strncpy(local_18,pcVar8,0x1e);
    local_18[0x1e] = '\0';
    local_c0[5] = strlen(local_18);
    local_8 = local_c0[5] + 1;
    bVar4 = true;
  }
  if ((local_8 == 0) || (bVar4)) goto LAB_0040b96c;
  mpg123_init_string(&local_d8);
  iVar5 = mpg123_copy_string(&local_18,&local_d8);
  if (iVar5 != 0) {
    bVar4 = false;
    uVar7 = 0;
    uVar11 = 0;
    local_8 = 0;
    for (uVar12 = 0; uVar12 < local_c8; uVar12 = uVar12 + 1) {
      bVar1 = *(byte *)(local_d8 + uVar12);
      if (bVar4) {
        if (bVar1 == 0x28) {
          uVar7 = uVar12;
          break;
        }
        if ((bVar1 < 0x2a) && ((0x20000000401U >> ((ulong)bVar1 & 0x3f) & 1) != 0)) {
          if (uVar11 == uVar12) break;
          *(undefined1 *)(local_d8 + uVar12) = 0;
          iVar5 = atoi((char *)(local_d8 + uVar11));
          if ((iVar5 < 0) || (0x93 < iVar5)) {
            pcVar8 = "Unknown";
          }
          else {
            pcVar8 = (&PTR_s_Blues_00425668)[iVar5];
          }
          if (local_8 != 0) {
            mpg123_add_string(&local_18,&DAT_0040fe1d);
          }
          uVar7 = uVar12 + 1;
          mpg123_add_string(&local_18,pcVar8);
          bVar4 = false;
        }
        else if (9 < (byte)(bVar1 - 0x30)) break;
      }
      else {
        if (bVar1 == 0x28) {
          uVar11 = uVar12 + 1;
        }
        else {
          uVar7 = uVar12;
          if (9 < (byte)(bVar1 - 0x30)) break;
          uVar11 = uVar12;
        }
        bVar4 = true;
        uVar7 = uVar12;
      }
    }
    if (uVar7 < local_c8 - 1) {
      if (local_8 != 0) {
        iVar5 = strncmp(local_18,(char *)(local_d8 + uVar7),local_8);
        if (iVar5 == 0) goto LAB_0040b958;
        mpg123_add_string(&local_18,&DAT_0040fe1d);
      }
      mpg123_add_string(&local_18,local_d8 + uVar7);
    }
LAB_0040b958:
    local_c0[5] = strlen(local_18);
  }
  mpg123_free_string(&local_d8);
LAB_0040b96c:
  if (param_2 == 0) {
    iVar5 = fileno(param_3);
    iVar5 = FUN_00405d5c(iVar5);
    if (iVar5 < 0) {
      iVar5 = 0x4f;
    }
    else if (200 < iVar5) {
      iVar5 = 200;
    }
    iVar3 = (iVar5 >> 1) + -9;
    iVar5 = (iVar5 - iVar5 / 2) + -10;
    if ((iVar5 < 1) || (iVar3 < 1)) {
      local_d8 = 0;
    }
    else {
      local_d8 = CONCAT44(iVar3,iVar5);
    }
    fputc(10,param_3);
    FUN_0040b380(param_3,&local_d8,auStack_90,local_c0,0,1);
    FUN_0040b380(param_3,&local_d8,auStack_90,local_c0,3,2);
    FUN_0040b380(param_3,&local_d8,auStack_90,local_c0,4,5);
  }
  else {
    fputc(10,param_3);
    FUN_0040b2cc(param_3,auStack_90,0,1);
    FUN_0040b2cc(param_3,auStack_90,1);
    FUN_0040b2cc(param_3,auStack_90,2,1);
    FUN_0040b2cc(param_3,auStack_90,4,1);
    FUN_0040b2cc(param_3,auStack_90,5,1);
    FUN_0040b2cc(param_3,auStack_90,3,1);
    fputc(10,param_3);
  }
  mpg123_free_string(auStack_90);
  mpg123_free_string(auStack_78);
  mpg123_free_string(auStack_60);
  mpg123_free_string(auStack_48);
  mpg123_free_string(auStack_30);
  uVar7 = mpg123_free_string(&local_18);
  if ((local_f8 != 0) && (((uint)DAT_00425c20 >> 1 & 1) != 0)) {
    for (uVar12 = 0; uVar12 < *(ulong *)(local_f8 + 0x50); uVar12 = uVar12 + 1) {
      lVar10 = *(long *)(local_f8 + 0x48);
      lVar9 = lVar10 + uVar12 * 0x38;
      uVar6 = memcmp((void *)(lVar9 + 3),&DAT_0041378b,4);
      if (uVar6 == 0) {
        local_108 = *(undefined2 *)(lVar10 + uVar12 * 0x38);
        local_106 = *(undefined1 *)(lVar9 + 2);
        local_105 = 0;
        if (*(long *)(lVar9 + 0x18) == 0) {
          pcVar8 = "";
        }
        else {
          pcVar8 = *(char **)(lVar9 + 8);
        }
        printf("Lyrics begin, language: %s; %s\n\n",(char *)&local_108,pcVar8);
        mpg123_init_string(auStack_f0);
        mpg123_init_string(&local_d8);
        uVar7 = 0;
        while (uVar7 < *(ulong *)(lVar9 + 0x30)) {
          lVar10 = *(long *)(lVar9 + 0x20);
          uVar11 = uVar7;
          do {
            cVar2 = *(char *)(lVar10 + uVar11);
            if ((cVar2 == '\n') || (cVar2 == '\r')) break;
            uVar11 = uVar11 + 1;
          } while (*(ulong *)(lVar9 + 0x30) != uVar11);
          mpg123_set_substring(auStack_f0,lVar10,uVar7,uVar11 - uVar7);
          FUN_0040b4e8(&local_d8,auStack_f0);
          printf(" %s\n",local_d8);
          lVar10 = *(long *)(lVar9 + 0x20);
          bVar1 = *(byte *)(lVar10 + uVar11);
          if (*(ulong *)(lVar9 + 0x30) == (ulong)bVar1) break;
          if ((1 < *(ulong *)(lVar9 + 0x30) - uVar11) && (bVar1 == 0xd)) {
            if (*(char *)(lVar10 + uVar11 + 1) == '\n') {
              uVar11 = uVar11 + 1;
            }
          }
          uVar7 = uVar11 + 1;
        }
        mpg123_free_string(auStack_f0);
        mpg123_free_string(&local_d8);
        uVar6 = puts("\nLyrics end.");
      }
      uVar7 = (ulong)uVar6;
    }
  }
  return uVar7;
}

