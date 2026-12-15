// 功能：功能未能确认；可见对 __errno_location、calloc 的调用。
// rea decompile_all
// name: FUN_0014a740
// address: 0x14a740
// body: available
// range: 0x14a740-0x14b1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0014a740(undefined8 param_1,undefined1 *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  int *piVar12;
  size_t sVar13;
  void *pvVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  FILE *pFVar18;
  long lVar19;
  undefined8 uVar20;
  long *unaff_x20;
  undefined1 *unaff_x22;
  byte *pbVar21;
  byte *pbVar22;
  
  *(undefined8 *)(param_2 + 0x90) = param_1;
  if (*(int *)(param_2 + 0x48) == 0) {
    *(undefined4 *)(param_2 + 0x48) = 1;
    if (*(int *)(param_2 + 0x4c) == 0) {
      *(undefined4 *)(param_2 + 0x4c) = 1;
    }
    if (*(long *)(param_2 + 8) == 0) {
      *(undefined8 *)(param_2 + 8) = _stdin;
    }
    if (*(long *)(param_2 + 0x10) == 0) {
      *(undefined8 *)(param_2 + 0x10) = _stdout;
    }
    if ((*(long *)(param_2 + 0x28) == 0) ||
       (*(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8) == 0)) {
      FUN_0014a384(param_2);
      lVar19 = *(long *)(param_2 + 0x18);
      unaff_x20 = *(long **)(param_2 + 0x28);
      lVar6 = FUN_0014a1d8(*(undefined8 *)(param_2 + 8),0x4000,param_2);
      unaff_x20[lVar19] = lVar6;
    }
    FUN_00149f7c(param_2);
  }
switchD_0014a8d0_caseD_1:
  pbVar21 = *(byte **)(param_2 + 0x40);
  *pbVar21 = param_2[0x30];
  iVar3 = *(int *)(param_2 + 0x4c);
  pbVar22 = pbVar21;
LAB_0014a814:
  pFVar18 = (FILE *)&DAT_00153e36;
  do {
    puVar17 = (undefined1 *)(ulong)(byte)(&DAT_001536ca)[*pbVar22];
    if (*(short *)(&DAT_001537ca + (long)iVar3 * 2) != 0) {
      *(int *)(param_2 + 0x68) = iVar3;
      *(byte **)(param_2 + 0x70) = pbVar22;
    }
    while( true ) {
      lVar19 = (long)iVar3;
      lVar6 = (long)((int)*(short *)(&DAT_00153e36 + lVar19 * 2) + (int)puVar17);
      if (*(short *)(&DAT_0015414e + lVar6 * 2) == iVar3) break;
      iVar3 = (int)*(short *)(&DAT_00153adc + lVar19 * 2);
      if (0x188 < *(short *)(&DAT_00153adc + lVar19 * 2)) {
        puVar17 = (undefined1 *)(ulong)(byte)(&DAT_00153df4)[(int)puVar17];
      }
    }
    iVar3 = (int)*(short *)(&DAT_00154606 + lVar6 * 2);
    pbVar22 = pbVar22 + 1;
    iVar4 = iVar3;
  } while (*(short *)(&DAT_00153e36 + (long)(int)*(short *)(&DAT_00154606 + lVar6 * 2) * 2) != 0x21a
          );
LAB_0014a884:
  sVar1 = *(short *)(&DAT_001537ca + (long)iVar4 * 2);
  if (sVar1 == 0) {
    pbVar22 = *(byte **)(param_2 + 0x70);
    sVar1 = *(short *)(&DAT_001537ca + (long)*(int *)(param_2 + 0x68) * 2);
  }
  iVar3 = (int)sVar1;
  *(int *)(param_2 + 0x38) = (int)pbVar22 - (int)pbVar21;
  *(byte **)(param_2 + 0x80) = pbVar21;
  param_2[0x30] = *pbVar22;
  *pbVar22 = 0;
  *(byte **)(param_2 + 0x40) = pbVar22;
