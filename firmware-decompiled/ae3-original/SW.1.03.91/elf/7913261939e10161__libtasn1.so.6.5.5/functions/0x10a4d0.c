// 功能：功能未能确认；可见对 asn1_find_node、fputc 的调用。
// rea decompile_all
// name: asn1_print_structure
// address: 0x10a4d0
// body: available
// range: 0x10a4d0-0x10ad2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void asn1_print_structure(FILE *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int local_4;
  
  if (param_1 == (FILE *)0x0) {
    return;
  }
  pcVar5 = (char *)asn1_find_node(param_2,param_3);
  if (pcVar5 == (char *)0x0) {
    return;
  }
  iVar8 = 0;
  pcVar7 = pcVar5;
  do {
    if (param_4 != 4) {
      if ((10 < (byte)pcVar7[0x48]) || ((1L << ((ulong)(byte)pcVar7[0x48] & 0x3f) & 0x502U) == 0)) {
        for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
          fputc(0x20,param_1);
        }
        fputs("name:",param_1);
        if (*pcVar7 == '\0') {
          fputs("NULL  ",param_1);
        }
        else {
          fprintf(param_1,"%s  ",pcVar7);
        }
      }
      if (param_4 != 1) goto LAB_0010a578;
      goto LAB_0010a624;
    }
    for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
      fputc(0x20,param_1);
    }
    fputs("name:",param_1);
    if (*pcVar7 == '\0') {
      fputs("NULL  ",param_1);
    }
    else {
      fprintf(param_1,"%s  ",pcVar7);
    }
LAB_0010a578:
    switch(pcVar7[0x48]) {
    case '\x01':
      if (param_4 == 4) {
        pcVar6 = "type:CONST";
        break;
      }
      goto switchD_0010a59c_caseD_11;
    case '\x02':
      pcVar6 = "type:IDENTIFIER";
      break;
    case '\x03':
    case '\x04':
    case '\x05':
    case '\x06':
    case '\a':
    case '\v':
    case '\f':
    case '\x0e':
    case '\x0f':
    case '\x14':
    case '\x15':
    case '\x1b':
    case '\x1c':
    case '\x1d':
    case '\x1e':
    case '\x1f':
    case ' ':
    case '!':
    case '\"':
    case '#':
    case '$':
    case '%':
      pcVar6 = *(char **)(&DAT_0011da18 + (ulong)(byte)pcVar7[0x48] * 0x10);
      break;
    case '\b':
      if (param_4 == 4) {
        pcVar6 = "type:TAG";
        break;
      }
      goto switchD_0010a59c_caseD_11;
    case '\t':
      pcVar6 = "type:DEFAULT";
      break;
    case '\n':
      if (param_4 == 4) {
        pcVar6 = "type:SIZE";
        break;
      }
      goto switchD_0010a59c_caseD_11;
    case '\r':
      pcVar6 = "type:ANY";
      break;
    case '\x10':
      pcVar6 = "type:DEFINITIONS";
      break;
    default:
      goto switchD_0010a59c_caseD_11;
    case '\x12':
      pcVar6 = "type:CHOICE";
    }
    fputs(pcVar6,param_1);
