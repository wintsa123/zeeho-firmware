// 功能：功能未能确认；可见对 localtime_r、BIO_snprintf 的调用。
// rea decompile_all
// name: FUN_0021e9d8
// address: 0x21e9d8
// body: available
// range: 0x21e9d8-0x21ec63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e9d8(ulong *param_1,ulong *param_2)

{
  int iVar1;
  ulong uVar2;
  size_t sVar3;
  size_t sVar4;
  long lVar5;
  tm *ptVar6;
  CRYPTO_THREADID *src;
  char *pcVar7;
  size_t sVar8;
  char *__s;
  CRYPTO_THREADID CStack_448;
  tm local_438;
  char acStack_400 [1024];
  
  local_438.tm_sec = 0;
  local_438.tm_min = 0;
  local_438.tm_hour = 0;
  local_438.tm_mday = 0;
  local_438.tm_mon = 0;
  local_438.tm_year = 0;
  local_438.tm_wday = 0;
  local_438.tm_yday = 0;
  local_438.tm_isdst = 0;
  local_438._36_4_ = 0;
  local_438.tm_gmtoff = 0;
  local_438.tm_zone = (char *)0x0;
  if (*param_1 != *param_2) {
    sVar8 = 0x400;
    pcVar7 = acStack_400;
    if ((DAT_0035e930 & 1) != 0) {
      ptVar6 = localtime_r((time_t *)(param_1 + 7),&local_438);
      BIO_snprintf(acStack_400,0x400,"[%02d:%02d:%02d] ",ptVar6->tm_hour,ptVar6->tm_min,
                   ptVar6->tm_sec);
      sVar8 = strlen(acStack_400);
      pcVar7 = acStack_400 + sVar8;
      sVar8 = 0x400 - sVar8;
    }
    BIO_snprintf(pcVar7,sVar8,"%5lu file=%s, line=%d, ",param_1[6],(char *)param_1[2],
                 (int)param_1[3]);
    sVar8 = strlen(pcVar7);
    pcVar7 = pcVar7 + sVar8;
    sVar8 = 0x400 - ((long)pcVar7 - (long)acStack_400);
    if (((uint)DAT_0035e930 >> 1 & 1) != 0) {
      uVar2 = CRYPTO_THREADID_hash((CRYPTO_THREADID *)(param_1 + 4));
      BIO_snprintf(pcVar7,sVar8,"thread=%lu, ",uVar2);
      sVar8 = strlen(pcVar7);
      pcVar7 = pcVar7 + sVar8;
      sVar8 = 0x400 - ((long)pcVar7 - (long)acStack_400);
    }
    BIO_snprintf(pcVar7,sVar8,"number=%d, address=%08lX\n",(int)param_1[1],*param_1);
    BIO_puts((BIO *)*param_2,acStack_400);
    uVar2 = param_1[1];
    src = (CRYPTO_THREADID *)param_1[8];
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    param_2[2] = param_2[2] + (long)(int)uVar2;
    if (src == (CRYPTO_THREADID *)0x0) {
      return;
    }
    CRYPTO_THREADID_cpy(&CStack_448,src);
    sVar8 = 1;
    do {
      memset(acStack_400,0x3e,sVar8);
      uVar2 = CRYPTO_THREADID_hash(src);
      BIO_snprintf(acStack_400 + sVar8,0x400 - sVar8," thread=%lu, file=%s, line=%d, info=\"",uVar2,
                   src[1].ptr,(int)src[1].val);
      sVar3 = strlen(acStack_400);
      __s = src[2].ptr;
      sVar4 = strlen(__s);
      iVar1 = (int)sVar3;
      pcVar7 = acStack_400 + iVar1;
      if (0x7d - iVar1 < (int)sVar4) {
        memcpy(pcVar7,__s,(long)(0x7d - iVar1));
        sVar3 = 899;
        lVar5 = 0x7d;
      }
      else {
        BUF_strlcpy(pcVar7,__s,0x400 - (long)iVar1);
        sVar3 = strlen(acStack_400);
        lVar5 = (long)(int)sVar3;
        sVar3 = 0x400 - lVar5;
      }
      BIO_snprintf(acStack_400 + lVar5,sVar3,"\"\n");
      sVar8 = sVar8 + 1;
      BIO_puts((BIO *)*param_2,acStack_400);
      src = (CRYPTO_THREADID *)src[2].val;
    } while ((src != (CRYPTO_THREADID *)0x0) &&
            (iVar1 = CRYPTO_THREADID_cmp(src,&CStack_448), iVar1 == 0));
  }
  return;
}

