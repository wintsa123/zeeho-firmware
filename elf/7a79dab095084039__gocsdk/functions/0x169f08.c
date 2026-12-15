// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00169f08
// address: 0x169f08
// body: available
// range: 0x169f08-0x16a3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16a1ac to 0x119ad0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x16a3ec to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00169f08(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  byte *__dest;
  void *pvVar4;
  byte *pbVar5;
  byte bVar6;
  char *__format;
  long lVar7;
  byte *__s2;
  byte *pbVar8;
  timeval tStack_290;
  tm local_280;
  char local_248 [576];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  sVar3 = strlen(param_1);
  __dest = malloc(sVar3 + 1);
  memcpy(__dest,param_1,sVar3 + 1);
  bVar6 = *__dest;
  __s2 = __dest;
  if (bVar6 != 0x20 && bVar6 != 0xd) goto LAB_00169f9c;
  do {
    do {
      __s2 = __s2 + 1;
      bVar6 = *__s2;
    } while (bVar6 == 0x20 || bVar6 == 0xd);
LAB_00169f9c:
  } while ((byte)(bVar6 - 9) < 2);
  if ((bVar6 == 0xd) || ((bVar6 & 0xdf) == 0 || bVar6 == 0x3d)) {
LAB_0016a1b0:
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_0016a178;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(local_248 + 0x40,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : empty  key:%s%s",local_248,"goc App",param_1,"\n");
    __format = "[%s]: [E][%s  ] : empty  key:%s";
  }
  else {
    pbVar5 = __s2 + 1;
    bVar6 = *pbVar5;
    if (bVar6 != 0x3d && bVar6 != 0xd) {
      do {
        if ((bVar6 & 0xdf) == 0 || (byte)(bVar6 - 9) < 2) break;
        pbVar5 = pbVar5 + 1;
        bVar6 = *pbVar5;
      } while (bVar6 != 0x3d && bVar6 != 0xd);
    }
    if (__s2 == pbVar5) goto LAB_0016a1b0;
    while (bVar6 != 0x3d) {
      *pbVar5 = 0;
      pbVar5 = pbVar5 + 1;
      bVar6 = *pbVar5;
    }
    pbVar8 = pbVar5 + 1;
    *pbVar5 = 0;
    bVar6 = pbVar5[1];
    while ((bVar6 == 0x20 || bVar6 == 0xd || ((byte)(bVar6 - 9) < 2))) {
      pbVar8 = pbVar8 + 1;
      bVar6 = *pbVar8;
    }
    if ((bVar6 != 0xd) && ((bVar6 & 0xdf) != 0)) {
      pbVar5 = pbVar8;
      do {
        pbVar5 = pbVar5 + 1;
        bVar6 = *pbVar5;
        if ((byte)(bVar6 - 9) < 2 || (bVar6 & 0xdf) == 0) break;
      } while (bVar6 != 0xd);
      if (pbVar8 != pbVar5) {
        *pbVar5 = 0;
        lVar7 = 0;
        do {
          iVar2 = strcmp((&cmd_regs)[lVar7],(char *)__s2);
          if (iVar2 == 0) {
            pvVar4 = malloc(0x51);
            (&commands)[(int)lVar7] = pvVar4;
            FUN_00169da4(pvVar4,pbVar8);
            break;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0xa3);
        lVar7 = 0;
        do {
          iVar2 = strcmp((&ind_regs)[lVar7],(char *)__s2);
          if (iVar2 == 0) {
            pvVar4 = malloc(0x51);
            (&indicates)[(int)lVar7] = pvVar4;
            FUN_00169da4(pvVar4,pbVar8);
            break;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0x75);
        goto LAB_0016a178;
      }
    }
    cVar1 = FUN_0011c9d4();
    if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) goto LAB_0016a178;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(local_248 + 0x40,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : empty value:%s%s",local_248,"goc App",param_1,"\n");
    __format = "[%s]: [E][%s  ] : empty value:%s";
  }
  snprintf(local_248 + 0x40,0x200,__format,local_248,"goc App",param_1);
  printf_file_limit_size(local_248 + 0x40);
LAB_0016a178:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  free(__dest);
  return;
}

