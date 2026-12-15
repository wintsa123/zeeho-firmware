// 功能：功能未能确认；可见对 access、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0018974c
// address: 0x18974c
// body: available
// range: 0x18974c-0x189eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189efc to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0018974c(void)

{
  char *pcVar1;
  FILE *param0;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint param5;
  FILE *pFVar5;
  size_t sVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  timeval tStack_690;
  tm local_680;
  char local_648 [576];
  char acStack_408 [1024];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  iVar3 = access("/userdata/goc/Project_total.bin",0);
  if (iVar3 != 0) {
    iVar3 = access("/userdata/ota/Project_total.bin",0);
    if (iVar3 != 0) {
      cVar2 = FUN_0011d214();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        local_648[0x40] = '\0';
        local_648[0x41] = '\0';
        local_648[0x42] = '\0';
        local_648[0x43] = '\0';
        local_648[0x44] = '\0';
        local_648[0x45] = '\0';
        local_648[0x46] = '\0';
        local_648[0x47] = '\0';
        local_648[0x48] = '\0';
        local_648[0x49] = '\0';
        local_648[0x4a] = '\0';
        local_648[0x4b] = '\0';
        local_648[0x4c] = '\0';
        local_648[0x4d] = '\0';
        local_648[0x4e] = '\0';
        local_648[0x4f] = '\0';
        pcVar1 = local_648 + 0x40;
        local_648[0x50] = '\0';
        local_648[0x51] = '\0';
        local_648[0x52] = '\0';
        local_648[0x53] = '\0';
        local_648[0x54] = '\0';
        local_648[0x55] = '\0';
        local_648[0x56] = '\0';
        local_648[0x57] = '\0';
        local_648[0x58] = '\0';
        local_648[0x59] = '\0';
        local_648[0x5a] = '\0';
        local_648[0x5b] = '\0';
        local_648[0x5c] = '\0';
        local_648[0x5d] = '\0';
        local_648[0x5e] = '\0';
        local_648[0x5f] = '\0';
        local_648[0x60] = '\0';
        local_648[0x61] = '\0';
        local_648[0x62] = '\0';
        local_648[99] = '\0';
        local_648[100] = '\0';
        local_648[0x65] = '\0';
        local_648[0x66] = '\0';
        local_648[0x67] = '\0';
        local_648[0x68] = '\0';
        local_648[0x69] = '\0';
        local_648[0x6a] = '\0';
        local_648[0x6b] = '\0';
        local_648[0x6c] = '\0';
        local_648[0x6d] = '\0';
        local_648[0x6e] = '\0';
        local_648[0x6f] = '\0';
        local_648[0x70] = '\0';
        local_648[0x71] = '\0';
        local_648[0x72] = '\0';
        local_648[0x73] = '\0';
        local_648[0x74] = '\0';
        local_648[0x75] = '\0';
        local_648[0x76] = '\0';
        local_648[0x77] = '\0';
        local_648[0x78] = '\0';
        local_648[0x79] = '\0';
        local_648[0x7a] = '\0';
        local_648[0x7b] = '\0';
        local_648[0x7c] = '\0';
        local_648[0x7d] = '\0';
        local_648[0x7e] = '\0';
        local_648[0x7f] = '\0';
        memset(acStack_408,0,0x200);
        gettimeofday(&tStack_690,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_690.tv_sec,&local_680);
        snprintf(pcVar1,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_680.tm_year + 0x76c,
                 local_680.tm_mon + 1,local_680.tm_mday,local_680.tm_hour,local_680.tm_min,
                 local_680.tm_sec,tStack_690.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : %s %s & %s not exist%s",pcVar1,"goc App",
                "gn340_hci_ota_update_start","/userdata/goc/Project_total.bin",
                "/userdata/ota/Project_total.bin","\n");
        snprintf(acStack_408,0x200,"[%s]: [E][%s  ] : %s %s & %s not exist",pcVar1,"goc App",
                 "gn340_hci_ota_update_start","/userdata/goc/Project_total.bin",
                 "/userdata/ota/Project_total.bin");
        printf_file_limit_size(acStack_408);
      }
      goto LAB_00189a44;
    }
  }
  iVar3 = access("/userdata/goc/Project_total.bin",0);
  if (iVar3 == 0) {
    DAT_0029c9b0._7_1_ = 0;
    DAT_0029c9a8._0_7_ = 0x745f7463656a6f;
    DAT_0029c9b8 = 0;
    DAT_0029c9c0 = 0;
    ota_type = 1;
    DAT_0029c9c8 = 0;
    DAT_0029c9d0 = 0;
    DAT_0029c9d8 = 0;
    DAT_0029c9e0 = 0;
    DAT_0029c9e8 = 0;
    DAT_0029c9f0 = 0;
    DAT_0029c9f8 = 0;
    filePath._0_1_ = '/';
    filePath._1_1_ = 'u';
    filePath._2_1_ = 's';
    filePath._3_1_ = 'e';
    filePath._4_1_ = 'r';
    filePath._5_1_ = 'd';
    filePath._6_1_ = 'a';
    filePath._7_1_ = 't';
    DAT_0029c9a0._0_1_ = 'a';
    DAT_0029c9a0._1_1_ = '/';
    DAT_0029c9a0._2_1_ = 'g';
    DAT_0029c9a0._3_1_ = 'o';
    DAT_0029c9a0._4_1_ = 'c';
    DAT_0029c9a0._5_1_ = '/';
    DAT_0029c9a0._6_1_ = 'P';
    DAT_0029c9a0._7_1_ = 'r';
    DAT_0029c9a8._7_1_ = 0x6f;
    DAT_0029c9b0._0_7_ = 0x6e69622e6c6174;
  }
  else {
    iVar3 = access("/userdata/ota/Project_total.bin",0);
    if (iVar3 == 0) {
      DAT_0029c9b0._7_1_ = 0;
      DAT_0029c9a8._0_7_ = 0x745f7463656a6f;
      DAT_0029c9b8 = 0;
      DAT_0029c9c0 = 0;
      DAT_0029c9c8 = 0;
      DAT_0029c9d0 = 0;
      DAT_0029c9d8 = 0;
      DAT_0029c9e0 = 0;
      ota_type = 2;
      DAT_0029c9e8 = 0;
      DAT_0029c9f0 = 0;
      DAT_0029c9f8 = 0;
      DAT_0029c9a8._7_1_ = 0x6f;
      DAT_0029c9b0._0_7_ = 0x6e69622e6c6174;
      filePath._0_1_ = '/';
      filePath._1_1_ = 'u';
      filePath._2_1_ = 's';
      filePath._3_1_ = 'e';
      filePath._4_1_ = 'r';
      filePath._5_1_ = 'd';
      filePath._6_1_ = 'a';
      filePath._7_1_ = 't';
      DAT_0029c9a0._0_1_ = 'a';
      DAT_0029c9a0._1_1_ = '/';
      DAT_0029c9a0._2_1_ = 'o';
      DAT_0029c9a0._3_1_ = 't';
      DAT_0029c9a0._4_1_ = 'a';
      DAT_0029c9a0._5_1_ = '/';
      DAT_0029c9a0._6_1_ = 'P';
      DAT_0029c9a0._7_1_ = 'r';
    }
  }
  memset(acStack_408,0,0x400);
  pFVar5 = fopen((char *)&filePath,"r");
  if (pFVar5 == (FILE *)0x0) {
    cVar2 = FUN_0011d214();
    if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 1)) {
      param5 = 0;
    }
    else {
      pcVar1 = local_648 + 0x40;
      local_648[0] = '\0';
      local_648[1] = '\0';
      local_648[2] = '\0';
      local_648[3] = '\0';
      local_648[4] = '\0';
      local_648[5] = '\0';
      local_648[6] = '\0';
      local_648[7] = '\0';
      local_648[8] = '\0';
      local_648[9] = '\0';
      local_648[10] = '\0';
      local_648[0xb] = '\0';
      local_648[0xc] = '\0';
      local_648[0xd] = '\0';
      local_648[0xe] = '\0';
      local_648[0xf] = '\0';
      local_648[0x10] = '\0';
      local_648[0x11] = '\0';
      local_648[0x12] = '\0';
      local_648[0x13] = '\0';
      local_648[0x14] = '\0';
      local_648[0x15] = '\0';
      local_648[0x16] = '\0';
      local_648[0x17] = '\0';
      local_648[0x18] = '\0';
      local_648[0x19] = '\0';
      local_648[0x1a] = '\0';
      local_648[0x1b] = '\0';
      local_648[0x1c] = '\0';
      local_648[0x1d] = '\0';
      local_648[0x1e] = '\0';
      local_648[0x1f] = '\0';
      local_648[0x20] = '\0';
      local_648[0x21] = '\0';
      local_648[0x22] = '\0';
      local_648[0x23] = '\0';
      local_648[0x24] = '\0';
      local_648[0x25] = '\0';
      local_648[0x26] = '\0';
      local_648[0x27] = '\0';
      local_648[0x28] = '\0';
      local_648[0x29] = '\0';
      local_648[0x2a] = '\0';
      local_648[0x2b] = '\0';
      local_648[0x2c] = '\0';
      local_648[0x2d] = '\0';
      local_648[0x2e] = '\0';
      local_648[0x2f] = '\0';
      local_648[0x30] = '\0';
      local_648[0x31] = '\0';
      local_648[0x32] = '\0';
      local_648[0x33] = '\0';
      local_648[0x34] = '\0';
      local_648[0x35] = '\0';
      local_648[0x36] = '\0';
      local_648[0x37] = '\0';
      local_648[0x38] = '\0';
      local_648[0x39] = '\0';
      local_648[0x3a] = '\0';
      local_648[0x3b] = '\0';
      local_648[0x3c] = '\0';
      local_648[0x3d] = '\0';
      local_648[0x3e] = '\0';
      local_648[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_690,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_690.tv_sec,&local_680);
      snprintf(local_648,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_680.tm_year + 0x76c,
               local_680.tm_mon + 1,local_680.tm_mday,local_680.tm_hour,local_680.tm_min,
               local_680.tm_sec,tStack_690.tv_usec / 1000);
      pFVar5 = _stderr;
      piVar7 = __errno_location();
      pcVar8 = strerror(*piVar7);
      fprintf(pFVar5,"[%s]: [E][%s  ] : open %s failed(%s)%s",local_648,"goc App","getFileCrc32",
              pcVar8,"\n");
      pcVar8 = strerror(*piVar7);
      param5 = 0;
      snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : open %s failed(%s)",local_648,"goc App",
               "getFileCrc32",pcVar8);
      printf_file_limit_size(pcVar1);
    }
  }
  else {
    uVar4 = FUN_001896cc();
    if (uVar4 == 0) {
      param5 = 0;
    }
    else {
      uVar9 = 0;
      param5 = 0;
      pcVar1 = local_648 + 0x40;
LAB_00189868:
      do {
        sVar6 = fread(acStack_408,1,0x400,pFVar5);
        if ((int)sVar6 < 1) {
          cVar2 = FUN_0011d214();
          if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
            local_648[0] = '\0';
            local_648[1] = '\0';
            local_648[2] = '\0';
            local_648[3] = '\0';
            local_648[4] = '\0';
            local_648[5] = '\0';
            local_648[6] = '\0';
            local_648[7] = '\0';
            local_648[8] = '\0';
            local_648[9] = '\0';
            local_648[10] = '\0';
            local_648[0xb] = '\0';
            local_648[0xc] = '\0';
            local_648[0xd] = '\0';
            local_648[0xe] = '\0';
            local_648[0xf] = '\0';
            local_648[0x10] = '\0';
            local_648[0x11] = '\0';
            local_648[0x12] = '\0';
            local_648[0x13] = '\0';
            local_648[0x14] = '\0';
            local_648[0x15] = '\0';
            local_648[0x16] = '\0';
            local_648[0x17] = '\0';
            local_648[0x18] = '\0';
            local_648[0x19] = '\0';
            local_648[0x1a] = '\0';
            local_648[0x1b] = '\0';
            local_648[0x1c] = '\0';
            local_648[0x1d] = '\0';
            local_648[0x1e] = '\0';
            local_648[0x1f] = '\0';
            local_648[0x20] = '\0';
            local_648[0x21] = '\0';
            local_648[0x22] = '\0';
            local_648[0x23] = '\0';
            local_648[0x24] = '\0';
            local_648[0x25] = '\0';
            local_648[0x26] = '\0';
            local_648[0x27] = '\0';
            local_648[0x28] = '\0';
            local_648[0x29] = '\0';
            local_648[0x2a] = '\0';
            local_648[0x2b] = '\0';
            local_648[0x2c] = '\0';
            local_648[0x2d] = '\0';
            local_648[0x2e] = '\0';
            local_648[0x2f] = '\0';
            local_648[0x30] = '\0';
            local_648[0x31] = '\0';
            local_648[0x32] = '\0';
            local_648[0x33] = '\0';
            local_648[0x34] = '\0';
            local_648[0x35] = '\0';
            local_648[0x36] = '\0';
            local_648[0x37] = '\0';
            local_648[0x38] = '\0';
            local_648[0x39] = '\0';
            local_648[0x3a] = '\0';
            local_648[0x3b] = '\0';
            local_648[0x3c] = '\0';
            local_648[0x3d] = '\0';
            local_648[0x3e] = '\0';
            local_648[0x3f] = '\0';
            memset(pcVar1,0,0x200);
            gettimeofday(&tStack_690,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_690.tv_sec,&local_680);
            snprintf(local_648,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_680.tm_year + 0x76c,
                     local_680.tm_mon + 1,local_680.tm_mday,local_680.tm_hour,local_680.tm_min,
                     local_680.tm_sec,tStack_690.tv_usec / 1000);
            param0 = _stdout;
            piVar7 = __errno_location();
            pcVar8 = strerror(*piVar7);
            fprintf(param0,"[%s]: [I][%s  ] : %s read err(%s)%s",local_648,"goc App","getFileCrc32",
                    pcVar8,"\n");
            pcVar8 = strerror(*piVar7);
            snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : %s read err(%s)",local_648,"goc App",
                     "getFileCrc32",pcVar8);
            printf_file_limit_size(pcVar1);
            if (uVar4 <= uVar9) break;
            goto LAB_00189868;
          }
        }
        else {
          uVar9 = uVar9 + (int)sVar6;
          param5 = FUN_0018acd0(param5,acStack_408,sVar6 & 0xffffffff);
        }
      } while (uVar9 < uVar4);
    }
    cVar2 = FUN_0011d214();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      pcVar1 = local_648 + 0x40;
      local_648[0] = '\0';
      local_648[1] = '\0';
      local_648[2] = '\0';
      local_648[3] = '\0';
      local_648[4] = '\0';
      local_648[5] = '\0';
      local_648[6] = '\0';
      local_648[7] = '\0';
      local_648[8] = '\0';
      local_648[9] = '\0';
      local_648[10] = '\0';
      local_648[0xb] = '\0';
      local_648[0xc] = '\0';
      local_648[0xd] = '\0';
      local_648[0xe] = '\0';
      local_648[0xf] = '\0';
      local_648[0x10] = '\0';
      local_648[0x11] = '\0';
      local_648[0x12] = '\0';
      local_648[0x13] = '\0';
      local_648[0x14] = '\0';
      local_648[0x15] = '\0';
      local_648[0x16] = '\0';
      local_648[0x17] = '\0';
      local_648[0x18] = '\0';
      local_648[0x19] = '\0';
      local_648[0x1a] = '\0';
      local_648[0x1b] = '\0';
      local_648[0x1c] = '\0';
      local_648[0x1d] = '\0';
      local_648[0x1e] = '\0';
      local_648[0x1f] = '\0';
      local_648[0x20] = '\0';
      local_648[0x21] = '\0';
      local_648[0x22] = '\0';
      local_648[0x23] = '\0';
      local_648[0x24] = '\0';
      local_648[0x25] = '\0';
      local_648[0x26] = '\0';
      local_648[0x27] = '\0';
      local_648[0x28] = '\0';
      local_648[0x29] = '\0';
      local_648[0x2a] = '\0';
      local_648[0x2b] = '\0';
      local_648[0x2c] = '\0';
      local_648[0x2d] = '\0';
      local_648[0x2e] = '\0';
      local_648[0x2f] = '\0';
      local_648[0x30] = '\0';
      local_648[0x31] = '\0';
      local_648[0x32] = '\0';
      local_648[0x33] = '\0';
      local_648[0x34] = '\0';
      local_648[0x35] = '\0';
      local_648[0x36] = '\0';
      local_648[0x37] = '\0';
      local_648[0x38] = '\0';
      local_648[0x39] = '\0';
      local_648[0x3a] = '\0';
      local_648[0x3b] = '\0';
      local_648[0x3c] = '\0';
      local_648[0x3d] = '\0';
      local_648[0x3e] = '\0';
      local_648[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_690,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_690.tv_sec,&local_680);
      snprintf(local_648,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_680.tm_year + 0x76c,
               local_680.tm_mon + 1,local_680.tm_mday,local_680.tm_hour,local_680.tm_min,
               local_680.tm_sec,tStack_690.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : %s crc:0x%04X%s",local_648,"goc App","getFileCrc32",param5,
              "\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : %s crc:0x%04X",local_648,"goc App","getFileCrc32",
               param5);
      printf_file_limit_size(pcVar1);
    }
    fclose(pFVar5);
  }
  ota_crc32 = param5;
  file_size = FUN_001896cc();
  if ((file_size & 0xfff) == 0) {
    erase_size = file_size;
  }
  else {
    erase_size = (file_size & 0xfffff000) + 0x1000;
  }
  if (ota_state == 0) {
    ota_state = 1;
    gn340_send_hci_ota_get_version();
  }
LAB_00189a44:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

