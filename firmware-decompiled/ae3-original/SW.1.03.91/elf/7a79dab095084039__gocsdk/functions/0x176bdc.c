// 功能：功能未能确认；可见对 memcpy、gettimeofday 的调用。
// rea decompile_all
// name: FUN_00176bdc
// address: 0x176bdc
// body: available
// range: 0x176bdc-0x17798f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17798c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00176bdc(uint param_1,uint param_2,void *param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  time_t tVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  void *pvVar9;
  char *pcVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  timeval tStack_20d0;
  tm local_20c0;
  undefined **local_2088;
  undefined4 local_2080;
  undefined4 local_207c;
  undefined8 local_2078;
  undefined8 local_2070;
  undefined8 auStack_2068 [960];
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined1 local_24c;
  char local_248 [576];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  if ((DAT_002681e8 == (long *)0x0) || (DAT_00269198 == DAT_0026919c)) {
    uVar14 = 0;
    goto LAB_00176e30;
  }
  uVar3 = 0;
  if (param_2 != 0) {
    uVar3 = param_4 / param_2;
  }
  uVar14 = 0;
  uVar12 = 0;
  if (param_1 != 0) {
    uVar12 = (uVar3 * 8000) / param_1;
  }
  if (uVar12 < 0xa1) {
    if ((uint)(DAT_00269198 - DAT_0026919c) < uVar12) goto LAB_00176e30;
    if ((uVar12 & 1) != 0) {
      uVar12 = uVar12 - 1;
    }
  }
  else {
    if ((uint)(DAT_00269198 - DAT_0026919c) < 0xa0) goto LAB_00176e30;
    uVar12 = 0xa0;
  }
  uVar3 = FUN_0017ad98(&DAT_00269198,&DAT_002691d8,uVar12);
  uVar14 = param_4;
  if (DAT_00269318 == '\0') {
    memset(param_3,0,(ulong)param_4);
    goto LAB_00176e30;
  }
  if (DAT_00269d20 + uVar3 < 0xa0) {
    memcpy(&DAT_00269320 + DAT_00269d20,&DAT_002691d8,(ulong)uVar3);
    DAT_00269d20 = DAT_00269d20 + uVar3;
  }
  else {
    uVar12 = 0xa0 - DAT_00269d20;
    memcpy(&DAT_00269320 + DAT_00269d20,&DAT_002691d8,(ulong)uVar12);
    cVar2 = FUN_00126950();
    if (cVar2 != '\0') {
      local_2088 = &PTR_LAB_002533c0;
      puVar8 = auStack_2068;
      do {
        puVar7 = (undefined8 *)((long)puVar8 + 2);
        *(undefined2 *)puVar8 = 0;
        puVar8 = puVar7;
      } while (puVar7 != &local_268);
      local_2078 = 0xffffffffffffffff;
      local_2070 = 0xffffffffffffffff;
      local_250 = 0xffffffff;
      local_258 = 4;
      local_254 = 2;
      local_24c = 1;
      local_260 = 8000;
      local_207c = 0;
      local_2080 = 0;
      local_25c = 1;
      memcpy(auStack_2068,&DAT_00269320,0xa0);
      local_268 = 0x50;
      iVar4 = (**(code **)(*DAT_002681e8 + 0x78))(DAT_002681e8,&local_2088);
      if (((iVar4 != 0) && (cVar2 = FUN_0011c9d4(), cVar2 != '\0')) &&
         (iVar5 = get_log_level(), 1 < iVar5)) {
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
        pcVar10 = local_248 + 0x40;
        memset(pcVar10,0,0x200);
        gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_20d0.tv_sec,&local_20c0);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_20c0.tm_year + 0x76c,
                 local_20c0.tm_mon + 1,local_20c0.tm_mday,local_20c0.tm_hour,local_20c0.tm_min,
                 local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : anlayze  : %d\n%s",local_248,"goc App",iVar4,"");
        snprintf(pcVar10,0x200,"[%s]: [I][%s  ] : anlayze  : %d\n",local_248,"goc App",iVar4);
        printf_file_limit_size(pcVar10);
      }
    }
    pvVar9 = memcpy(&DAT_00269320,(void *)((long)&DAT_002691d8 + (ulong)uVar12),
                    (ulong)(uVar3 - uVar12));
    *(uint *)((long)pvVar9 + 0xa00) = uVar3 - uVar12;
  }
  uVar12 = (param_2 * param_1 * uVar3) / 8000;
  if ((param_4 < uVar12) || (2000 < uVar12)) {
    cVar2 = FUN_0011c9d4();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      pcVar10 = local_248 + 0x40;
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
      memset(pcVar10,0,0x200);
      gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_20d0.tv_sec,&local_20c0);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_20c0.tm_year + 0x76c,
               local_20c0.tm_mon + 1,local_20c0.tm_mday,local_20c0.tm_hour,local_20c0.tm_min,
               local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : apm_speaker_out:error size:%d out_size:%d%s",local_248,
              "goc App",param_4,uVar12,"\n");
      snprintf(pcVar10,0x200,"[%s]: [E][%s  ] : apm_speaker_out:error size:%d out_size:%d",local_248
               ,"goc App",param_4,uVar12);
      printf_file_limit_size(pcVar10);
    }
    goto LAB_00176e30;
  }
  uVar14 = uVar3 >> 1;
  if (param_1 == 8000) {
    if (uVar14 != 0) {
      lVar13 = 0;
      pvVar9 = param_3;
      do {
        if (0 < (int)param_2) {
          lVar11 = 0;
          do {
            *(undefined2 *)((long)pvVar9 + lVar11 * 2) = (&DAT_002691d8)[lVar13];
            lVar11 = lVar11 + 1;
          } while ((int)lVar11 < (int)param_2);
          pvVar9 = (void *)((long)pvVar9 + ((ulong)(param_2 - 1) + 1) * 2);
        }
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < (int)uVar14);
    }
    uVar14 = param_2 * 2 * uVar14;
    if (((param_4 < uVar14) && (cVar2 = FUN_0011c9d4(), cVar2 != '\0')) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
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
      gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_20d0.tv_sec,&local_20c0);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_20c0.tm_year + 0x76c,
               local_20c0.tm_mon + 1,local_20c0.tm_mday,local_20c0.tm_hour,local_20c0.tm_min,
               local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d%s",local_248,"goc App",0x131,
              uVar14,param_4,"\n");
      iVar4 = 0x131;
      goto LAB_001771ac;
    }
  }
  else {
    if (DAT_00269d28 == 0) {
      DAT_00269d28 = FUN_0017fb7c(0,8000,param_1,1);
    }
    iVar4 = FUN_0018005c(DAT_00269d28,&DAT_002691d8,uVar14,&DAT_00269d30);
    if (0 < iVar4) {
      lVar13 = 0;
      pvVar9 = param_3;
      do {
        if (0 < (int)param_2) {
          lVar11 = 0;
          do {
            *(undefined2 *)((long)pvVar9 + lVar11 * 2) = (&DAT_00269d30)[lVar13];
            lVar11 = lVar11 + 1;
          } while ((int)lVar11 < (int)param_2);
          pvVar9 = (void *)((long)pvVar9 + ((ulong)(param_2 - 1) + 1) * 2);
        }
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < iVar4);
    }
    uVar14 = iVar4 * param_2 * 2;
    if (((param_4 < uVar14) && (cVar2 = FUN_0011c9d4(), cVar2 != '\0')) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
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
      gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_20d0.tv_sec,&local_20c0);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_20c0.tm_year + 0x76c,
               local_20c0.tm_mon + 1,local_20c0.tm_mday,local_20c0.tm_hour,local_20c0.tm_min,
               local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d%s",local_248,"goc App",299,
              uVar14,param_4,"\n");
      iVar4 = 299;