switchD_0010a59c_caseD_11:
    if (1 < param_4 - 3U) goto LAB_0010a624;
    uVar2 = *(uint *)(pcVar7 + 0x48);
    switch(uVar2 & 0xff) {
    case 1:
    case 8:
    case 10:
      if (param_4 != 4) goto LAB_0010a624;
      if (*(char **)(pcVar7 + 0x50) != (char *)0x0) {
        fprintf(param_1,"  value:%s",*(char **)(pcVar7 + 0x50));
      }
      goto LAB_0010a774;
    case 2:
    case 0xc:
      pcVar6 = *(char **)(pcVar7 + 0x50);
      if (pcVar6 != (char *)0x0) {
LAB_0010a988:
        fprintf(param_1,"  value:%s",pcVar6);
        goto switchD_0010a6b4_caseD_5;
      }
      break;
    case 3:
      if (*(long *)(pcVar7 + 0x50) != 0) {
        iVar4 = asn1_get_length_der(*(long *)(pcVar7 + 0x50),*(undefined4 *)(pcVar7 + 0x58));
        fputs("  value:0x",param_1);
        if (0 < iVar4) {
          iVar9 = 0;
          do {
            iVar1 = iVar9 + -1;
            iVar9 = iVar9 + 1;
            fprintf(param_1,"%02x",(ulong)*(byte *)(*(long *)(pcVar7 + 0x50) + (long)iVar1));
          } while (iVar9 < iVar4);
        }
        goto switchD_0010a6b4_caseD_5;
      }
      break;
    case 4:
      if (*(char **)(pcVar7 + 0x50) != (char *)0x0) {
        cVar3 = **(char **)(pcVar7 + 0x50);
        if (cVar3 == 'T') {
LAB_0010a9a0:
          pcVar6 = "  value:TRUE";
        }
        else {
          if (cVar3 != 'F') break;
LAB_0010a9c0:
          pcVar6 = "  value:FALSE";
        }
        fputs(pcVar6,param_1);
        goto switchD_0010a6b4_caseD_5;
      }
      break;
    default:
      goto switchD_0010a6b4_caseD_5;
    case 6:
      if (*(long *)(pcVar7 + 0x50) != 0) {
        iVar4 = asn1_get_length_der(*(long *)(pcVar7 + 0x50),*(undefined4 *)(pcVar7 + 0x58));
        if (0 < iVar4) {
          fprintf(param_1,"  value(%i):",
                  (iVar4 + -1) * 8 - (uint)*(byte *)(*(long *)(pcVar7 + 0x50) + -1));
          for (iVar9 = 1; iVar9 < iVar4; iVar9 = iVar9 + 1) {
            fprintf(param_1,"%02x",(ulong)*(byte *)(*(long *)(pcVar7 + 0x50) + (long)(iVar9 + -1)));
          }
        }
        goto switchD_0010a6b4_caseD_5;
      }
      break;
    case 7:
    case 0x21:
      if (*(long *)(pcVar7 + 0x50) != 0) {
        iVar4 = asn1_get_length_der(*(long *)(pcVar7 + 0x50),*(undefined4 *)(pcVar7 + 0x58));
        fputs("  value:",param_1);
        if (0 < iVar4) {
          iVar9 = 0;
          do {
            iVar1 = iVar9 + -1;
            iVar9 = iVar9 + 1;
            fprintf(param_1,"%02x",(ulong)*(byte *)(*(long *)(pcVar7 + 0x50) + (long)iVar1));
          } while (iVar9 < iVar4);
        }
      }
      goto switchD_0010a6b4_caseD_5;
    case 9:
      pcVar6 = *(char **)(pcVar7 + 0x50);
      if (pcVar6 != (char *)0x0) goto LAB_0010a988;
      if ((uVar2 >> 0x10 & 1) != 0) goto LAB_0010a9a0;
      if ((uVar2 >> 0x11 & 1) != 0) goto LAB_0010a9c0;
      break;
    case 0xd:
      if (*(long *)(pcVar7 + 0x50) != 0) {
        local_4 = -1;
        iVar4 = asn1_get_length_der(*(long *)(pcVar7 + 0x50),*(undefined4 *)(pcVar7 + 0x58),&local_4
                                   );
        fputs("  value:",param_1);
        if (0 < iVar4) {
          for (iVar9 = 0; iVar9 < iVar4; iVar9 = iVar9 + 1) {
            fprintf(param_1,"%02x",
                    (ulong)*(byte *)(*(long *)(pcVar7 + 0x50) + (long)(iVar9 + local_4)));
          }
        }
        goto switchD_0010a6b4_caseD_5;
      }
      break;
    case 0x15:
      if (*(long *)(pcVar7 + 0x50) != 0) {
        iVar4 = asn1_get_length_der(*(long *)(pcVar7 + 0x50),*(undefined4 *)(pcVar7 + 0x58));
        fputs("  value:0x",param_1);
        if (0 < iVar4) {
          iVar9 = 0;
          do {
            iVar1 = iVar9 + -1;
            iVar9 = iVar9 + 1;
            fprintf(param_1,"%02x",(ulong)*(byte *)(*(long *)(pcVar7 + 0x50) + (long)iVar1));
          } while (iVar9 < iVar4);
        }
        goto switchD_0010a6b4_caseD_5;
      }
      break;
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x22:
    case 0x23:
      if (*(long *)(pcVar7 + 0x50) != 0) {
        iVar4 = asn1_get_length_der(*(long *)(pcVar7 + 0x50),*(undefined4 *)(pcVar7 + 0x58));
        fputs("  value:",param_1);
        if (0 < iVar4) {
          iVar9 = 0;
          do {
            iVar1 = iVar9 + -1;
            iVar9 = iVar9 + 1;
            fputc((uint)*(byte *)(*(long *)(pcVar7 + 0x50) + (long)iVar1),param_1);
          } while (iVar9 < iVar4);
        }
      }
      goto switchD_0010a6b4_caseD_5;
    case 0x24:
    case 0x25:
      if (*(long *)(pcVar7 + 0x50) != 0) {
        fputs("  value:",param_1);
        for (lVar10 = 0; (int)lVar10 < *(int *)(pcVar7 + 0x58); lVar10 = lVar10 + 1) {
          fputc((uint)*(byte *)(*(long *)(pcVar7 + 0x50) + lVar10),param_1);
        }
      }
switchD_0010a6b4_caseD_5:
      if (param_4 == 4) goto LAB_0010a774;
LAB_0010a624:
      if ((10 < (byte)pcVar7[0x48]) || ((1L << ((ulong)(byte)pcVar7[0x48] & 0x3f) & 0x502U) == 0))
      goto LAB_0010a970;
      goto LAB_0010a644;
    }
    if (param_4 == 4) {
LAB_0010a774:
      if ((*(uint *)(pcVar7 + 0x48) & 0x1fffff00) != 0) {
        fputs("  attr:",param_1);
        if ((*(uint *)(pcVar7 + 0x48) >> 8 & 1) != 0) {
          fputs("UNIVERSAL,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 9 & 1) != 0) {
          fputs("PRIVATE,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 10 & 1) != 0) {
          fputs("APPLICATION,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0xb & 1) != 0) {
          fputs("EXPLICIT,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0xc & 1) != 0) {
          fputs("IMPLICIT,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0xd & 1) != 0) {
          fputs("TAG,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0xf & 1) != 0) {
          fputs("DEFAULT,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x10 & 1) != 0) {
          fputs("TRUE,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x11 & 1) != 0) {
          fputs("FALSE,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x12 & 1) != 0) {
          fputs("LIST,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x13 & 1) != 0) {
          fputs("MIN_MAX,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0xe & 1) != 0) {
          fputs("OPTION,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x14 & 1) != 0) {
          fputs("1_PARAM,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x15 & 1) != 0) {
          fputs("SIZE,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x16 & 1) != 0) {
          fputs("DEF_BY,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x17 & 1) != 0) {
          fputs("GENERALIZED,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x18 & 1) != 0) {
          fputs("UTC,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x1b & 1) != 0) {
          fputs("SET,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x1a & 1) != 0) {
          fputs("NOT_USED,",param_1);
        }
        if ((*(uint *)(pcVar7 + 0x48) >> 0x1c & 1) != 0) {
          fputs("ASSIGNMENT,",param_1);
        }
      }
    }
LAB_0010a970:
    fputc(10,param_1);
LAB_0010a644:
    pcVar6 = *(char **)(pcVar7 + 0x60);
    if (pcVar6 == (char *)0x0) {
      if (pcVar5 == pcVar7) {
        return;
      }
      while (pcVar6 = *(char **)(pcVar7 + 0x68), pcVar6 == (char *)0x0) {
        pcVar7 = (char *)FUN_001090d4(pcVar7);
        if (pcVar5 == pcVar7) {
          return;
        }
        iVar8 = iVar8 + -2;
      }
    }
    else {
      iVar8 = iVar8 + 2;
    }
    pcVar7 = pcVar6;
  } while( true );
}

