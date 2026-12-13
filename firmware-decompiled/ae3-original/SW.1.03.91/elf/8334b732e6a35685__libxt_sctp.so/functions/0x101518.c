// 功能：功能未能确认；可见对 strcasecmp、strdup 的调用。
// rea decompile_all
// name: FUN_00101518
// address: 0x101518
// body: available
// range: 0x101518-0x101a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5d5e3e5aaaed6c9253996cfbfdcc8b6595c46e620c2e9530d00f1dd0b6448d4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00101518(int param_1,long param_2,int param_3,uint *param_4,ulong param_5,byte *param_6,
            ulong param_7)

{
  void *__s;
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  __int32_t **pp_Var6;
  ushort **ppuVar7;
  char *pcVar8;
  code *pcVar9;
  long lVar10;
  byte *pbVar11;
  long lVar12;
  char *__s_00;
  undefined4 uVar13;
  ulong uVar14;
  int iVar15;
  byte *pbVar16;
  char *unaff_x28;
  undefined **local_28;
  int local_c;
  
  lVar12 = *(long *)param_6;
  if (param_1 == 0x32) {
    if ((*param_4 >> 1 & 1) == 0) {
      *(uint *)(lVar12 + 0x13c) = *(uint *)(lVar12 + 0x13c) | 2;
      FUN_00101440(_optarg,lVar12 + 0x20);
      if (param_3 != 0) {
        *(uint *)(lVar12 + 0x140) = *(uint *)(lVar12 + 0x140) | 2;
      }
      uVar2 = *param_4 | 2;
      goto LAB_001015bc;
    }
    pcVar8 = "Only one `--destination-port\' allowed";
    pcVar9 = *(code **)(_xt_params + 0x28);
    goto LAB_00101578;
  }
  if (param_1 == 0x33) {
    if ((*param_4 >> 2 & 1) == 0) {
      pcVar8 = *(char **)(param_2 + (long)_optind * 8);
      if (((pcVar8 != (char *)0x0) && (*pcVar8 != '-')) && (*pcVar8 != '!')) {
        *(uint *)(lVar12 + 0x13c) = *(uint *)(lVar12 + 0x13c) | 4;
        pcVar4 = _optarg;
        iVar3 = strcasecmp(_optarg,"ANY");
        if (iVar3 == 0) {
          uVar13 = 1;
        }
        else {
          iVar3 = strcasecmp(pcVar4,"ALL");
          if (iVar3 == 0) {
            uVar13 = 2;
          }
          else {
            iVar3 = strcasecmp(pcVar4,"ONLY");
            if (iVar3 != 0) {
              pcVar8 = "Match type has to be one of \"ALL\", \"ANY\" or \"ONLY\"";
              pcVar9 = *(code **)(_xt_params + 0x28);
              goto LAB_00101578;
            }
            uVar13 = 4;
          }
        }
        *(undefined4 *)(lVar12 + 0x128) = uVar13;
        __s = (void *)(lVar12 + 0x28);
        memset(__s,0,0x100);
        pcVar8 = strdup(pcVar8);
        memset(__s,0,0x100);
        iVar3 = strcasecmp(pcVar8,"ALL");
        if (iVar3 == 0) {
          iVar3 = -1;
LAB_00101738:
          memset(__s,iVar3,0x100);
        }
        else {
          iVar3 = strcasecmp(pcVar8,"NONE");
          if (iVar3 == 0) {
            iVar3 = 0;
            goto LAB_00101738;
          }
          pcVar4 = strtok(pcVar8,",");
          while (pcVar4 != (char *)0x0) {
            pcVar5 = strchr(pcVar4,0x3a);
            __s_00 = pcVar5;
            if (pcVar5 != (char *)0x0) {
              __s_00 = pcVar5 + 1;
              *pcVar5 = '\0';
            }
            uVar14 = 0;
            pbVar16 = (byte *)0x18;
            while( true ) {
              uVar13 = (undefined4)uVar14;
              iVar3 = strcasecmp((&PTR_DAT_00112b68)[uVar14 * 3],pcVar4);
              if (iVar3 == 0) break;
              uVar14 = uVar14 + 1;
              if (uVar14 == 0x12) {
                pcVar5 = pcVar4;
                iVar3 = (**(code **)(_xt_params + 0x28))(2,"Unknown sctp chunk `%s\'");
                do {
                  iVar15 = (int)pcVar4;
                  pbVar11 = param_6 + 3;
                  if ((uint)param_7 == (uint)*param_6) {
                    *param_6 = (byte)uVar14;
                    bVar1 = (byte)(local_c << (ulong)((uint)unaff_x28 & 0x1f));
                    unaff_x28 = (char *)(ulong)(uint)(int)(char)bVar1;
                    param_6[2] = bVar1 | param_6[2];
                    if ((int)pcVar5 == 0) goto LAB_00101910;
                    uVar2 = (int)(char)bVar1 | (uint)param_6[1];
                    unaff_x28 = (char *)(ulong)uVar2;
                    param_6[1] = (byte)uVar2;
                    goto LAB_00101910;
                  }
                  param_5 = (ulong)((int)param_5 + 1);
                  while (iVar15 = (int)pcVar4, param_6 = pbVar11, iVar3 <= (int)param_5) {
                    if (iVar3 == 4) {
                      pcVar8 = 
                      "Number of chunk types with flags exceeds currently allowed limit.Increasing this limit involves changing IPT_NUM_SCTP_FLAGS andrecompiling both the kernel space and user space modules\n"
                      ;
                      pcVar9 = *(code **)(_xt_params + 0x28);
                      goto LAB_00101578;
                    }
                    lVar10 = (long)iVar3 * 3;
                    uVar2 = (uint)(char)(local_c << (ulong)((uint)unaff_x28 & 0x1f));
                    pbVar16[lVar10] = (byte)uVar14;
                    param_5 = (ulong)(uVar2 | pbVar16[lVar10 + 2]);
                    pbVar16[lVar10 + 2] = (byte)(uVar2 | pbVar16[lVar10 + 2]);
                    if ((int)pcVar5 != 0) {
                      uVar2 = uVar2 | pbVar16[lVar10 + 1];
                      pbVar16[lVar10 + 1] = (byte)uVar2;
                    }
                    unaff_x28 = (char *)(ulong)uVar2;
                    *(int *)(lVar12 + 0x138) = iVar3 + 1;
LAB_00101910:
                    pcVar4 = (char *)(ulong)(iVar15 + 1);
                    param_6 = pbVar11;
                    pbVar11 = pbVar16;
                    while( true ) {
                      pcVar5 = (char *)strlen(__s_00);
                      if (pcVar5 <= pcVar4) goto LAB_00101888;
                      unaff_x28 = local_28[2];
                      pp_Var6 = __ctype_toupper_loc();
                      bVar1 = __s_00[(long)pcVar4];
                      pcVar5 = strchr(unaff_x28,(*pp_Var6)[bVar1]);
                      if (pcVar5 != (char *)0x0) break;
                      (**(code **)(_xt_params + 0x28))(2,"Invalid flags for chunk type %d\n",uVar13)
                      ;
LAB_00101a18:
                      pcVar4 = (char *)0x0;
                      local_c = (int)param_5;
                      local_28 = &PTR_DAT_00112b68 + (long)param_6 * 3;
                      pbVar11 = (byte *)(lVar12 + 300);
                    }
                    unaff_x28 = (char *)(ulong)(7 - ((int)pcVar5 - (int)unaff_x28));
                    ppuVar7 = __ctype_b_loc();
                    param_7 = uVar14 & 0xffffffff;
                    param_5 = 0;
                    pcVar5 = (char *)(ulong)((*ppuVar7)[bVar1] & 0x100);
                    pbVar16 = pbVar11;
                    iVar3 = *(int *)(lVar12 + 0x138);
                  }
                } while( true );
              }
            }
            param_6 = (byte *)(uVar14 & 0xffffffff);
            param_5 = 1;
            lVar10 = lVar12 + (ulong)((uint)(&DAT_00112b70)[(long)param_6 * 6] >> 5) * 4;
            *(uint *)(lVar10 + 0x28) =
                 *(uint *)(lVar10 + 0x28) | 1 << (ulong)((&DAT_00112b70)[(long)param_6 * 6] & 0x1f);
            if (__s_00 != (char *)0x0) goto LAB_00101a18;
LAB_00101888:
            pcVar4 = strtok((char *)0x0,",");
          }
        }
        free(pcVar8);
        if (param_3 != 0) {
          *(uint *)(lVar12 + 0x140) = *(uint *)(lVar12 + 0x140) | 4;
        }
        _optind = _optind + 1;
        uVar2 = *param_4 | 4;
        goto LAB_001015bc;
      }
      pcVar8 = "--chunk-types requires two args";
      pcVar9 = *(code **)(_xt_params + 0x28);
    }
    else {
      pcVar8 = "Only one `--chunk-types\' allowed";
      pcVar9 = *(code **)(_xt_params + 0x28);
    }
LAB_00101578:
    (*pcVar9)(2,pcVar8);
  }
  else {
    if (param_1 != 0x31) {
      return 1;
    }
    if ((*param_4 & 1) != 0) {
      pcVar8 = "Only one `--source-port\' allowed";
      pcVar9 = *(code **)(_xt_params + 0x28);
      goto LAB_00101578;
    }
  }
  *(uint *)(lVar12 + 0x13c) = *(uint *)(lVar12 + 0x13c) | 1;
  FUN_00101440(_optarg,lVar12 + 0x24);
  if (param_3 != 0) {
    *(uint *)(lVar12 + 0x140) = *(uint *)(lVar12 + 0x140) | 1;
  }
  uVar2 = *param_4 | 1;
LAB_001015bc:
  *param_4 = uVar2;
  return 1;
}