LAB_0014a8b8:
  switch(iVar3) {
  case 0:
    goto switchD_0014a8d0_caseD_0;
  case 1:
    goto switchD_0014a8d0_caseD_1;
  case 2:
    if (3 < _nl_debug) {
      puVar7 = (uint *)__errno_location();
      uVar2 = *puVar7;
      unaff_x20 = (long *)(ulong)uVar2;
      fprintf(_stderr,"DBG<4>%20s:%-4u %s: Beginning of quote\n","lib/route/cls/ematch_grammar.l",
              0x29,"ematch_lex");
      *puVar7 = uVar2;
    }
    puVar10 = *(undefined8 **)(param_2 + 0x90);
    puVar10[1] = 0x20;
    pvVar11 = calloc(1,0x20);
    *puVar10 = pvVar11;
    if (pvVar11 == (void *)0x0) goto LAB_0014a98c;
    *(undefined4 *)(puVar10 + 2) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 3;
    goto switchD_0014a8d0_caseD_1;
  case 3:
    pcVar15 = *(char **)(param_2 + 0x80);
    unaff_x20 = *(long **)(param_2 + 0x90);
    sVar13 = strlen(pcVar15);
    memcpy((void *)(*unaff_x20 + (long)(int)unaff_x20[2]),pcVar15,sVar13);
    lVar6 = *(long *)(param_2 + 0x90);
    sVar13 = strlen(*(char **)(param_2 + 0x80));
    *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + (int)sVar13;
    goto switchD_0014a8d0_caseD_1;
  case 4:
    *(undefined4 *)(param_2 + 0x4c) = 1;
    uVar20 = 0x148;
    break;
  case 5:
  case 6:
    uVar8 = strtoul(*(char **)(param_2 + 0x80),(char **)0x0,0);
    **(undefined4 **)(param_2 + 0x90) = (int)uVar8;
    uVar20 = 0x106;
    break;
  case 7:
  case 8:
    uVar20 = 0x113;
    break;
  case 9:
  case 10:
    uVar20 = 0x114;
    break;
  case 0xb:
  case 0xc:
    uVar20 = 0x115;
    break;
  case 0xd:
  case 0xe:
    puVar9 = *(undefined4 **)(param_2 + 0x90);
    uVar16 = 1;
    goto LAB_0014aa20;
  case 0xf:
  case 0x10:
    uVar16 = 2;
    puVar9 = *(undefined4 **)(param_2 + 0x90);
LAB_0014aa20:
    *puVar9 = uVar16;
    uVar20 = 0x103;
    break;
  case 0x11:
  case 0x12:
    uVar20 = 0x104;
    break;
  case 0x13:
    **(undefined4 **)(param_2 + 0x90) = 1;
    uVar20 = 0x10f;
    break;
  case 0x14:
    **(undefined4 **)(param_2 + 0x90) = 2;
    uVar20 = 0x110;
    break;
  case 0x15:
    **(undefined4 **)(param_2 + 0x90) = 5;
    uVar20 = 0x111;
    break;
  case 0x16:
    **(undefined4 **)(param_2 + 0x90) = 4;
    uVar20 = 0x112;
    break;
  case 0x17:
    uVar20 = 0x109;
    break;
  case 0x18:
    uVar20 = 0x10a;
    break;
  case 0x19:
  case 0x1a:
    uVar20 = 0x10c;
    break;
  case 0x1b:
  case 0x1c:
    uVar20 = 0x10d;
    break;
  case 0x1d:
    uVar20 = 0x10e;
    break;
  case 0x1e:
    uVar20 = 0x10b;
    break;
  case 0x1f:
    uVar20 = 0x116;
    break;
  case 0x20:
    uVar20 = 0x117;
    break;
  case 0x21:
    puVar9 = *(undefined4 **)(param_2 + 0x90);
    uVar16 = 1;
    goto LAB_0014aad8;
  case 0x22:
    uVar16 = 2;
    puVar9 = *(undefined4 **)(param_2 + 0x90);
    goto LAB_0014aad8;
  case 0x23:
    uVar16 = 4;
    puVar9 = *(undefined4 **)(param_2 + 0x90);
LAB_0014aad8:
    *puVar9 = uVar16;
    uVar20 = 0x107;
    break;
  case 0x24:
  case 0x25:
    **(undefined4 **)(param_2 + 0x90) = 0;
    goto LAB_0014ab04;
  case 0x26:
  case 0x27:
  case 0x28:
    puVar9 = *(undefined4 **)(param_2 + 0x90);
    uVar16 = 1;
    goto LAB_0014ab14;
  case 0x29:
  case 0x2a:
    uVar16 = 2;
    puVar9 = *(undefined4 **)(param_2 + 0x90);
LAB_0014ab14:
    *puVar9 = uVar16;
LAB_0014ab04:
    uVar20 = 0x108;
    break;
  case 0x2b:
    uVar20 = 0x118;
    break;
  case 0x2c:
    uVar20 = 0x119;
    break;
  case 0x2d:
    uVar20 = 0x11a;
    break;
  case 0x2e:
    uVar20 = 0x11b;
    break;
  case 0x2f:
    uVar20 = 0x11c;
    break;
  case 0x30:
    uVar20 = 0x11d;
    break;
  case 0x31:
    uVar20 = 0x11e;
    break;
  case 0x32:
    uVar20 = 0x11f;
    break;
  case 0x33:
    uVar20 = 0x120;
    break;
  case 0x34:
    uVar20 = 0x121;
    break;
  case 0x35:
    uVar20 = 0x122;
    break;
  case 0x36:
    uVar20 = 0x123;
    break;
  case 0x37:
    uVar20 = 0x124;
    break;
  case 0x38:
    uVar20 = 0x125;
    break;
  case 0x39:
    uVar20 = 0x126;
    break;
  case 0x3a:
    uVar20 = 0x127;
    break;
  case 0x3b:
    uVar20 = 0x128;
    break;
  case 0x3c:
    uVar20 = 0x129;
    break;
  case 0x3d:
    uVar20 = 0x12a;
    break;
  case 0x3e:
    uVar20 = 299;
    break;
  case 0x3f:
    uVar20 = 300;
    break;
  case 0x40:
    uVar20 = 0x12d;
    break;
  case 0x41:
    uVar20 = 0x12e;
    break;
  case 0x42:
    uVar20 = 0x12f;
    break;
  case 0x43:
    uVar20 = 0x130;
    break;
  case 0x44:
    uVar20 = 0x131;
    break;
  case 0x45:
    uVar20 = 0x132;
    break;
  case 0x46:
    uVar20 = 0x133;
    break;
  case 0x47:
    uVar20 = 0x134;
    break;
  case 0x48:
    uVar20 = 0x135;
    break;
  case 0x49:
    uVar20 = 0x136;
    break;
  case 0x4a:
    uVar20 = 0x137;
    break;
  case 0x4b:
    uVar20 = 0x138;
    break;
  case 0x4c:
    uVar20 = 0x139;
    break;
  case 0x4d:
    uVar20 = 0x13a;
    break;
  case 0x4e:
    uVar20 = 0x13b;
    break;
  case 0x4f:
    uVar20 = 0x13c;
    break;
  case 0x50:
    uVar20 = 0x13d;
    break;
  case 0x51:
    uVar20 = 0x13e;
    break;
  case 0x52:
    uVar20 = 0x13f;
    break;
  case 0x53:
    uVar20 = 0x140;
    break;
  case 0x54:
    uVar20 = 0x141;
    break;
  case 0x55:
    uVar20 = 0x142;
    break;
  case 0x56:
    uVar20 = 0x143;
    break;
  case 0x57:
    uVar20 = 0x144;
    break;
  case 0x58:
    uVar20 = 0x145;
    break;
  case 0x59:
    uVar20 = 0x146;
    break;
  case 0x5a:
    puVar10 = *(undefined8 **)(param_2 + 0x90);
    pcVar15 = strdup(*(char **)(param_2 + 0x80));
    *puVar10 = pcVar15;
    if (pcVar15 != (char *)0x0) {
      if (3 < _nl_debug) {
        piVar12 = __errno_location();
        iVar3 = *piVar12;
        fprintf(_stderr,"DBG<4>%20s:%-4u %s: lex STR=%s\n","lib/route/cls/ematch_grammar.l",0xa4,
                "ematch_lex",pcVar15);
        *piVar12 = iVar3;
      }
      return 0x147;
    }
LAB_0014a98c:
    uVar20 = 0x102;
    break;
  case 0x5b:
    fwrite(*(void **)(param_2 + 0x80),(long)*(int *)(param_2 + 0x38),1,*(FILE **)(param_2 + 0x10));
    goto switchD_0014a8d0_caseD_1;
  case 0x5c:
    goto switchD_0014a8d0_caseD_5c;
  case 0x5d:
  case 0x5e:
    uVar20 = 0;
    break;
  default:
    pcVar15 = "fatal flex scanner internal error--no action found";
LAB_0014ae2c:
    puVar10 = (undefined8 *)FUN_00149fb0(pcVar15);
LAB_0014ae30:
    unaff_x20 = (long *)((long)unaff_x20 - (long)puVar17);
    if (*(int *)((long)puVar10 + 0x34) == 0) {
      if (unaff_x20 != (long *)0x1) goto LAB_0014ae44;
      goto LAB_0014b17c;
    }
    uVar2 = (int)unaff_x20 - 1;
    unaff_x20 = (long *)(ulong)uVar2;
    for (lVar6 = 0; (int)lVar6 < (int)uVar2; lVar6 = lVar6 + 1) {
      pFVar18->_shortbuf[lVar6 + -0x83] = puVar17[lVar6];
    }
    lVar6 = *(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8);
    if (*(int *)(lVar6 + 0x38) == 2) {
      *(undefined4 *)(param_2 + 0x34) = 0;
      *(undefined4 *)(lVar6 + 0x1c) = 0;
    }
    else {
      iVar3 = *(int *)(lVar6 + 0x18) - uVar2;
      while( true ) {
        iVar3 = iVar3 + -1;
        lVar6 = *(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8);
        if (0 < iVar3) break;
        pvVar11 = *(void **)(lVar6 + 8);
        uVar20 = *(undefined8 *)(param_2 + 0x40);
        if (*(int *)(lVar6 + 0x20) == 0) {
          *(undefined8 *)(lVar6 + 8) = 0;
        }
        else {
          iVar3 = *(int *)(lVar6 + 0x18);
          if (iVar3 < 1) {
            iVar3 = iVar3 / 8 + iVar3;
          }
          else {
            iVar3 = iVar3 << 1;
          }
          *(int *)(lVar6 + 0x18) = iVar3;
          puVar17 = param_2;
          pvVar14 = realloc(pvVar11,(long)(*(int *)(lVar6 + 0x18) + 2));
          *(void **)(lVar6 + 8) = pvVar14;
        }
        if (*(long *)(lVar6 + 8) == 0) {
          pcVar15 = "fatal error - scanner input buffer overflow";
          goto LAB_0014ae2c;
        }
        lVar19 = *(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8);
        *(long *)(param_2 + 0x40) = *(long *)(lVar6 + 8) + (long)((int)uVar20 - (int)pvVar11);
        iVar3 = *(int *)(lVar19 + 0x18) - uVar2;
      }
      if (0x2000 < iVar3) {
        iVar3 = 0x2000;
      }
      if (*(int *)(lVar6 + 0x24) == 0) {
        piVar12 = __errno_location();
        *piVar12 = 0;
        while( true ) {
          pFVar18 = *(FILE **)(param_2 + 8);
          puVar17 = (undefined1 *)(long)iVar3;
          sVar13 = fread((void *)(*(long *)(*(long *)(*(long *)(param_2 + 0x28) +
                                                     *(long *)(param_2 + 0x18) * 8) + 8) +
                                 (long)(int)uVar2),1,(size_t)(long)iVar3,pFVar18);
          *(int *)(param_2 + 0x34) = (int)sVar13;
          if (((int)sVar13 != 0) || (iVar4 = ferror(*(FILE **)(param_2 + 8)), iVar4 == 0)) break;
          if (*piVar12 != 4) goto LAB_0014b1c8;
          pFVar18 = *(FILE **)(param_2 + 8);
          *piVar12 = 0;
          clearerr(pFVar18);
        }
      }
      else {
        lVar6 = 0;
        do {
          iVar4 = (int)lVar6;
          iVar5 = _IO_getc(*(_IO_FILE **)(param_2 + 8));
          if (iVar5 == -1) {
            iVar3 = ferror(*(FILE **)(param_2 + 8));
            if (iVar3 != 0) goto LAB_0014b1c8;
            break;
          }
          iVar4 = iVar4 + 1;
          puVar17 = *(undefined1 **)
                     (*(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8) + 8);
          pFVar18 = (FILE *)(puVar17 + (int)uVar2 + lVar6);
          if (iVar5 == 10) {
            *(undefined1 *)&pFVar18->_flags = 10;
            break;
          }
          puVar17[(int)uVar2 + lVar6] = (char)iVar5;
          lVar6 = lVar6 + 1;
        } while ((int)lVar6 < iVar3);
        *(int *)(param_2 + 0x34) = iVar4;
      }
      *(undefined4 *)(*(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8) + 0x1c) =
           *(undefined4 *)(param_2 + 0x34);
    }
    if (*(int *)(param_2 + 0x34) == 0) {
      if (uVar2 == 0) {
        iVar3 = 1;
        FUN_0014a41c(*(undefined8 *)(param_2 + 8),param_2);
      }
      else {
        iVar3 = 2;
        *(undefined4 *)(*(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8) + 0x38)
             = 2;
      }
    }
    else {
      iVar3 = 0;
    }
    puVar17 = *(undefined1 **)(param_2 + 0x18);
    lVar6 = *(long *)(*(long *)(param_2 + 0x28) + (long)puVar17 * 8);
    iVar4 = uVar2 + *(int *)(param_2 + 0x34);
    if (iVar4 <= *(int *)(lVar6 + 0x18)) goto LAB_0014b0fc;
    iVar4 = iVar4 + (*(int *)(param_2 + 0x34) >> 1);
    puVar17 = param_2;
    pvVar11 = realloc(*(void **)(lVar6 + 8),(long)iVar4);
    lVar19 = *(long *)(param_2 + 0x18);
    *(void **)(lVar6 + 8) = pvVar11;
    lVar6 = *(long *)(*(long *)(param_2 + 0x28) + lVar19 * 8);
    if (*(long *)(lVar6 + 8) == 0) {
      pcVar15 = "out of dynamic memory in yy_get_next_buffer()";
      goto LAB_0014ae2c;
    }
    *(int *)(lVar6 + 0x18) = iVar4 + -2;
LAB_0014b0fc:
    uVar2 = uVar2 + *(int *)(param_2 + 0x34);
    unaff_x20 = (long *)(ulong)uVar2;
    lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8) + 8);
    *(uint *)(param_2 + 0x34) = uVar2;
    *(undefined1 *)(lVar6 + (int)uVar2) = 0;
    *(undefined1 *)
     (*(long *)(*(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8) + 8) +
      (long)*(int *)(param_2 + 0x34) + 1) = 0;
    lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8) + 8);
    *(long *)(param_2 + 0x80) = lVar6;
    if (iVar3 == 1) goto LAB_0014b17c;
    if (iVar3 == 2) {
LAB_0014ae44:
      *(long *)(param_2 + 0x40) =
           *(long *)(*(long *)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8) + 8) +
           (long)*(int *)(param_2 + 0x34);
      iVar4 = FUN_00149ee0(param_2);
      pbVar22 = *(byte **)(param_2 + 0x40);
      pbVar21 = *(byte **)(param_2 + 0x80);
      goto LAB_0014a884;
    }
    unaff_x22 = (undefined1 *)(lVar6 + (int)unaff_x22);
    *(undefined1 **)(param_2 + 0x40) = unaff_x22;
    iVar3 = FUN_00149ee0(param_2);
    pbVar22 = *(byte **)(param_2 + 0x40);
    pbVar21 = *(byte **)(param_2 + 0x80);
    goto LAB_0014a814;
  }
  return uVar20;
