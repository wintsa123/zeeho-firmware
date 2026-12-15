// 功能：功能未能确认；可见对 _IO_putc、snd_pcm_chmap_name 的调用。
// rea decompile_all
// name: FUN_004070cc
// address: 0x4070cc
// body: available
// range: 0x4070cc-0x407507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4070dc to 0x403d90 <EXTERNAL>::puts (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x407138 to 0x4040f0 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x407284 to 0x403dc0 <EXTERNAL>::_IO_putc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004070cc(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  
  if (param_3 < 8) {
    pcVar2 = "TLV size error!";
LAB_004070dc:
    iVar1 = puts(pcVar2);
    return iVar1;
  }
  iVar1 = param_1;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    _IO_putc(0x20,stdout);
  }
  printf("| ");
  uVar4 = *param_2;
  uVar3 = param_2[1];
  if (param_3 - 8 < uVar3) {
    iVar1 = printf("TLV size error (%i, %i, %i)!\n",uVar4,uVar3,param_3 - 8);
    return iVar1;
  }
  if (uVar4 < 6) {
    if (uVar4 < 4) {
      if (uVar4 == 1) {
        printf("dBscale-");
        if (uVar3 == 8) {
          printf("min=");
          FUN_00405828((long)(int)param_2[2]);
          printf(",step=");
          FUN_00405828((short)param_2[3]);
          printf(",mute=%i",*(ushort *)((long)param_2 + 0xe) & 1);
        }
        else {
          uVar4 = 2;
          for (; uVar3 != 0; uVar3 = uVar3 - 4) {
            printf("0x%08x,",param_2[uVar4]);
            uVar4 = uVar4 + 1;
          }
        }
        goto LAB_00407264;
      }
      if (uVar4 == 0) {
        puts("container");
        uVar3 = uVar3 + 3 >> 2;
        for (uVar4 = 2; uVar4 < uVar3; uVar4 = uVar4 + (int)((ulong)param_2[uVar4 + 1] + 3 >> 2) + 2
            ) {
          if ((ulong)(uVar3 - uVar4) << 2 < (ulong)param_2[uVar4 + 1]) {
            pcVar2 = "TLV size error in compound!";
            goto LAB_004070dc;
          }
          FUN_004070cc(param_1 + 2,param_2 + uVar4,param_2[uVar4 + 1] + 8);
        }
        goto LAB_00407264;
      }
      if (uVar4 != 2) {
        if (uVar4 == 3) {
          puts("dBrange-");
          if (uVar3 % 0x18 == 0) {
            uVar5 = 2;
            for (; uVar3 != 0; uVar3 = uVar3 - 0x18) {
              iVar1 = param_1 + 2;
              while (iVar1 = iVar1 + -1, iVar1 != -1) {
                _IO_putc(0x20,stdout);
              }
              printf("rangemin=%i,",param_2[uVar5]);
              iVar1 = (int)uVar5;
              printf(",rangemax=%i\n",param_2[iVar1 + 1]);
              uVar5 = (ulong)(iVar1 + 6);
              FUN_004070cc(param_1 + 4,param_2 + (iVar1 + 2),0x10);
            }
          }
          else {
            uVar4 = 2;
            for (; uVar3 != 0; uVar3 = uVar3 - 4) {
              printf("0x%08x,",param_2[uVar4]);
              uVar4 = uVar4 + 1;
            }
          }
          goto LAB_00407264;
        }
        goto LAB_00407198;
      }
      printf("dBlinear-");
      if (uVar3 != 8) {
        uVar4 = 2;
        for (; uVar3 != 0; uVar3 = uVar3 - 4) {
          uVar5 = (ulong)uVar4;
          uVar4 = uVar4 + 1;
          printf("0x%08x,",param_2[uVar5]);
        }
        goto LAB_00407264;
      }
    }
    else {
      if (uVar4 == 5) {
        pcVar2 = "dBminmaxmute-";
      }
      else {
        pcVar2 = "dBminmax-";
      }
      printf(pcVar2);
      if (uVar3 != 8) {
        uVar4 = 2;
        for (; uVar3 != 0; uVar3 = uVar3 - 4) {
          printf("0x%08x,",param_2[uVar4]);
          uVar4 = uVar4 + 1;
        }
        goto LAB_00407264;
      }
    }
    printf("min=");
    FUN_00405828((long)(int)param_2[2]);
    printf(",max=");
    FUN_00405828((long)(int)param_2[3]);
  }
  else {
    if (uVar4 == 0x102) {
      pcVar2 = "variable";
    }
    else if (uVar4 == 0x103) {
      pcVar2 = "paired";
    }
    else {
      if (uVar4 != 0x101) {
LAB_00407198:
        printf("unk-%i-",uVar4);
        uVar4 = 2;
        for (; uVar3 != 0; uVar3 = uVar3 - 4) {
          printf("0x%08x,",param_2[uVar4]);
          uVar4 = uVar4 + 1;
        }
        goto LAB_00407264;
      }
      pcVar2 = "fixed";
    }
    printf("chmap-%s=",pcVar2);
    uVar5 = 2;
    while (uVar3 != 0) {
      pcVar2 = (char *)snd_pcm_chmap_name(param_2[uVar5]);
      printf("%s",pcVar2);
      uVar3 = uVar3 - 4;
      if (uVar3 != 0) {
        putchar(0x2c);
      }
      uVar5 = (ulong)((int)uVar5 + 1);
    }
  }
LAB_00407264:
  iVar1 = _IO_putc(10,stdout);
  return iVar1;
}

