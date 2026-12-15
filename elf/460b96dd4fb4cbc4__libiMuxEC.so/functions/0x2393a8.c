// 功能：功能未能确认；可见对 fflush、__errno_location 的调用。
// rea decompile_all
// name: FUN_002393a8
// address: 0x2393a8
// body: available
// range: 0x2393a8-0x23972b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002393a8(BIO *param_1,int param_2,ulong param_3,char *param_4)

{
  int iVar1;
  FILE *pFVar2;
  ulong uVar3;
  int *piVar4;
  uint uVar5;
  char acStack_8 [8];
  
  pFVar2 = param_1->ptr;
  if (param_2 == 0xb) {
    iVar1 = fflush(pFVar2);
    if (iVar1 == -1) {
      piVar4 = __errno_location();
      ERR_put_error(2,0x12,*piVar4,"bss_file.c",0x1b9);
      ERR_add_error_data(1,"fflush()");
      ERR_put_error(0x20,0x74,2,"bss_file.c",0x1bb);
      return 0;
    }
    return 1;
  }
  uVar5 = (uint)param_3;
  if (param_2 < 0xc) {
    if (param_2 == 3) {
LAB_00239554:
      uVar3 = ftell(pFVar2);
      return uVar3;
    }
    if (param_2 < 4) {
      if (param_2 == 1) goto LAB_00239568;
      if (param_2 == 2) {
        iVar1 = feof(pFVar2);
        return (long)iVar1;
      }
    }
    else {
      if (param_2 == 8) {
        return (long)param_1->shutdown;
      }
      if (param_2 == 9) {
        param_1->shutdown = uVar5;
        return 1;
      }
    }
  }
  else {
    if (param_2 == 0x6b) {
      if (param_4 == (char *)0x0) {
        return 1;
      }
      *(FILE **)param_4 = pFVar2;
      return 1;
    }
    if (param_2 < 0x6c) {
      if (param_2 == 0xc) {
        return 1;
      }
      if (param_2 == 0x6a) {
        if ((param_1->shutdown != 0) && (param_1->init != 0 && pFVar2 != (FILE *)0x0)) {
          fclose(pFVar2);
          param_1->flags = 0;
        }
        param_1->init = 1;
        param_1->shutdown = uVar5 & 1;
        param_1->ptr = param_4;
        return 1;
      }
    }
    else {
      if (param_2 == 0x80) {
LAB_00239568:
        iVar1 = fseek(pFVar2,param_3,0);
        return (long)iVar1;
      }
      if (param_2 == 0x85) goto LAB_00239554;
      if (param_2 == 0x6c) {
        if (param_1->shutdown != 0) {
          if (param_1->init == 0 || pFVar2 == (FILE *)0x0) {
            param_1->init = 0;
          }
          else {
            fclose(pFVar2);
            param_1->init = 0;
            param_1->flags = 0;
            param_1->ptr = (void *)0x0;
          }
        }
        param_1->shutdown = uVar5 & 1;
        if ((uVar5 >> 3 & 1) == 0) {
          if ((param_3 & 6) == 6) {
            BUF_strlcpy(acStack_8,"r+",4);
          }
          else if ((uVar5 >> 2 & 1) == 0) {
            if ((uVar5 >> 1 & 1) == 0) {
              ERR_put_error(0x20,0x74,0x65,"bss_file.c",0x188);
              return param_3 & 2;
            }
            BUF_strlcpy(acStack_8,"r",4);
          }
          else {
            BUF_strlcpy(acStack_8,"w",4);
          }
        }
        else if ((uVar5 >> 1 & 1) == 0) {
          BUF_strlcpy(acStack_8,"a",4);
        }
        else {
          BUF_strlcpy(acStack_8,"a+",4);
        }
        pFVar2 = fopen64(param_4,acStack_8);
        if (pFVar2 == (FILE *)0x0) {
          piVar4 = __errno_location();
          ERR_put_error(2,1,*piVar4,"bss_file.c",0x19d);
          ERR_add_error_data(5,"fopen(\'",param_4,&DAT_002ee358,acStack_8,&DAT_002f27d8);
          ERR_put_error(0x20,0x74,2,"bss_file.c",0x19f);
          return 0;
        }
        param_1->ptr = pFVar2;
        param_1->init = 1;
        BIO_clear_flags(param_1,0);
        return 1;
      }
    }
  }
  return 0;
}

