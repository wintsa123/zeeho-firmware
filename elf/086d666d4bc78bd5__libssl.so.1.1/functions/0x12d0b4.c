// 功能：功能未能确认；可见对 ERR_put_error、strncmp 的调用。
// rea decompile_all
// name: FUN_0012d0b4
// address: 0x12d0b4
// body: available
// range: 0x12d0b4-0x12d49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0012d0b4(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,uint *param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  char *__s2;
  byte *__s1;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  
  uVar13 = 1;
LAB_0012d100:
  bVar2 = *param_1;
  if (bVar2 == 0) {
    return uVar13;
  }
  if (bVar2 == 0x2d) {
    param_1 = param_1 + 1;
    iVar5 = 3;
LAB_0012d118:
    iVar14 = iVar5;
    if ((0xc00100100000000U >> ((ulong)bVar2 & 0x3f) & 1) != 0) {
      param_1 = param_1 + 1;
      goto LAB_0012d100;
    }
  }
  else {
    if (bVar2 == 0x2b) {
      param_1 = param_1 + 1;
      iVar5 = 4;
      goto LAB_0012d118;
    }
    if (bVar2 == 0x21) {
      param_1 = param_1 + 1;
      iVar5 = 2;
      goto LAB_0012d118;
    }
    if (bVar2 == 0x40) {
      param_1 = param_1 + 1;
      iVar14 = 5;
    }
    else {
      iVar14 = 1;
      iVar5 = 1;
      if (bVar2 < 0x3c) goto LAB_0012d118;
    }
  }
  iVar5 = 0;
  uVar12 = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar10 = 0;
  uVar9 = 0;
  __s1 = param_1;
LAB_0012d184:
  bVar2 = *__s1;
  param_1 = __s1;
  while( true ) {
    iVar4 = (int)param_1 - (int)__s1;
    if ((0x19 < (byte)((bVar2 & 0xdf) + 0xbf)) &&
       ((0x3d < bVar2 || ((0x23ff600000000000U >> ((ulong)bVar2 & 0x3f) & 1) == 0)))) break;
    param_1 = param_1 + 1;
    bVar2 = *param_1;
  }
  if (iVar4 == 0) {
    ERR_put_error(0x14,0xe6,0x118,"ssl/ssl_ciph.c",0x402);
    param_1 = param_1 + 1;
    if (iVar14 == 5) goto LAB_0012d354;
    uVar13 = 0;
LAB_0012d1e4:
    while ((0x3b < *param_1 || ((0xc00100100000001U >> ((ulong)*param_1 & 0x3f) & 1) == 0))) {
      param_1 = param_1 + 1;
    }
  }
  else {
    if (iVar14 != 5) {
      if (bVar2 == 0x2b) {
        param_1 = param_1 + 1;
      }
      puVar11 = param_4;
      while( true ) {
        piVar8 = (int *)*puVar11;
        if (piVar8 == (int *)0x0) goto LAB_0012d1e4;
        __s2 = *(char **)(piVar8 + 2);
        iVar3 = strncmp((char *)__s1,__s2,(long)iVar4);
        if ((iVar3 == 0) && (__s2[iVar4] == '\0')) break;
        puVar11 = puVar11 + 1;
      }
      uVar1 = piVar8[7];
      if (uVar1 != 0) {
        if (uVar9 == 0) {
          uVar9 = uVar1;
        }
        else {
          uVar9 = uVar9 & uVar1;
          if (uVar9 == 0) goto LAB_0012d1e4;
        }
      }
      uVar1 = piVar8[8];
      if (uVar1 != 0) {
        if (uVar10 == 0) {
          uVar10 = uVar1;
        }
        else {
          uVar10 = uVar10 & uVar1;
          if (uVar10 == 0) goto LAB_0012d1e4;
        }
      }
      uVar1 = piVar8[9];
      if (uVar1 != 0) {
        if (uVar6 == 0) {
          uVar6 = uVar1;
        }
        else {
          uVar6 = uVar6 & uVar1;
          if (uVar6 == 0) goto LAB_0012d1e4;
        }
      }
      uVar1 = piVar8[10];
      if (uVar1 != 0) {
        if (uVar7 == 0) {
          uVar7 = uVar1;
        }
        else {
          uVar7 = uVar7 & uVar1;
          if (uVar7 == 0) goto LAB_0012d1e4;
        }
      }
      uVar1 = piVar8[0xf];
      if ((uVar1 & 0x1f) != 0) {
        if ((uVar12 & 0x1f) == 0) {
          uVar12 = uVar1 & 0x1f;
        }
        else {
          uVar12 = uVar12 & (uVar1 | 0xffffffe0);
          if ((uVar12 & 0x1f) == 0) goto LAB_0012d1e4;
        }
      }
      if ((uVar1 >> 5 & 1) != 0) {
        if (uVar12 >> 5 == 0) {
          uVar12 = uVar12 | uVar1 & 0x20;
        }
        else {
          uVar12 = uVar12 & (uVar1 | 0xffffffdf);
          if (uVar12 >> 5 == 0) goto LAB_0012d1e4;
        }
      }
      if (*piVar8 == 0) {
        iVar4 = piVar8[0xb];
        if (iVar4 != 0) {
          if (iVar5 == 0) {
            iVar5 = iVar4;
          }
          else if (iVar4 != iVar5) goto LAB_0012d1e4;
        }
        iVar4 = 0;
      }
      else {
        iVar4 = piVar8[6];
      }
      if (bVar2 != 0x2b) goto LAB_0012d450;
      __s1 = param_1;
      goto LAB_0012d184;
    }
    if (iVar4 == 8) {
      iVar5 = strncmp((char *)__s1,"STRENGTH",8);
      if (iVar5 == 0) {
        iVar5 = FUN_0012cf80(param_2,param_3);
        if (iVar5 == 0) {
          uVar13 = 0;
        }
        goto LAB_0012d434;
      }
LAB_0012d354:
      iVar5 = 0x4a7;
    }
    else {
      if ((iVar4 != 10) || (iVar5 = strncmp((char *)__s1,"SECLEVEL=",9), iVar5 != 0))
      goto LAB_0012d354;
      if (__s1[9] - 0x30 < 6) {
        *param_5 = __s1[9] - 0x30;
        goto LAB_0012d434;
      }
      iVar5 = 0x4a1;
    }
    uVar13 = 0;
    ERR_put_error(0x14,0xe6,0x118,"ssl/ssl_ciph.c",iVar5);
LAB_0012d434:
    while ((0x3b < *param_1 || ((0xc00100100000001U >> ((ulong)*param_1 & 0x3f) & 1) == 0))) {
      param_1 = param_1 + 1;
    }
  }
  goto LAB_0012d470;
LAB_0012d450:
  FUN_0012ccfc(iVar4,uVar9,uVar10);
LAB_0012d470:
  if (*param_1 == 0) {
    return uVar13;
  }
  goto LAB_0012d100;
}

