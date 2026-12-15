// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00179954
// address: 0x179954
// body: available
// range: 0x179954-0x17a5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17a5e8 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00179954(uint param_1,uint param_2,void *param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  time_t tVar5;
  char *pcVar6;
  long lVar7;
  void *pvVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  timeval tStack_290;
  tm local_280;
  char local_248 [576];
  long local_8;
  
  uVar11 = 0;
  if (param_2 != 0) {
    uVar11 = param_4 / param_2;
  }
  local_8 = ___stack_chk_guard;
  uVar9 = 0;
  if (param_1 != 0) {
    uVar9 = (uVar11 * 8000) / param_1;
  }
  if (0xa0 < uVar9) {
    uVar9 = 0xa0;
  }
  uVar11 = DAT_0026cab8 - DAT_0026cabc;
  if (uVar11 == 0) {
    memset(param_3,0,(ulong)param_4);
    param_4 = 0;
    goto LAB_00179c18;
  }
  if (uVar9 < uVar11) {
    iVar3 = FUN_0017ad98(&DAT_0026cab8,&DAT_0026cad8,uVar9 & 0xfffffffe);
    if (-1 < iVar3) goto LAB_001799fc;
LAB_00179bd4:
    cVar2 = FUN_0011c9d4();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
      iVar3 = 0;
      if (param_1 != 8000) goto LAB_00179a3c;
LAB_00179bf4:
      uVar11 = 0;
LAB_00179e00:
      if (((uVar11 <= param_4) || (cVar2 = FUN_0011c9d4(), cVar2 == '\0')) ||
         (iVar3 = get_log_level(), iVar3 < 1)) goto LAB_00179ac8;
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
      fprintf(_stderr,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d%s",local_248,"goc App",0x23d,
              uVar11,param_4,"\n");
      iVar3 = 0x23d;
      goto LAB_00179f28;
    }
    pcVar6 = local_248 + 0x40;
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
    memset(pcVar6,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : apm_nearend plen(%d)\n%s",local_248,"goc App",0,"");
    iVar3 = 0;
    snprintf(pcVar6,0x200,"[%s]: [I][%s  ] : apm_nearend plen(%d)\n",local_248,"goc App",0);
    printf_file_limit_size(pcVar6);
    if (param_1 != 8000) goto LAB_00179a3c;
    uVar11 = 0;
  }
  else {
    memset(param_3,0,(ulong)param_4);
    iVar3 = FUN_0017ad98(&DAT_0026cab8,&DAT_0026cad8,uVar11 & 0xfffffffe);
    if (iVar3 < 0) goto LAB_00179bd4;
LAB_001799fc:
    uVar11 = (int)(param_1 * iVar3 * param_2) / 8000;
    if ((param_4 < uVar11) || (2000 < uVar11)) {
      cVar2 = FUN_0011c9d4();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        pcVar6 = local_248 + 0x40;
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
        memset(pcVar6,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                 local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                 local_280.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : apm_speaker_out:error size:%d out_size:%d%s",local_248,
                "goc App",param_4,uVar11,"\n");
        snprintf(pcVar6,0x200,"[%s]: [E][%s  ] : apm_speaker_out:error size:%d out_size:%d",
                 local_248,"goc App",param_4,uVar11);
        printf_file_limit_size(pcVar6);
      }
      goto LAB_00179c18;
    }
    iVar3 = iVar3 >> 1;
    if (param_1 == 8000) {
      if (iVar3 == 0) goto LAB_00179bf4;
      lVar10 = 0;
      pvVar8 = param_3;
      do {
        if (0 < (int)param_2) {
          lVar7 = 0;
          do {
            *(undefined2 *)((long)pvVar8 + lVar7 * 2) = (&DAT_0026cad8)[lVar10];
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < (int)param_2);
          pvVar8 = (void *)((long)pvVar8 + ((ulong)(param_2 - 1) + 1) * 2);
        }
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < iVar3);
      uVar11 = iVar3 * param_2 * 2;
      goto LAB_00179e00;
    }
