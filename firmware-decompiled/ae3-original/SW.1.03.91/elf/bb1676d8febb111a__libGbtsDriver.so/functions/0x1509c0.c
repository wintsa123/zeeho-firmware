// 功能：功能未能确认；可见对 driver_send_register、driver_get_customer_id 的调用。
// rea decompile_all
// name: hardware_data
// address: 0x1509c0
// body: available
// range: 0x1509c0-0x150edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hardware_data(void)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  size_t sVar7;
  timeval tStack_288;
  char local_278 [24];
  char acStack_260 [512];
  char local_60 [40];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  local_60[0x10] = '\0';
  local_60[0x11] = '\0';
  local_60[0x12] = '\0';
  local_60[0x13] = '\0';
  local_60[0x14] = '\0';
  local_60[0x15] = '\0';
  local_60[0x16] = '\0';
  local_60[0x17] = '\0';
  local_60[0x18] = '\0';
  local_60[0x19] = '\0';
  local_60[0x1a] = '\0';
  local_60[0x1b] = '\0';
  local_60[0x1c] = '\0';
  local_60[0x1d] = '\0';
  local_60[0x1e] = '\0';
  local_60[0x1f] = '\0';
  local_60[0x20] = '\0';
  local_60[0x21] = '\0';
  local_60[0x22] = '\0';
  local_60[0x23] = '\0';
  local_60[0x24] = '\0';
  local_60[0x25] = '\0';
  local_60[0x26] = '\0';
  local_60[0x27] = '\0';
  driver_send_register(1);
  driver_get_customer_id();
  set_cusetom_id();
  param0 = _stderr;
  pFVar1 = _stdout;
  if (g_custom_code == '\0') {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(param0,"[%s-E] %04d please input customer id x%s","gocpwd",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_260,0,0x200);
      local_278[0] = '\0';
      local_278[1] = '\0';
      local_278[2] = '\0';
      local_278[3] = '\0';
      local_278[4] = '\0';
      local_278[5] = '\0';
      local_278[6] = '\0';
      local_278[7] = '\0';
      local_278[8] = '\0';
      local_278[9] = '\0';
      local_278[10] = '\0';
      local_278[0xb] = '\0';
      local_278[0xc] = '\0';
      local_278[0xd] = '\0';
      local_278[0xe] = '\0';
      local_278[0xf] = '\0';
      local_278[0x10] = '\0';
      local_278[0x11] = '\0';
      local_278[0x12] = '\0';
      local_278[0x13] = '\0';
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_288.tv_sec);
      strftime(local_278,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %splease input customer id x",local_278,
               tStack_288.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_260);
    }
  }
  else {
    if ((char)DAT_0047f520 == '\0') {
      memset(&DAT_0047f520,0,0xfa);
      DAT_0047f520._0_1_ = '/';
      DAT_0047f520._1_1_ = 's';
      DAT_0047f520._2_1_ = 't';
      DAT_0047f520._3_1_ = 'o';
      DAT_0047f520._4_1_ = 'r';
      DAT_0047f520._5_1_ = 'a';
      DAT_0047f520._6_1_ = 'g';
      DAT_0047f520._7_1_ = 'e';
      DAT_0047f528._0_1_ = '/';
      DAT_0047f528._1_1_ = 'e';
      DAT_0047f528._2_1_ = 'm';
      DAT_0047f528._3_1_ = 'u';
      DAT_0047f528._4_1_ = 'l';
      DAT_0047f528._5_1_ = 'a';
      DAT_0047f528._6_1_ = 't';
      DAT_0047f528._7_1_ = 'e';
      DAT_0047f530._0_1_ = 'd';
      DAT_0047f530._1_1_ = '/';
      DAT_0047f530._2_1_ = '0';
      DAT_0047f530._3_1_ = '/';
      DAT_0047f530._4_1_ = '.';
      DAT_0047f530._5_1_ = 'g';
      DAT_0047f530._6_1_ = 'o';
      DAT_0047f530._7_1_ = 'c';
      DAT_0047f538._0_1_ = '_';
      DAT_0047f538._1_1_ = 'd';
      DAT_0047f538._2_1_ = 'a';
      DAT_0047f538._3_1_ = 't';
      DAT_0047f538._4_1_ = 'a';
      DAT_0047f538._5_1_ = 'b';
      DAT_0047f538._6_1_ = 'a';
      DAT_0047f538._7_1_ = 's';
      DAT_0047f540._0_1_ = 'e';
      DAT_0047f540._1_1_ = '\0';
      memset(&DAT_0047f620,0,0xfa);
      DAT_0047f620._0_1_ = '/';
      DAT_0047f620._1_1_ = 's';
      DAT_0047f620._2_1_ = 't';
      DAT_0047f620._3_1_ = 'o';
      DAT_0047f620._4_1_ = 'r';
      DAT_0047f620._5_1_ = 'a';
      DAT_0047f620._6_1_ = 'g';
      DAT_0047f620._7_1_ = 'e';
      DAT_0047f628._0_1_ = '/';
      DAT_0047f628._1_1_ = 'e';
      DAT_0047f628._2_1_ = 'm';
      DAT_0047f628._3_1_ = 'u';
      DAT_0047f628._4_1_ = 'l';
      DAT_0047f628._5_1_ = 'a';
      DAT_0047f628._6_1_ = 't';
      DAT_0047f628._7_1_ = 'e';
      DAT_0047f630._0_1_ = 'd';
      DAT_0047f630._1_1_ = '\0';
    }
    else {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d path:%s x%s","gocpwd",(int)lVar4,(char *)&DAT_0047f620,
                      "\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_260,0,0x200);
        local_278[0] = '\0';
        local_278[1] = '\0';
        local_278[2] = '\0';
        local_278[3] = '\0';
        local_278[4] = '\0';
        local_278[5] = '\0';
        local_278[6] = '\0';
        local_278[7] = '\0';
        local_278[8] = '\0';
        local_278[9] = '\0';
        local_278[10] = '\0';
        local_278[0xb] = '\0';
        local_278[0xc] = '\0';
        local_278[0xd] = '\0';
        local_278[0xe] = '\0';
        local_278[0xf] = '\0';
        local_278[0x10] = '\0';
        local_278[0x11] = '\0';
        local_278[0x12] = '\0';
        local_278[0x13] = '\0';
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_288.tv_sec);
        strftime(local_278,0x14,"%Y-%m-%d %T",ptVar5);
        _Var2 = tStack_288.tv_usec;
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %spath:%s x",local_278,_Var2 / 1000,(int)lVar4,
                 (int)lVar6,"goc  :",(char *)&DAT_0047f620);
        (*func_printf_file)(acStack_260);
      }
    }
    FUN_0013c088(0);
    pFVar1 = _stdout;
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d auth get imei over x%s","gocpwd",(int)lVar4,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_260,0,0x200);
      local_278[0] = '\0';
      local_278[1] = '\0';
      local_278[2] = '\0';
      local_278[3] = '\0';
      local_278[4] = '\0';
      local_278[5] = '\0';
      local_278[6] = '\0';
      local_278[7] = '\0';
      local_278[8] = '\0';
      local_278[9] = '\0';
      local_278[10] = '\0';
      local_278[0xb] = '\0';
      local_278[0xc] = '\0';
      local_278[0xd] = '\0';
      local_278[0xe] = '\0';
      local_278[0xf] = '\0';
      local_278[0x10] = '\0';
      local_278[0x11] = '\0';
      local_278[0x12] = '\0';
      local_278[0x13] = '\0';
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_288.tv_sec);
      strftime(local_278,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_260,0x1ff,"%s.%ld %04d %04d %sauth get imei over x",local_278,
               tStack_288.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_260);
    }
    iVar3 = find_auth_database_local();
    if (iVar3 == 1) {
      DAT_0047f61c = 1;
      driver_send_register(0);
    }
    else {
      generate_MD5_license(&DAT_0047f720,&DAT_0047f788,&g_custom_code,&local_38);
      for (iVar3 = 0; iVar3 < 0x10; iVar3 = iVar3 + 1) {
        sprintf(local_60 + (iVar3 << 1),"%02x",(ulong)(byte)local_60[(long)iVar3 + 0x28]);
      }
      sVar7 = strlen(local_60);
      save_server_database(local_60,sVar7 & 0xffffffff);
      DAT_0047f61c = 1;
      driver_send_register(0);
    }
  }
  return;
}