switchD_0014a8d0_caseD_5c:
  uVar20 = *(undefined8 *)(param_2 + 0x80);
  *pbVar22 = param_2[0x30];
  uVar2 = ((int)pbVar22 - (int)uVar20) - 1;
  unaff_x22 = (undefined1 *)(ulong)uVar2;
  puVar10 = *(undefined8 **)(*(long *)(param_2 + 0x28) + *(long *)(param_2 + 0x18) * 8);
  if (*(int *)(puVar10 + 7) == 0) {
    *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)((long)puVar10 + 0x1c);
    *puVar10 = *(undefined8 *)(param_2 + 8);
    *(undefined4 *)(puVar10 + 7) = 1;
  }
  pFVar18 = (FILE *)puVar10[1];
  unaff_x20 = *(long **)(param_2 + 0x40);
  puVar17 = *(undefined1 **)(param_2 + 0x80);
  if (pFVar18->_shortbuf + (long)*(int *)(param_2 + 0x34) + -0x83 < unaff_x20) {
    if (unaff_x20 <= pFVar18->_shortbuf + (long)*(int *)(param_2 + 0x34) + -0x82) goto LAB_0014ae30;
    pcVar15 = "fatal flex scanner internal error--end of buffer missed";
    goto LAB_0014ae2c;
  }
  unaff_x22 = puVar17 + (int)uVar2;
  *(undefined1 **)(param_2 + 0x40) = unaff_x22;
  iVar4 = FUN_00149ee0(param_2);
  pbVar22 = *(byte **)(param_2 + 0x40);
  if (*(short *)(&DAT_001537ca + (long)iVar4 * 2) != 0) {
    *(int *)(param_2 + 0x68) = iVar4;
    *(byte **)(param_2 + 0x70) = pbVar22;
  }
  iVar3 = iVar4;
  while( true ) {
    pFVar18 = (FILE *)(long)iVar3;
    if (iVar3 == *(short *)(&DAT_0015414e +
                           (long)(*(short *)(&DAT_00153e36 + (long)pFVar18 * 2) + 1) * 2)) break;
    iVar3 = (int)*(short *)(&DAT_00153adc + (long)pFVar18 * 2);
  }
  puVar17 = &DAT_00154606;
  pbVar21 = *(byte **)(param_2 + 0x80);
  sVar1 = *(short *)(&DAT_00154606 + (long)(*(short *)(&DAT_00153e36 + (long)pFVar18 * 2) + 1) * 2);
  iVar3 = (int)sVar1;
  if ((sVar1 == 0x188) || (sVar1 == 0)) goto LAB_0014a884;
  pbVar22 = pbVar22 + 1;
  *(byte **)(param_2 + 0x40) = pbVar22;
  goto LAB_0014a814;
LAB_0014b1c8:
  pcVar15 = "input in flex scanner failed";
  goto LAB_0014ae2c;
LAB_0014b17c:
  *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(param_2 + 0x80);
  *(undefined4 *)(param_2 + 0x50) = 0;
  iVar3 = (*(int *)(param_2 + 0x4c) + -1) / 2 + 0x5d;
  goto LAB_0014a8b8;
switchD_0014a8d0_caseD_0:
  *pbVar22 = param_2[0x30];
  pbVar22 = *(byte **)(param_2 + 0x70);
  iVar4 = *(int *)(param_2 + 0x68);
  goto LAB_0014a884;
}