LAB_00179a3c:
    if (DAT_0026cc18 == 0) {
      DAT_0026cc18 = FUN_0017fb7c(0,8000,param_1,1);
      cVar2 = FUN_0011c9d4();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        pcVar6 = local_248 + 0x40;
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
        memset(pcVar6,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                 local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                 local_280.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : mic out resample start%s",local_248,"goc App","\n");
        snprintf(pcVar6,0x200,"[%s]: [I][%s  ] : mic out resample start",local_248,"goc App");
        printf_file_limit_size(pcVar6);
      }
    }
    iVar3 = FUN_0018005c(DAT_0026cc18,&DAT_0026cad8,iVar3,&DAT_0026cc20);
    if (0 < iVar3) {
      lVar10 = 0;
      pvVar8 = param_3;
      do {
        if (0 < (int)param_2) {
          lVar7 = 0;
          do {
            *(undefined2 *)((long)pvVar8 + lVar7 * 2) = (&DAT_0026cc20)[lVar10];
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < (int)param_2);
          pvVar8 = (void *)((long)pvVar8 + ((ulong)(param_2 - 1) + 1) * 2);
        }
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < iVar3);
    }
    uVar11 = iVar3 * param_2 * 2;
    if (((param_4 < uVar11) && (cVar2 = FUN_0011c9d4(), cVar2 != '\0')) &&
       (iVar3 = get_log_level(), 0 < iVar3)) {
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
      fprintf(_stderr,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d%s",local_248,"goc App",0x237,
              uVar11,param_4,"\n");
      iVar3 = 0x237;
LAB_00179f28:
      snprintf(local_248 + 0x40,0x200,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d",local_248,
               "goc App",iVar3,uVar11,param_4);
      printf_file_limit_size(local_248 + 0x40);
    }
  }
LAB_00179ac8:
  param_4 = uVar11;
  if (DAT_00258630 == '\0') {
    tVar5 = time((time_t *)0x0);
    if (DAT_0026d408 == 0) {
      DAT_0026d410 = uVar11 + DAT_0026d410;
      DAT_0026d408 = tVar5;
      goto LAB_00179c18;
    }
    DAT_0026d410 = uVar11 + DAT_0026d410;
    if (4 < tVar5 - DAT_0026d408) {
      cVar2 = FUN_0011c9d4();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
        pcVar6 = local_248 + 0x40;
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
        memset(pcVar6,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                 local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                 local_280.tm_sec,tStack_290.tv_usec / 1000);
        uVar9 = (int)tVar5 - (int)DAT_0026d408;
        uVar1 = 0;
        if (uVar9 != 0) {
          uVar1 = DAT_0026d410 / uVar9;
        }
        fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",local_248,"goc App","apm_mic_out",
                (ulong)uVar1,uVar11,"\n");
        uVar9 = (int)tVar5 - (int)DAT_0026d408;
        uVar1 = 0;
        if (uVar9 != 0) {
          uVar1 = DAT_0026d410 / uVar9;
        }
        snprintf(pcVar6,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",local_248,"goc App",
                 "apm_mic_out",(ulong)uVar1,uVar11);
        printf_file_limit_size(pcVar6);
      }
      DAT_0026d410 = 0;
      DAT_0026d408 = tVar5;
      goto LAB_00179c18;
    }
  }
  else {
    tVar5 = time((time_t *)0x0);
    if (DAT_0026d3f0 == 0) {
      DAT_0026d3f8 = uVar11 + DAT_0026d3f8;
      DAT_0026d3f0 = tVar5;
    }
    else {
      DAT_0026d3f8 = uVar11 + DAT_0026d3f8;
      if (4 < tVar5 - DAT_0026d3f0) {
        cVar2 = FUN_0011c9d4();
        if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
          pcVar6 = local_248 + 0x40;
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
          memset(pcVar6,0,0x200);
          gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_290.tv_sec,&local_280);
          snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                   local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                   local_280.tm_sec,tStack_290.tv_usec / 1000);
          uVar9 = (int)tVar5 - (int)DAT_0026d3f0;
          uVar1 = 0;
          if (uVar9 != 0) {
            uVar1 = DAT_0026d3f8 / uVar9;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",local_248,"goc App","apm_mic_out",
                  (ulong)uVar1,uVar11,"\n");
          uVar9 = (int)tVar5 - (int)DAT_0026d3f0;
          uVar1 = 0;
          if (uVar9 != 0) {
            uVar1 = DAT_0026d3f8 / uVar9;
          }
          snprintf(pcVar6,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",local_248,"goc App",
                   "apm_mic_out",(ulong)uVar1,uVar11);
          printf_file_limit_size(pcVar6);
        }
        DAT_0026d3f8 = 0;
        DAT_0026d3f0 = tVar5;
      }
    }
    if (param_3 != (void *)0x0) {
      if (DAT_0026d400 == (FILE *)0x0) {
        pcVar6 = (char *)FUN_00122840();
        iVar3 = access(pcVar6,0);
        if (iVar3 == 0) {
          pcVar6 = (char *)FUN_00122840();
          snprintf(local_248 + 0x40,0x100,"%s/%s.pcm",pcVar6,"apm_mic_out");
          DAT_0026d400 = fopen(local_248 + 0x40,"w");
          if (DAT_0026d400 == (FILE *)0x0) {
            goto LAB_00179c18;
          }
        }
        else if (DAT_0026d400 == (FILE *)0x0) goto LAB_0017a06c;
      }
      fwrite(param_3,1,(long)(int)uVar11,DAT_0026d400);
      goto LAB_00179c18;
    }
  }
LAB_0017a06c:
LAB_00179c18:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_4);
  }
  return;
}

