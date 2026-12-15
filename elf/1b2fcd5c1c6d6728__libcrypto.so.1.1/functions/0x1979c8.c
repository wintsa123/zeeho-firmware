// 功能：功能未能确认；可见对 fflush、__errno_location 的调用。
// rea decompile_all
// name: FUN_001979c8
// address: 0x1979c8
// body: available
// range: 0x1979c8-0x197c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001979c8(BIO *param_1,int param_2,ulong param_3,bio_st *param_4)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  char *pcVar4;
  uint uVar5;
  FILE *pFVar6;
  char acStack_8 [8];
  
  pFVar6 = (FILE *)param_1->next_bio;
  if (param_2 == 0xb) {
    iVar1 = fflush(pFVar6);
    if (iVar1 != -1) {
      return 1;
    }
    piVar2 = __errno_location();
    ERR_put_error(2,0x12,*piVar2,"crypto/bio/bss_file.c",0x13e);
    ERR_add_error_data(1,"fflush()");
    iVar1 = 0x140;
LAB_00197b0c:
    ERR_put_error(0x20,0x74,2,"crypto/bio/bss_file.c",iVar1);
    return 0;
  }
  uVar5 = (uint)param_3;
  if (param_2 < 0xc) {
    if (param_2 == 3) {
LAB_00197b58:
      uVar3 = ftell(pFVar6);
      return uVar3;
    }
    if (3 < param_2) {
      if (param_2 == 8) {
        return (long)param_1->retry_reason;
      }
      if (param_2 == 9) {
        param_1->retry_reason = uVar5;
        return 1;
      }
      return 0;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return 0;
      }
      iVar1 = feof(pFVar6);
      goto LAB_00197b34;
    }
  }
  else {
    if (param_2 == 0x6b) {
      if (param_4 != (bio_st *)0x0) {
        param_4->method = (BIO_METHOD *)pFVar6;
      }
      return 1;
    }
    if (param_2 < 0x6c) {
      if (param_2 == 0xc) {
        return 1;
      }
      if (param_2 == 0x6a) {
        FUN_0019796c();
        param_1->flags = 1;
        param_1->retry_reason = uVar5 & 1;
        param_1->next_bio = param_4;
        return 1;
      }
      return 0;
    }
    if (param_2 != 0x80) {
      if (param_2 == 0x85) goto LAB_00197b58;
      if (param_2 != 0x6c) {
        return 0;
      }
      FUN_0019796c();
      param_1->retry_reason = uVar5 & 1;
      if ((uVar5 >> 3 & 1) == 0) {
        if ((param_3 & 6) == 6) {
          pcVar4 = "r+";
        }
        else if ((uVar5 >> 2 & 1) == 0) {
          if ((uVar5 >> 1 & 1) == 0) {
            ERR_put_error(0x20,0x74,0x65,"crypto/bio/bss_file.c",0x116);
            return param_3 & 2;
          }
          pcVar4 = "r";
        }
        else {
          pcVar4 = "w";
        }
      }
      else if ((uVar5 >> 1 & 1) == 0) {
        pcVar4 = "a";
      }
      else {
        pcVar4 = "a+";
      }
      OPENSSL_strlcpy(acStack_8,pcVar4,4);
      pFVar6 = fopen64((char *)param_4,acStack_8);
      if (pFVar6 != (FILE *)0x0) {
        param_1->next_bio = (bio_st *)pFVar6;
        param_1->flags = 1;
        BIO_clear_flags(param_1,0);
        return 1;
      }
      piVar2 = __errno_location();
      ERR_put_error(2,1,*piVar2,"crypto/bio/bss_file.c",0x122);
      ERR_add_error_data(5,"fopen(\'",param_4,&DAT_0029845d,acStack_8,&DAT_0029845a);
      iVar1 = 0x124;
      goto LAB_00197b0c;
    }
  }
  iVar1 = fseek(pFVar6,param_3,0);
LAB_00197b34:
  return (long)iVar1;
}