LAB_001771ac:
      snprintf(local_248 + 0x40,0x200,"[%s]: [E][%s  ] : %d fatal out_size:%d size:%d",local_248,
               "goc App",iVar4,uVar14,param_4);
      printf_file_limit_size(local_248 + 0x40);
    }
  }
  if (DAT_00258630 == '\0') {
    tVar6 = time((time_t *)0x0);
    if (DAT_0026a518 == 0) {
      DAT_0026a520 = DAT_0026a520 + uVar3;
      DAT_0026a518 = tVar6;
      goto LAB_00176e30;
    }
    DAT_0026a520 = DAT_0026a520 + uVar3;
    if (4 < tVar6 - DAT_0026a518) {
      cVar2 = FUN_0011c9d4();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        pcVar10 = local_248 + 0x40;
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
        memset(pcVar10,0,0x200);
        gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_20d0.tv_sec,&local_20c0);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_20c0.tm_year + 0x76c,
                 local_20c0.tm_mon + 1,local_20c0.tm_mday,local_20c0.tm_hour,local_20c0.tm_min,
                 local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
        uVar12 = (int)tVar6 - (int)DAT_0026a518;
        uVar1 = 0;
        if (uVar12 != 0) {
          uVar1 = DAT_0026a520 / uVar12;
        }
        fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",local_248,"goc App",
                "apm_speaker_out",(ulong)uVar1,uVar3,"\n");
        uVar12 = (int)tVar6 - (int)DAT_0026a518;
        uVar1 = 0;
        if (uVar12 != 0) {
          uVar1 = DAT_0026a520 / uVar12;
        }
        snprintf(pcVar10,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",local_248,"goc App",
                 "apm_speaker_out",(ulong)uVar1,uVar3);
        printf_file_limit_size(pcVar10);
      }
      DAT_0026a520 = 0;
      DAT_0026a518 = tVar6;
      goto LAB_00176e30;
    }
  }
  else {
    tVar6 = time((time_t *)0x0);
    if (DAT_0026a500 == 0) {
      DAT_0026a508 = DAT_0026a508 + uVar3;
      DAT_0026a500 = tVar6;
    }
    else {
      DAT_0026a508 = DAT_0026a508 + uVar3;
      if (4 < tVar6 - DAT_0026a500) {
        cVar2 = FUN_0011c9d4();
        if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          pcVar10 = local_248 + 0x40;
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
          memset(pcVar10,0,0x200);
          gettimeofday(&tStack_20d0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_20d0.tv_sec,&local_20c0);
          snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_20c0.tm_year + 0x76c,
                   local_20c0.tm_mon + 1,local_20c0.tm_mday,local_20c0.tm_hour,local_20c0.tm_min,
                   local_20c0.tm_sec,tStack_20d0.tv_usec / 1000);
          uVar12 = (int)tVar6 - (int)DAT_0026a500;
          uVar1 = 0;
          if (uVar12 != 0) {
            uVar1 = DAT_0026a508 / uVar12;
          }
          fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",local_248,"goc App",
                  "apm_speaker_out",(ulong)uVar1,uVar3,"\n");
          uVar12 = (int)tVar6 - (int)DAT_0026a500;
          uVar1 = 0;
          if (uVar12 != 0) {
            uVar1 = DAT_0026a508 / uVar12;
          }
          snprintf(pcVar10,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",local_248,"goc App",
                   "apm_speaker_out",(ulong)uVar1,uVar3);
          printf_file_limit_size(pcVar10);
        }
        DAT_0026a508 = 0;
        DAT_0026a500 = tVar6;
      }
    }
    if (param_3 != (void *)0x0) {
      if (DAT_0026a510 == (FILE *)0x0) {
        pcVar10 = (char *)FUN_00122840();
        iVar4 = access(pcVar10,0);
        if (iVar4 == 0) {
          pcVar10 = (char *)FUN_00122840();
          snprintf(local_248 + 0x40,0x100,"%s/%s.pcm",pcVar10,"apm_speaker_out");
          DAT_0026a510 = fopen(local_248 + 0x40,"w");
          if (DAT_0026a510 == (FILE *)0x0) {
            goto LAB_00176e30;
          }
        }
        else if (DAT_0026a510 == (FILE *)0x0) goto LAB_00177490;
      }
      fwrite(param_3,1,(ulong)uVar3,DAT_0026a510);
      goto LAB_00176e30;
    }
  }
LAB_00177490:
LAB_00176e30:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar14);
  }
  return;
}

