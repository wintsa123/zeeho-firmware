// 功能：启动 usb_check。
// rea decompile_all
// name: start_usb_check
// address: 0x16d12c
// body: available
// range: 0x16d12c-0x16e3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 start_usb_check(char *param_1,char *param_2,undefined8 param_3)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  char cVar3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  undefined8 uVar8;
  size_t sVar9;
  timeval tStack_3b8;
  timeval local_3a8;
  undefined4 local_398;
  byte local_390 [16];
  ulong local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  char local_2c8 [512];
  char local_c8 [104];
  byte local_60 [56];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pFVar1 = _stdout;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_60[0x10] = 0;
  local_60[0x11] = 0;
  local_60[0x12] = 0;
  local_60[0x13] = 0;
  local_60[0x14] = 0;
  local_60[0x15] = 0;
  local_60[0x16] = 0;
  local_60[0x17] = 0;
  local_60[0x18] = 0;
  local_60[0x19] = 0;
  local_60[0x1a] = 0;
  local_60[0x1b] = 0;
  local_60[0x1c] = 0;
  local_60[0x1d] = 0;
  local_60[0x1e] = 0;
  local_60[0x1f] = 0;
  local_60[0x20] = 0;
  local_60[0x21] = 0;
  local_60[0x22] = 0;
  local_60[0x23] = 0;
  local_60[0x24] = 0;
  local_60[0x25] = 0;
  local_60[0x26] = 0;
  local_60[0x27] = 0;
  local_60[0x28] = 0;
  local_60[0x29] = 0;
  local_60[0x2a] = 0;
  local_60[0x2b] = 0;
  local_60[0x2c] = 0;
  local_60[0x2d] = 0;
  local_60[0x2e] = 0;
  local_60[0x2f] = 0;
  local_60[0x30] = 0;
  local_60[0x31] = 0;
  local_60[0x32] = 0;
  local_60[0x33] = 0;
  local_60[0x34] = 0;
  local_60[0x35] = 0;
  local_60[0x36] = 0;
  local_60[0x37] = 0;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[5] = 0;
  local_60[6] = 0;
  local_60[7] = 0;
  local_60[8] = 0;
  local_60[9] = 0;
  local_60[10] = 0;
  local_60[0xb] = 0;
  local_60[0xc] = 0;
  local_60[0xd] = 0;
  local_60[0xe] = 0;
  local_60[0xf] = 0;
  local_c8[0] = '\0';
  local_c8[1] = '\0';
  local_c8[2] = '\0';
  local_c8[3] = '\0';
  local_c8[4] = '\0';
  local_c8[5] = '\0';
  local_c8[6] = '\0';
  local_c8[7] = '\0';
  local_c8[8] = '\0';
  local_c8[9] = '\0';
  local_c8[10] = '\0';
  local_c8[0xb] = '\0';
  local_c8[0xc] = '\0';
  local_c8[0xd] = '\0';
  local_c8[0xe] = '\0';
  local_c8[0xf] = '\0';
  local_c8[0x10] = '\0';
  local_c8[0x11] = '\0';
  local_c8[0x12] = '\0';
  local_c8[0x13] = '\0';
  local_c8[0x14] = '\0';
  local_c8[0x15] = '\0';
  local_c8[0x16] = '\0';
  local_c8[0x17] = '\0';
  local_c8[0x18] = '\0';
  local_c8[0x19] = '\0';
  local_c8[0x1a] = '\0';
  local_c8[0x1b] = '\0';
  local_c8[0x1c] = '\0';
  local_c8[0x1d] = '\0';
  local_c8[0x1e] = '\0';
  local_c8[0x1f] = '\0';
  local_c8[0x20] = '\0';
  local_c8[0x21] = '\0';
  local_c8[0x22] = '\0';
  local_c8[0x23] = '\0';
  local_c8[0x24] = '\0';
  local_c8[0x25] = '\0';
  local_c8[0x26] = '\0';
  local_c8[0x27] = '\0';
  local_c8[0x28] = '\0';
  local_c8[0x29] = '\0';
  local_c8[0x2a] = '\0';
  local_c8[0x2b] = '\0';
  local_c8[0x2c] = '\0';
  local_c8[0x2d] = '\0';
  local_c8[0x2e] = '\0';
  local_c8[0x2f] = '\0';
  local_c8[0x30] = '\0';
  local_c8[0x31] = '\0';
  local_c8[0x32] = '\0';
  local_c8[0x33] = '\0';
  local_c8[0x34] = '\0';
  local_c8[0x35] = '\0';
  local_c8[0x36] = '\0';
  local_c8[0x37] = '\0';
  local_c8[0x38] = '\0';
  local_c8[0x39] = '\0';
  local_c8[0x3a] = '\0';
  local_c8[0x3b] = '\0';
  local_c8[0x3c] = '\0';
  local_c8[0x3d] = '\0';
  local_c8[0x3e] = '\0';
  local_c8[0x3f] = '\0';
  local_c8[0x40] = '\0';
  local_c8[0x41] = '\0';
  local_c8[0x42] = '\0';
  local_c8[0x43] = '\0';
  local_c8[0x44] = '\0';
  local_c8[0x45] = '\0';
  local_c8[0x46] = '\0';
  local_c8[0x47] = '\0';
  local_c8[0x48] = '\0';
  local_c8[0x49] = '\0';
  local_c8[0x4a] = '\0';
  local_c8[0x4b] = '\0';
  local_c8[0x4c] = '\0';
  local_c8[0x4d] = '\0';
  local_c8[0x4e] = '\0';
  local_c8[0x4f] = '\0';
  local_c8[0x50] = '\0';
  local_c8[0x51] = '\0';
  local_c8[0x52] = '\0';
  local_c8[0x53] = '\0';
  local_c8[0x54] = '\0';
  local_c8[0x55] = '\0';
  local_c8[0x56] = '\0';
  local_c8[0x57] = '\0';
  local_c8[0x58] = '\0';
  local_c8[0x59] = '\0';
  local_c8[0x5a] = '\0';
  local_c8[0x5b] = '\0';
  local_c8[0x5c] = '\0';
  local_c8[0x5d] = '\0';
  local_c8[0x5e] = '\0';
  local_c8[0x5f] = '\0';
  local_c8[0x60] = '\0';
  local_c8[0x61] = '\0';
  local_c8[0x62] = '\0';
  local_c8[99] = '\0';
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar1,"[%s-D] %04d start_usb_check%s","gocpwd",(int)lVar5,"\n");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(local_2c8,0,0x200);
    local_390[0] = 0;
    local_390[1] = 0;
    local_390[2] = 0;
    local_390[3] = 0;
    local_390[4] = 0;
    local_390[5] = 0;
    local_390[6] = 0;
    local_390[7] = 0;
    local_390[8] = 0;
    local_390[9] = 0;
    local_390[10] = 0;
    local_390[0xb] = 0;
    local_390[0xc] = 0;
    local_390[0xd] = 0;
    local_390[0xe] = 0;
    local_390[0xf] = 0;
    local_380 = local_380 & 0xffffffff00000000;
    gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&local_3a8.tv_sec);
    strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
    _Var2 = local_3a8.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %sstart_usb_check",(char *)local_390,_Var2 / 1000,
             (int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(local_2c8);
  }
  iVar4 = find_auth_database();
  pFVar1 = _stdout;
  if (iVar4 == 1) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d find local data base exit read%s","gocpwd",(int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 2) {
      uVar8 = 1;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 1;
    }
    else {
      memset(local_2c8,0,0x200);
      local_390[0] = 0;
      local_390[1] = 0;
      local_390[2] = 0;
      local_390[3] = 0;
      local_390[4] = 0;
      local_390[5] = 0;
      local_390[6] = 0;
      local_390[7] = 0;
      local_390[8] = 0;
      local_390[9] = 0;
      local_390[10] = 0;
      local_390[0xb] = 0;
      local_390[0xc] = 0;
      local_390[0xd] = 0;
      local_390[0xe] = 0;
      local_390[0xf] = 0;
      local_380 = local_380 & 0xffffffff00000000;
      gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&local_3a8.tv_sec);
      strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %sfind local data base exit read",(char *)local_390
               ,local_3a8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(local_2c8);
      uVar8 = 1;
    }
  }
  else {
    if ((g_check_file_name != '\0') &&
       (iVar4 = access(&g_check_file_name,0), pFVar1 = _stderr, iVar4 != 0)) {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d not find check file 1%s","gocpwd",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_2c8,0,0x200);
        local_390[0] = 0;
        local_390[1] = 0;
        local_390[2] = 0;
        local_390[3] = 0;
        local_390[4] = 0;
        local_390[5] = 0;
        local_390[6] = 0;
        local_390[7] = 0;
        local_390[8] = 0;
        local_390[9] = 0;
        local_390[10] = 0;
        local_390[0xb] = 0;
        local_390[0xc] = 0;
        local_390[0xd] = 0;
        local_390[0xe] = 0;
        local_390[0xf] = 0;
        local_380 = local_380 & 0xffffffff00000000;
        gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&local_3a8.tv_sec);
        strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = local_3a8.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %snot find check file 1",(char *)local_390,
                 _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(local_2c8);
      }
      sVar9 = strlen(&g_check_file_name);
      memset(&g_check_file_name,0,sVar9);
      pFVar1 = _stdout;
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d found usb path%s","gocpwd",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_2c8,0,0x200);
        local_390[0] = 0;
        local_390[1] = 0;
        local_390[2] = 0;
        local_390[3] = 0;
        local_390[4] = 0;
        local_390[5] = 0;
        local_390[6] = 0;
        local_390[7] = 0;
        local_390[8] = 0;
        local_390[9] = 0;
        local_390[10] = 0;
        local_390[0xb] = 0;
        local_390[0xc] = 0;
        local_390[0xd] = 0;
        local_390[0xe] = 0;
        local_390[0xf] = 0;
        local_380 = local_380 & 0xffffffff00000000;
        gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&local_3a8.tv_sec);
        strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = local_3a8.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %sfound usb path",(char *)local_390,_Var2 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(local_2c8);
      }
    }
    if (g_check_file_name == '\0') {
      local_390[0] = 0;
      local_390[1] = 0;
      local_390[2] = 0;
      local_390[3] = 0;
      local_390[4] = 0;
      local_390[5] = 0;
      local_390[6] = 0;
      local_390[7] = 0;
      local_390[8] = 0;
      local_390[9] = 0;
      local_390[10] = 0;
      local_390[0xb] = 0;
      local_390[0xc] = 0;
      local_390[0xd] = 0;
      local_390[0xe] = 0;
      local_390[0xf] = 0;
      local_380 = 0;
      uStack_378 = 0;
      local_370 = 0;
      uStack_368 = 0;
      local_360 = 0;
      uStack_358 = 0;
      local_350 = 0;
      uStack_348 = 0;
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      local_310 = 0;
      uStack_308 = 0;
      local_300 = 0;
      uStack_2f8 = 0;
      local_2f0 = 0;
      uStack_2e8 = 0;
      local_2e0 = 0;
      uStack_2d8 = 0;
      local_2d0 = 0;
      cVar3 = is_usb_input(local_390);
      if (cVar3 == '\0') {
        iVar4 = access("/storage/usbotg/usbotg-otg1/goodocom_tttttgocttttcheckfile_goodocom.ini",0);
        if (iVar4 == 0) {
          g_check_file_name = '/';
          g_check_file_name_1._0_1_ = 's';
          g_check_file_name_1._1_1_ = 't';
          g_check_file_name_1._2_1_ = 'o';
          g_check_file_name_1._3_1_ = 'r';
          g_check_file_name_1._4_1_ = 'a';
          g_check_file_name_1._5_1_ = 'g';
          g_check_file_name_1._6_1_ = 'e';
          DAT_00481a48._0_1_ = '/';
          DAT_00481a48._1_1_ = 'u';
          DAT_00481a48._2_1_ = 's';
          DAT_00481a48._3_1_ = 'b';
          DAT_00481a48._4_1_ = 'o';
          DAT_00481a48._5_1_ = 't';
          DAT_00481a48._6_1_ = 'g';
          DAT_00481a48._7_1_ = '/';
          DAT_00481a50._0_1_ = 'u';
          DAT_00481a50._1_1_ = 's';
          DAT_00481a50._2_1_ = 'b';
          DAT_00481a50._3_1_ = 'o';
          DAT_00481a50._4_1_ = 't';
          DAT_00481a50._5_1_ = 'g';
          DAT_00481a50._6_1_ = '-';
          DAT_00481a50._7_1_ = 'o';
          DAT_00481a58._0_1_ = 't';
          DAT_00481a58._1_1_ = 'g';
          DAT_00481a58._2_1_ = '1';
          DAT_00481a58._3_1_ = '/';
          DAT_00481a58._4_1_ = 'g';
          DAT_00481a58._5_1_ = 'o';
          DAT_00481a58._6_1_ = 'o';
          DAT_00481a58._7_1_ = 'd';
          DAT_00481a60._0_1_ = 'o';
          DAT_00481a60._1_1_ = 'c';
          DAT_00481a60._2_1_ = 'o';
          DAT_00481a60._3_1_ = 'm';
          DAT_00481a60._4_1_ = '_';
          DAT_00481a60._5_1_ = 't';
          DAT_00481a60._6_1_ = 't';
          DAT_00481a60._7_1_ = 't';
          DAT_00481a68._0_1_ = 't';
          DAT_00481a68._1_1_ = 't';
          DAT_00481a68._2_1_ = 'g';
          DAT_00481a68._3_1_ = 'o';
          DAT_00481a68._4_1_ = 'c';
          DAT_00481a68._5_1_ = 't';
          DAT_00481a68._6_1_ = 't';
          DAT_00481a68._7_1_ = 't';
          DAT_00481a70._0_1_ = 't';
          DAT_00481a70._1_1_ = 'c';
          DAT_00481a70._2_1_ = 'h';
          DAT_00481a70._3_1_ = 'e';
          DAT_00481a70._4_1_ = 'c';
          DAT_00481a70._5_1_ = 'k';
          DAT_00481a70._6_1_ = 'f';
          DAT_00481a70._7_1_ = 'i';
          DAT_00481a78._0_6_ = 0x6f6f675f656c;
          DAT_00481a78._6_2_ = 0x6f64;
          DAT_00481a80._0_6_ = 0x6e692e6d6f63;
          DAT_00481a80._6_2_ = 0x69;
        }
        else {
          iVar4 = access("/storage/usbotg/usbotg-otg2/goodocom_tttttgocttttcheckfile_goodocom.ini",0
                        );
          if (iVar4 == 0) {
            g_check_file_name = '/';
            g_check_file_name_1._0_1_ = 's';
            g_check_file_name_1._1_1_ = 't';
            g_check_file_name_1._2_1_ = 'o';
            g_check_file_name_1._3_1_ = 'r';
            g_check_file_name_1._4_1_ = 'a';
            g_check_file_name_1._5_1_ = 'g';
            g_check_file_name_1._6_1_ = 'e';
            DAT_00481a48._0_1_ = '/';
            DAT_00481a48._1_1_ = 'u';
            DAT_00481a48._2_1_ = 's';
            DAT_00481a48._3_1_ = 'b';
            DAT_00481a48._4_1_ = 'o';
            DAT_00481a48._5_1_ = 't';
            DAT_00481a48._6_1_ = 'g';
            DAT_00481a48._7_1_ = '/';
            DAT_00481a50._0_1_ = 'u';
            DAT_00481a50._1_1_ = 's';
            DAT_00481a50._2_1_ = 'b';
            DAT_00481a50._3_1_ = 'o';
            DAT_00481a50._4_1_ = 't';
            DAT_00481a50._5_1_ = 'g';
            DAT_00481a50._6_1_ = '-';
            DAT_00481a50._7_1_ = 'o';
            DAT_00481a58._0_1_ = 't';
            DAT_00481a58._1_1_ = 'g';
            DAT_00481a58._2_1_ = '2';
            DAT_00481a58._3_1_ = '/';
            DAT_00481a58._4_1_ = 'g';
            DAT_00481a58._5_1_ = 'o';
            DAT_00481a58._6_1_ = 'o';
            DAT_00481a58._7_1_ = 'd';
            DAT_00481a60._0_1_ = 'o';
            DAT_00481a60._1_1_ = 'c';
            DAT_00481a60._2_1_ = 'o';
            DAT_00481a60._3_1_ = 'm';
            DAT_00481a60._4_1_ = '_';
            DAT_00481a60._5_1_ = 't';
            DAT_00481a60._6_1_ = 't';
            DAT_00481a60._7_1_ = 't';
            DAT_00481a68._0_1_ = 't';
            DAT_00481a68._1_1_ = 't';
            DAT_00481a68._2_1_ = 'g';
            DAT_00481a68._3_1_ = 'o';
            DAT_00481a68._4_1_ = 'c';
            DAT_00481a68._5_1_ = 't';
            DAT_00481a68._6_1_ = 't';
            DAT_00481a68._7_1_ = 't';
            DAT_00481a70._0_1_ = 't';
            DAT_00481a70._1_1_ = 'c';
            DAT_00481a70._2_1_ = 'h';
            DAT_00481a70._3_1_ = 'e';
            DAT_00481a70._4_1_ = 'c';
            DAT_00481a70._5_1_ = 'k';
            DAT_00481a70._6_1_ = 'f';
            DAT_00481a70._7_1_ = 'i';
            DAT_00481a78._0_6_ = 0x6f6f675f656c;
            DAT_00481a78._6_2_ = 0x6f64;
            DAT_00481a80._0_6_ = 0x6e692e6d6f63;
            DAT_00481a80._6_2_ = 0x69;
          }
          else {
            iVar4 = access("/storage/usbotg/usbotg-sda1/goodocom_tttttgocttttcheckfile_goodocom.ini"
                           ,0);
            if (iVar4 == 0) {
              g_check_file_name = '/';
              g_check_file_name_1._0_1_ = 's';
              g_check_file_name_1._1_1_ = 't';
              g_check_file_name_1._2_1_ = 'o';
              g_check_file_name_1._3_1_ = 'r';
              g_check_file_name_1._4_1_ = 'a';
              g_check_file_name_1._5_1_ = 'g';
              g_check_file_name_1._6_1_ = 'e';
              DAT_00481a48._0_1_ = '/';
              DAT_00481a48._1_1_ = 'u';
              DAT_00481a48._2_1_ = 's';
              DAT_00481a48._3_1_ = 'b';
              DAT_00481a48._4_1_ = 'o';
              DAT_00481a48._5_1_ = 't';
              DAT_00481a48._6_1_ = 'g';
              DAT_00481a48._7_1_ = '/';
              DAT_00481a50._0_1_ = 'u';
              DAT_00481a50._1_1_ = 's';
              DAT_00481a50._2_1_ = 'b';
              DAT_00481a50._3_1_ = 'o';
              DAT_00481a50._4_1_ = 't';
              DAT_00481a50._5_1_ = 'g';
              DAT_00481a50._6_1_ = '-';
              DAT_00481a50._7_1_ = 's';
              DAT_00481a58._0_1_ = 'd';
              DAT_00481a58._1_1_ = 'a';
              DAT_00481a58._2_1_ = '1';
              DAT_00481a58._3_1_ = '/';
              DAT_00481a58._4_1_ = 'g';
              DAT_00481a58._5_1_ = 'o';
              DAT_00481a58._6_1_ = 'o';
              DAT_00481a58._7_1_ = 'd';
              DAT_00481a60._0_1_ = 'o';
              DAT_00481a60._1_1_ = 'c';
              DAT_00481a60._2_1_ = 'o';
              DAT_00481a60._3_1_ = 'm';
              DAT_00481a60._4_1_ = '_';
              DAT_00481a60._5_1_ = 't';
              DAT_00481a60._6_1_ = 't';
              DAT_00481a60._7_1_ = 't';
              DAT_00481a68._0_1_ = 't';
              DAT_00481a68._1_1_ = 't';
              DAT_00481a68._2_1_ = 'g';
              DAT_00481a68._3_1_ = 'o';
              DAT_00481a68._4_1_ = 'c';
              DAT_00481a68._5_1_ = 't';
              DAT_00481a68._6_1_ = 't';
              DAT_00481a68._7_1_ = 't';
              DAT_00481a70._0_1_ = 't';
              DAT_00481a70._1_1_ = 'c';
              DAT_00481a70._2_1_ = 'h';
              DAT_00481a70._3_1_ = 'e';
              DAT_00481a70._4_1_ = 'c';
              DAT_00481a70._5_1_ = 'k';
              DAT_00481a70._6_1_ = 'f';
              DAT_00481a70._7_1_ = 'i';
              DAT_00481a78._0_6_ = 0x6f6f675f656c;
              DAT_00481a78._6_2_ = 0x6f64;
              DAT_00481a80._0_6_ = 0x6e692e6d6f63;
              DAT_00481a80._6_2_ = 0x69;
            }
            else {
              iVar4 = access("/storage/usbotg/usbotg-sda2/goodocom_tttttgocttttcheckfile_goodocom.ini"
                             ,0);
              if (iVar4 == 0) {
                g_check_file_name = '/';
                g_check_file_name_1._0_1_ = 's';
                g_check_file_name_1._1_1_ = 't';
                g_check_file_name_1._2_1_ = 'o';
                g_check_file_name_1._3_1_ = 'r';
                g_check_file_name_1._4_1_ = 'a';
                g_check_file_name_1._5_1_ = 'g';
                g_check_file_name_1._6_1_ = 'e';
                DAT_00481a48._0_1_ = '/';
                DAT_00481a48._1_1_ = 'u';
                DAT_00481a48._2_1_ = 's';
                DAT_00481a48._3_1_ = 'b';
                DAT_00481a48._4_1_ = 'o';
                DAT_00481a48._5_1_ = 't';
                DAT_00481a48._6_1_ = 'g';
                DAT_00481a48._7_1_ = '/';
                DAT_00481a50._0_1_ = 'u';
                DAT_00481a50._1_1_ = 's';
                DAT_00481a50._2_1_ = 'b';
                DAT_00481a50._3_1_ = 'o';
                DAT_00481a50._4_1_ = 't';
                DAT_00481a50._5_1_ = 'g';
                DAT_00481a50._6_1_ = '-';
                DAT_00481a50._7_1_ = 's';
                DAT_00481a58._0_1_ = 'd';
                DAT_00481a58._1_1_ = 'a';
                DAT_00481a58._2_1_ = '2';
                DAT_00481a58._3_1_ = '/';
                DAT_00481a58._4_1_ = 'g';
                DAT_00481a58._5_1_ = 'o';
                DAT_00481a58._6_1_ = 'o';
                DAT_00481a58._7_1_ = 'd';
                DAT_00481a60._0_1_ = 'o';
                DAT_00481a60._1_1_ = 'c';
                DAT_00481a60._2_1_ = 'o';
                DAT_00481a60._3_1_ = 'm';
                DAT_00481a60._4_1_ = '_';
                DAT_00481a60._5_1_ = 't';
                DAT_00481a60._6_1_ = 't';
                DAT_00481a60._7_1_ = 't';
                DAT_00481a68._0_1_ = 't';
                DAT_00481a68._1_1_ = 't';
                DAT_00481a68._2_1_ = 'g';
                DAT_00481a68._3_1_ = 'o';
                DAT_00481a68._4_1_ = 'c';
                DAT_00481a68._5_1_ = 't';
                DAT_00481a68._6_1_ = 't';
                DAT_00481a68._7_1_ = 't';
                DAT_00481a70._0_1_ = 't';
                DAT_00481a70._1_1_ = 'c';
                DAT_00481a70._2_1_ = 'h';
                DAT_00481a70._3_1_ = 'e';
                DAT_00481a70._4_1_ = 'c';
                DAT_00481a70._5_1_ = 'k';
                DAT_00481a70._6_1_ = 'f';
                DAT_00481a70._7_1_ = 'i';
                DAT_00481a78._0_6_ = 0x6f6f675f656c;
                DAT_00481a78._6_2_ = 0x6f64;
                DAT_00481a80._0_6_ = 0x6e692e6d6f63;
                DAT_00481a80._6_2_ = 0x69;
              }
              else {
                iVar4 = access("/storage/usbotg/usbotg-udisk1/goodocom_tttttgocttttcheckfile_goodocom.ini"
                               ,0);
                if (iVar4 == 0) {
                  g_check_file_name = '/';
                  g_check_file_name_1._0_1_ = 's';
                  g_check_file_name_1._1_1_ = 't';
                  g_check_file_name_1._2_1_ = 'o';
                  g_check_file_name_1._3_1_ = 'r';
                  g_check_file_name_1._4_1_ = 'a';
                  g_check_file_name_1._5_1_ = 'g';
                  g_check_file_name_1._6_1_ = 'e';
                  DAT_00481a48._0_1_ = '/';
                  DAT_00481a48._1_1_ = 'u';
                  DAT_00481a48._2_1_ = 's';
                  DAT_00481a48._3_1_ = 'b';
                  DAT_00481a48._4_1_ = 'o';
                  DAT_00481a48._5_1_ = 't';
                  DAT_00481a48._6_1_ = 'g';
                  DAT_00481a48._7_1_ = '/';
                  DAT_00481a50._0_1_ = 'u';
                  DAT_00481a50._1_1_ = 's';
                  DAT_00481a50._2_1_ = 'b';
                  DAT_00481a50._3_1_ = 'o';
                  DAT_00481a50._4_1_ = 't';
                  DAT_00481a50._5_1_ = 'g';
                  DAT_00481a50._6_1_ = '-';
                  DAT_00481a50._7_1_ = 'u';
                  DAT_00481a58._0_1_ = 'd';
                  DAT_00481a58._1_1_ = 'i';
                  DAT_00481a58._2_1_ = 's';
                  DAT_00481a58._3_1_ = 'k';
                  DAT_00481a58._4_1_ = '1';
                  DAT_00481a58._5_1_ = '/';
                  DAT_00481a58._6_1_ = 'g';
                  DAT_00481a58._7_1_ = 'o';
                  DAT_00481a60._0_1_ = 'o';
                  DAT_00481a60._1_1_ = 'd';
                  DAT_00481a60._2_1_ = 'o';
                  DAT_00481a60._3_1_ = 'c';
                  DAT_00481a60._4_1_ = 'o';
                  DAT_00481a60._5_1_ = 'm';
                  DAT_00481a60._6_1_ = '_';
                  DAT_00481a60._7_1_ = 't';
                  DAT_00481a68._0_1_ = 't';
                  DAT_00481a68._1_1_ = 't';
                  DAT_00481a68._2_1_ = 't';
                  DAT_00481a68._3_1_ = 't';
                  DAT_00481a68._4_1_ = 'g';
                  DAT_00481a68._5_1_ = 'o';
                  DAT_00481a68._6_1_ = 'c';
                  DAT_00481a68._7_1_ = 't';
                  DAT_00481a70._0_1_ = 't';
                  DAT_00481a70._1_1_ = 't';
                  DAT_00481a70._2_1_ = 't';
                  DAT_00481a70._3_1_ = 'c';
                  DAT_00481a70._4_1_ = 'h';
                  DAT_00481a70._5_1_ = 'e';
                  DAT_00481a70._6_1_ = 'c';
                  DAT_00481a70._7_1_ = 'k';
                  DAT_00481a78._0_6_ = 0x675f656c6966;
                  DAT_00481a78._6_2_ = 0x6f6f;
                  DAT_00481a80._0_6_ = 0x2e6d6f636f64;
                  DAT_00481a80._6_2_ = 0x6e69;
                  DAT_00481a88._0_1_ = 'i';
                  DAT_00481a88._1_1_ = '\0';
                }
                else {
                  iVar4 = access("/storage/usbotg/usbotg-udisk2/goodocom_tttttgocttttcheckfile_goodocom.ini"
                                 ,0);
                  if (iVar4 == 0) {
                    g_check_file_name = '/';
                    g_check_file_name_1._0_1_ = 's';
                    g_check_file_name_1._1_1_ = 't';
                    g_check_file_name_1._2_1_ = 'o';
                    g_check_file_name_1._3_1_ = 'r';
                    g_check_file_name_1._4_1_ = 'a';
                    g_check_file_name_1._5_1_ = 'g';
                    g_check_file_name_1._6_1_ = 'e';
                    DAT_00481a48._0_1_ = '/';
                    DAT_00481a48._1_1_ = 'u';
                    DAT_00481a48._2_1_ = 's';
                    DAT_00481a48._3_1_ = 'b';
                    DAT_00481a48._4_1_ = 'o';
                    DAT_00481a48._5_1_ = 't';
                    DAT_00481a48._6_1_ = 'g';
                    DAT_00481a48._7_1_ = '/';
                    DAT_00481a50._0_1_ = 'u';
                    DAT_00481a50._1_1_ = 's';
                    DAT_00481a50._2_1_ = 'b';
                    DAT_00481a50._3_1_ = 'o';
                    DAT_00481a50._4_1_ = 't';
                    DAT_00481a50._5_1_ = 'g';
                    DAT_00481a50._6_1_ = '-';
                    DAT_00481a50._7_1_ = 'u';
                    DAT_00481a58._0_1_ = 'd';
                    DAT_00481a58._1_1_ = 'i';
                    DAT_00481a58._2_1_ = 's';
                    DAT_00481a58._3_1_ = 'k';
                    DAT_00481a58._4_1_ = '2';
                    DAT_00481a58._5_1_ = '/';
                    DAT_00481a58._6_1_ = 'g';
                    DAT_00481a58._7_1_ = 'o';
                    DAT_00481a60._0_1_ = 'o';
                    DAT_00481a60._1_1_ = 'd';
                    DAT_00481a60._2_1_ = 'o';
                    DAT_00481a60._3_1_ = 'c';
                    DAT_00481a60._4_1_ = 'o';
                    DAT_00481a60._5_1_ = 'm';
                    DAT_00481a60._6_1_ = '_';
                    DAT_00481a60._7_1_ = 't';
                    DAT_00481a68._0_1_ = 't';
                    DAT_00481a68._1_1_ = 't';
                    DAT_00481a68._2_1_ = 't';
                    DAT_00481a68._3_1_ = 't';
                    DAT_00481a68._4_1_ = 'g';
                    DAT_00481a68._5_1_ = 'o';
                    DAT_00481a68._6_1_ = 'c';
                    DAT_00481a68._7_1_ = 't';
                    DAT_00481a70._0_1_ = 't';
                    DAT_00481a70._1_1_ = 't';
                    DAT_00481a70._2_1_ = 't';
                    DAT_00481a70._3_1_ = 'c';
                    DAT_00481a70._4_1_ = 'h';
                    DAT_00481a70._5_1_ = 'e';
                    DAT_00481a70._6_1_ = 'c';
                    DAT_00481a70._7_1_ = 'k';
                    DAT_00481a78._0_6_ = 0x675f656c6966;
                    DAT_00481a78._6_2_ = 0x6f6f;
                    DAT_00481a80._0_6_ = 0x2e6d6f636f64;
                    DAT_00481a80._6_2_ = 0x6e69;
                    DAT_00481a88._0_1_ = 'i';
                    DAT_00481a88._1_1_ = '\0';
                  }
                  else {
                    iVar4 = access("/mnt/media_rw/usbotg-otg1/goodocom_tttttgocttttcheckfile_goodocom.ini"
                                   ,0);
                    if (iVar4 == 0) {
                      g_check_file_name = '/';
                      g_check_file_name_1._0_1_ = 'm';
                      g_check_file_name_1._1_1_ = 'n';
                      g_check_file_name_1._2_1_ = 't';
                      g_check_file_name_1._3_1_ = '/';
                      g_check_file_name_1._4_1_ = 'm';
                      g_check_file_name_1._5_1_ = 'e';
                      g_check_file_name_1._6_1_ = 'd';
                      DAT_00481a48._0_1_ = 'i';
                      DAT_00481a48._1_1_ = 'a';
                      DAT_00481a48._2_1_ = '_';
                      DAT_00481a48._3_1_ = 'r';
                      DAT_00481a48._4_1_ = 'w';
                      DAT_00481a48._5_1_ = '/';
                      DAT_00481a48._6_1_ = 'u';
                      DAT_00481a48._7_1_ = 's';
                      DAT_00481a50._0_1_ = 'b';
                      DAT_00481a50._1_1_ = 'o';
                      DAT_00481a50._2_1_ = 't';
                      DAT_00481a50._3_1_ = 'g';
                      DAT_00481a50._4_1_ = '-';
                      DAT_00481a50._5_1_ = 'o';
                      DAT_00481a50._6_1_ = 't';
                      DAT_00481a50._7_1_ = 'g';
                      DAT_00481a58._0_1_ = '1';
                      DAT_00481a58._1_1_ = '/';
                      DAT_00481a58._2_1_ = 'g';
                      DAT_00481a58._3_1_ = 'o';
                      DAT_00481a58._4_1_ = 'o';
                      DAT_00481a58._5_1_ = 'd';
                      DAT_00481a58._6_1_ = 'o';
                      DAT_00481a58._7_1_ = 'c';
                      DAT_00481a60._0_1_ = 'o';
                      DAT_00481a60._1_1_ = 'm';
                      DAT_00481a60._2_1_ = '_';
                      DAT_00481a60._3_1_ = 't';
                      DAT_00481a60._4_1_ = 't';
                      DAT_00481a60._5_1_ = 't';
                      DAT_00481a60._6_1_ = 't';
                      DAT_00481a60._7_1_ = 't';
                      DAT_00481a68._0_1_ = 'g';
                      DAT_00481a68._1_1_ = 'o';
                      DAT_00481a68._2_1_ = 'c';
                      DAT_00481a68._3_1_ = 't';
                      DAT_00481a68._4_1_ = 't';
                      DAT_00481a68._5_1_ = 't';
                      DAT_00481a68._6_1_ = 't';
                      DAT_00481a68._7_1_ = 'c';
                      DAT_00481a70._0_1_ = 'h';
                      DAT_00481a70._1_1_ = 'e';
                      DAT_00481a70._2_1_ = 'c';
                      DAT_00481a70._3_1_ = 'k';
                      DAT_00481a70._4_1_ = 'f';
                      DAT_00481a70._5_1_ = 'i';
                      DAT_00481a70._6_1_ = 'l';
                      DAT_00481a70._7_1_ = 'e';
                      DAT_00481a78._0_6_ = 0x6f646f6f675f;
                      DAT_00481a78._6_2_ = 0x6f63;
                      DAT_00481a80._0_6_ = 0x696e692e6d;
                    }
                    else {
                      iVar4 = access("/sd",0);
                      if (iVar4 == 0) {
                        sprintf(&g_check_file_name,"%s/goodocom_tttttgocttttcheckfile_goodocom.ini",
                                "/sd");
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        sprintf(&g_check_file_name,"/mnt/media_rw/%s/%s",(char *)local_390,
                "goodocom_tttttgocttttcheckfile_goodocom_botai.ini");
        pFVar1 = _stdout;
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-D] %04d search %s%s","gocpwd",(int)lVar5,&g_check_file_name,"\n"
                       );
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_2c8,0,0x200);
          local_3a8.tv_sec = 0;
          local_3a8.tv_usec = 0;
          local_398 = 0;
          gettimeofday(&tStack_3b8,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&tStack_3b8.tv_sec);
          strftime((char *)&local_3a8,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = tStack_3b8.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %ssearch %s",(char *)&local_3a8,_Var2 / 1000,
                   (int)lVar5,(int)lVar7,"goc  :",&g_check_file_name);
          (*func_printf_file)(local_2c8);
        }
        iVar4 = access(&g_check_file_name,0);
        pFVar1 = _stdout;
        if (iVar4 == 0) {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d found %s%s","gocpwd",(int)lVar5,&g_check_file_name,
                          "\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_2c8,0,0x200);
            local_3a8.tv_sec = 0;
            local_3a8.tv_usec = 0;
            local_398 = 0;
            gettimeofday(&tStack_3b8,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&tStack_3b8.tv_sec);
            strftime((char *)&local_3a8,0x14,"%Y-%m-%d %T",ptVar6);
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %sfound %s",(char *)&local_3a8,
                     tStack_3b8.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",&g_check_file_name);
            (*func_printf_file)(local_2c8);
          }
        }
        else {
          memset(&g_check_file_name,0,300);
        }
      }
    }
    param0 = _stderr;
    pFVar1 = _stdout;
    if (g_check_file_name == '\0') {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(param0,"[%s-E] %04d not find all check file%s","gocpwd",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if (iVar4 < 1) {
        uVar8 = 0xfffffffd;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar8 = 0xfffffffd;
      }
      else {
        memset(local_2c8,0,0x200);
        local_390[0] = 0;
        local_390[1] = 0;
        local_390[2] = 0;
        local_390[3] = 0;
        local_390[4] = 0;
        local_390[5] = 0;
        local_390[6] = 0;
        local_390[7] = 0;
        local_390[8] = 0;
        local_390[9] = 0;
        local_390[10] = 0;
        local_390[0xb] = 0;
        local_390[0xc] = 0;
        local_390[0xd] = 0;
        local_390[0xe] = 0;
        local_390[0xf] = 0;
        local_380 = local_380 & 0xffffffff00000000;
        gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&local_3a8.tv_sec);
        strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = local_3a8.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %snot find all check file",(char *)local_390,
                 _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(local_2c8);
        uVar8 = 0xfffffffd;
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d find check usb file%s","gocpwd",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_2c8,0,0x200);
        local_390[0] = 0;
        local_390[1] = 0;
        local_390[2] = 0;
        local_390[3] = 0;
        local_390[4] = 0;
        local_390[5] = 0;
        local_390[6] = 0;
        local_390[7] = 0;
        local_390[8] = 0;
        local_390[9] = 0;
        local_390[10] = 0;
        local_390[0xb] = 0;
        local_390[0xc] = 0;
        local_390[0xd] = 0;
        local_390[0xe] = 0;
        local_390[0xf] = 0;
        local_380 = local_380 & 0xffffffff00000000;
        gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&local_3a8.tv_sec);
        strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = local_3a8.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %sfind check usb file",(char *)local_390,
                 _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(local_2c8);
      }
      config_init_key(&g_check_file_name);
      pFVar1 = _stdout;
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-D] %04d update check usb file%s","gocpwd",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_2c8,0,0x200);
        local_390[0] = 0;
        local_390[1] = 0;
        local_390[2] = 0;
        local_390[3] = 0;
        local_390[4] = 0;
        local_390[5] = 0;
        local_390[6] = 0;
        local_390[7] = 0;
        local_390[8] = 0;
        local_390[9] = 0;
        local_390[10] = 0;
        local_390[0xb] = 0;
        local_390[0xc] = 0;
        local_390[0xd] = 0;
        local_390[0xe] = 0;
        local_390[0xf] = 0;
        local_380 = local_380 & 0xffffffff00000000;
        gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&local_3a8.tv_sec);
        strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = local_3a8.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %supdate check usb file",(char *)local_390,
                 _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(local_2c8);
      }
      iVar4 = config_key_read(param_2,&local_28,0x28);
      pFVar1 = _stdout;
      if (iVar4 == 0) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-D] %04d not have this sn%s","gocpwd",(int)lVar5,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_2c8,0,0x200);
          local_390[0] = 0;
          local_390[1] = 0;
          local_390[2] = 0;
          local_390[3] = 0;
          local_390[4] = 0;
          local_390[5] = 0;
          local_390[6] = 0;
          local_390[7] = 0;
          local_390[8] = 0;
          local_390[9] = 0;
          local_390[10] = 0;
          local_390[0xb] = 0;
          local_390[0xc] = 0;
          local_390[0xd] = 0;
          local_390[0xe] = 0;
          local_390[0xf] = 0;
          local_380 = local_380 & 0xffffffff00000000;
          gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
          ptVar6 = localtime(&local_3a8.tv_sec);
          strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = local_3a8.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %snot have this sn",(char *)local_390,
                   _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(local_2c8);
        }
        config_destroy();
        uVar8 = 0xffffffff;
      }
      else {
        sprintf(local_c8,"%s%s",param_1,param_2);
        sVar9 = strlen(local_c8);
        GOC_MD5_USBcheck(local_60,local_c8,sVar9 & 0xffffffff);
        for (iVar4 = 0; iVar4 < 0x10; iVar4 = iVar4 + 1) {
          sprintf((char *)(local_60 + (long)(iVar4 << 1) + 0x10),"%02x",(ulong)local_60[iVar4]);
        }
        iVar4 = strcmp((char *)(local_60 + 0x10),(char *)&local_28);
        pFVar1 = _stdout;
        if (iVar4 == 0) {
          local_390[0] = 0;
          local_390[1] = 0;
          local_390[2] = 0;
          local_390[3] = 0;
          local_390[4] = 0;
          local_390[5] = 0;
          local_390[6] = 0;
          local_390[7] = 0;
          local_390[8] = 0;
          local_390[9] = 0;
          local_390[10] = 0;
          local_390[0xb] = 0;
          local_390[0xc] = 0;
          local_390[0xd] = 0;
          local_390[0xe] = 0;
          local_390[0xf] = 0;
          local_380 = 0;
          uStack_378 = 0;
          local_2c8[0] = '\0';
          local_2c8[1] = '\0';
          local_2c8[2] = '\0';
          local_2c8[3] = '\0';
          local_2c8[4] = '\0';
          local_2c8[5] = '\0';
          local_2c8[6] = '\0';
          local_2c8[7] = '\0';
          local_2c8[8] = '\0';
          local_2c8[9] = '\0';
          local_2c8[10] = '\0';
          local_2c8[0xb] = '\0';
          local_2c8[0xc] = '\0';
          local_2c8[0xd] = '\0';
          local_2c8[0xe] = '\0';
          local_2c8[0xf] = '\0';
          local_2c8[0x10] = '\0';
          local_2c8[0x11] = '\0';
          local_2c8[0x12] = '\0';
          local_2c8[0x13] = '\0';
          local_2c8[0x14] = '\0';
          local_2c8[0x15] = '\0';
          local_2c8[0x16] = '\0';
          local_2c8[0x17] = '\0';
          local_2c8[0x18] = '\0';
          local_2c8[0x19] = '\0';
          local_2c8[0x1a] = '\0';
          local_2c8[0x1b] = '\0';
          local_2c8[0x1c] = '\0';
          local_2c8[0x1d] = '\0';
          local_2c8[0x1e] = '\0';
          local_2c8[0x1f] = '\0';
          local_2c8[0x20] = '\0';
          local_2c8[0x21] = '\0';
          local_2c8[0x22] = '\0';
          local_2c8[0x23] = '\0';
          local_2c8[0x24] = '\0';
          local_2c8[0x25] = '\0';
          local_2c8[0x26] = '\0';
          local_2c8[0x27] = '\0';
          generate_MD5_license(param_2,param_3,param_1,local_390);
          for (iVar4 = 0; iVar4 < 0x10; iVar4 = iVar4 + 1) {
            sprintf(local_2c8 + (iVar4 << 1),"%02x",(ulong)local_390[iVar4]);
          }
          sVar9 = strlen(local_2c8);
          save_server_database(local_2c8,sVar9 & 0xffffffff);
          config_destroy();
          pFVar1 = _stdout;
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d usb check successed%s","gocpwd",(int)lVar5,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if (iVar4 < 2) {
            uVar8 = 1;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar8 = 1;
          }
          else {
            memset(local_2c8,0,0x200);
            local_390[0] = 0;
            local_390[1] = 0;
            local_390[2] = 0;
            local_390[3] = 0;
            local_390[4] = 0;
            local_390[5] = 0;
            local_390[6] = 0;
            local_390[7] = 0;
            local_390[8] = 0;
            local_390[9] = 0;
            local_390[10] = 0;
            local_390[0xb] = 0;
            local_390[0xc] = 0;
            local_390[0xd] = 0;
            local_390[0xe] = 0;
            local_390[0xf] = 0;
            local_380 = local_380 & 0xffffffff00000000;
            gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&local_3a8.tv_sec);
            strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
            _Var2 = local_3a8.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %susb check successed",(char *)local_390,
                     _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(local_2c8);
            uVar8 = 1;
          }
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d check license fail%s","gocpwd",(int)lVar5,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_2c8,0,0x200);
            local_390[0] = 0;
            local_390[1] = 0;
            local_390[2] = 0;
            local_390[3] = 0;
            local_390[4] = 0;
            local_390[5] = 0;
            local_390[6] = 0;
            local_390[7] = 0;
            local_390[8] = 0;
            local_390[9] = 0;
            local_390[10] = 0;
            local_390[0xb] = 0;
            local_390[0xc] = 0;
            local_390[0xd] = 0;
            local_390[0xe] = 0;
            local_390[0xf] = 0;
            local_380 = local_380 & 0xffffffff00000000;
            gettimeofday(&local_3a8,(__timezone_ptr_t)0x0);
            ptVar6 = localtime(&local_3a8.tv_sec);
            strftime((char *)local_390,0x14,"%Y-%m-%d %T",ptVar6);
            _Var2 = local_3a8.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(local_2c8,0x1ff,"%s.%ld %04d %04d %scheck license fail",(char *)local_390,
                     _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(local_2c8);
          }
          config_destroy();
          uVar8 = 0xfffffffe;
        }
      }
    }
  }
  return uVar8;
}

