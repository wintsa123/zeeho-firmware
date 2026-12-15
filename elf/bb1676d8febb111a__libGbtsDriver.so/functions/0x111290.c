// 功能：判断是否为 goodocom_dev。
// rea decompile_all
// name: is_goodocom_dev
// address: 0x111290
// body: available
// range: 0x111290-0x111e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 is_goodocom_dev(ushort *param_1,void *param_2)

{
  uint param4;
  uint uVar1;
  uint uVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  int iVar5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  size_t sVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  ushort local_2b8;
  undefined1 local_2b6;
  undefined2 local_2b0;
  undefined1 local_2ae;
  char *pcStack_2a8;
  timeval tStack_2a0;
  undefined2 local_290;
  undefined2 uStack_28e;
  undefined2 uStack_28c;
  undefined2 uStack_28a;
  undefined2 uStack_288;
  undefined6 uStack_286;
  undefined4 local_280;
  ulong local_278 [2];
  undefined4 local_268;
  timeval local_260;
  undefined4 local_250;
  undefined1 local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  ulong local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined2 local_218;
  char local_210 [512];
  byte local_10 [16];
  
  pFVar3 = _stderr;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_10[4] = 0;
  local_10[5] = 0;
  local_10[6] = 0;
  local_10[7] = 0;
  local_10[8] = 0;
  local_10[9] = 0;
  local_10[10] = 0;
  local_10[0xb] = 0;
  local_10[0xc] = 0;
  local_10[0xd] = 0;
  local_10[0xe] = 0;
  local_10[0xf] = 0;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar3,"[%s-E] %04d check_type:%d 20250605%s","gocpwd",(int)lVar7,check_type,"\n")
  ;
  iVar5 = driver_get_log_level(iVar5);
  if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_248 = 0;
    uStack_240 = 0;
    local_238 = local_238 & 0xffffffff00000000;
    gettimeofday(&local_260,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&local_260.tv_sec);
    strftime((char *)&local_248,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = local_260.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %scheck_type:%d 20250605",(char *)&local_248,
             _Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :",check_type);
    (*func_printf_file)(local_210);
  }
  lVar7 = FUN_0010e0a0(param_1,"d49d9d");
  if (lVar7 != 0) {
    local_260.tv_sec = 0;
    local_260.tv_usec = 0;
    local_250 = 0;
    local_24c = 0;
    local_290 = 0;
    uStack_28e = 0;
    uStack_28c = 0;
    uStack_28a = 0;
    uStack_288 = 0;
    uStack_286 = 0;
    local_280 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    local_2b6 = 0;
    local_2b8 = param_1[3];
    lVar7 = strtol((char *)&local_2b8,&pcStack_2a8,0x10);
    param4 = (uint)lVar7 & 0xc0;
    local_290 = (undefined2)*(undefined4 *)param_1;
    uStack_28e = (undefined2)*(undefined4 *)(param_1 + 1);
    uStack_28c = (undefined2)((uint)*(undefined4 *)(param_1 + 1) >> 0x10);
    uStack_28a = (undefined2)*(undefined4 *)(param_1 + 4);
    uStack_288 = (undefined2)((uint)*(undefined4 *)(param_1 + 4) >> 0x10);
    snprintf((char *)&local_260,0x15,"%s\n",(char *)&local_290);
    sVar10 = strlen((char *)&local_260);
    FACTORY_ADDR_MD5(local_10,&local_260,sVar10 & 0xffffffff);
    iVar14 = 0;
    for (iVar5 = 0; iVar5 < 0x10; iVar5 = iVar5 + 1) {
      iVar6 = snprintf(local_210 + (long)iVar14 + -0x38,0x32 - (long)iVar14,"%02x",
                       (ulong)local_10[iVar5]);
      iVar14 = iVar14 + iVar6;
    }
    local_2ae = 0;
    local_2b0 = uStack_240._1_2_;
    uVar11 = strtol((char *)&local_2b0,&pcStack_2a8,0x10);
    pFVar3 = _stderr;
    uVar1 = (uint)(uVar11 >> 4);
    uVar2 = -(uVar1 & 0xf);
    uVar1 = uVar1 & 3;
    if (-1 < (int)uVar2) {
      uVar1 = -(uVar2 & 3);
    }
    uVar1 = uVar1 * 0x40;
    lVar9 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d check:0x%x,out:0x%x\n%s","gocpwd",(int)lVar9,param4,uVar1,""
                   );
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_210,0,0x200);
      local_278[0] = 0;
      local_278[1] = 0;
      local_268 = 0;
      gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2a0.tv_sec);
      strftime((char *)local_278,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = tStack_2a0.tv_usec;
      lVar9 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %scheck:0x%x,out:0x%x\n",(char *)local_278,
               _Var4 / 1000,(int)lVar9,(int)lVar12,"goc  :",(uint)lVar7 & 0xc0,uVar1);
      (*func_printf_file)(local_210);
    }
    pFVar3 = _stderr;
    if (param4 == uVar1) {
      DAT_0047e990 = 0xdacc;
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d -----> goodocom pub\n%s","gocpwd",(int)lVar7,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(local_210,0,0x200);
        local_278[0] = 0;
        local_278[1] = 0;
        local_268 = 0;
        gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2a0.tv_sec);
        strftime((char *)local_278,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_210,0x1ff,"%s.%ld %04d %04d %s-----> goodocom pub\n",(char *)local_278,
                 tStack_2a0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_210);
      }
      create_gocaec_auth_server();
      return 1;
    }
  }
  iVar5 = driver_get_module();
  if ((iVar5 == 0x820b) &&
     ((((((iVar5 = strcmp((char *)param_1,"8c882b23cfe5"), iVar5 == 0 ||
          (iVar5 = strcmp((char *)param_1,"8c882b2324fb"), iVar5 == 0)) ||
         (iVar5 = strcmp((char *)param_1,"8c882b23243f"), iVar5 == 0)) ||
        (((iVar5 = strcmp((char *)param_1,"8c882b2324fa"), iVar5 == 0 ||
          (iVar5 = strcmp((char *)param_1,"8c882b43b9c2"), iVar5 == 0)) ||
         ((iVar5 = strcmp((char *)param_1,"8c882b2324fc"), iVar5 == 0 ||
          ((iVar5 = strcmp((char *)param_1,"8c882b43b9d0"), iVar5 == 0 ||
           (iVar5 = strcmp((char *)param_1,"8c882b232502"), iVar5 == 0)))))))) ||
       (iVar5 = strcmp((char *)param_1,"8c882b232503"), iVar5 == 0)) ||
      (((iVar5 = strcmp((char *)param_1,"8c882b439064"), iVar5 == 0 ||
        (iVar5 = strcmp((char *)param_1,"8c882b23c58f"), iVar5 == 0)) ||
       (iVar5 = strcmp((char *)param_1,"8c882b43b9c4"), iVar5 == 0)))))) {
    pFVar3 = _stdout;
    DAT_0047e990 = 0xdacc;
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-D] %04d super module%s","gocpwd",(int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 2) {
      return 1;
    }
    if (func_printf_file == (code *)0x0) {
      return 1;
    }
    memset(local_210,0,0x200);
    local_248 = 0;
    uStack_240 = 0;
    local_238 = local_238 & 0xffffffff00000000;
    gettimeofday(&local_260,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&local_260.tv_sec);
    strftime((char *)&local_248,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = local_260.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %ssuper module",(char *)&local_248,_Var4 / 1000,
             (int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_210);
    return 1;
  }
  if (check_type == 0xfe) {
    if (param_2 == (void *)0x0) {
      return 0;
    }
    iVar5 = driver_get_module();
    if (iVar5 == 0x8b01) {
      FACTORY_Soldier_MD5(local_10,param_1,6);
    }
    else {
      FACTORY_BE_MD5(local_10,param_1,6);
    }
    print_hex(&DAT_001f8c10,param_2,0x10);
    print_hex(&DAT_001f8c18,local_10,0x10);
    iVar5 = memcmp(local_10,param_2,0x10);
    if (iVar5 == 0) {
      DAT_0047e990 = 0xdacc;
      return 1;
    }
  }
  else {
    local_210[0] = '\0';
    local_210[1] = '\0';
    local_210[2] = '\0';
    local_210[3] = '\0';
    local_210[4] = '\0';
    local_210[5] = '\0';
    local_210[6] = '\0';
    local_210[7] = '\0';
    local_210[8] = '\0';
    local_210[9] = '\0';
    local_210[10] = '\0';
    local_210[0xb] = '\0';
    local_210[0xc] = '\0';
    local_210[0xd] = '\0';
    local_210[0xe] = '\0';
    local_210[0xf] = '\0';
    local_210[0x10] = '\0';
    local_210[0x11] = '\0';
    local_210[0x12] = '\0';
    local_210[0x13] = '\0';
    local_210[0x14] = '\0';
    local_210[0x15] = '\0';
    local_210[0x16] = '\0';
    local_210[0x17] = '\0';
    local_210[0x18] = '\0';
    local_210[0x19] = '\0';
    local_210[0x1a] = '\0';
    local_210[0x1b] = '\0';
    local_210[0x1c] = '\0';
    local_210[0x1d] = '\0';
    local_210[0x1e] = '\0';
    local_210[0x1f] = '\0';
    local_210[0x20] = '\0';
    local_210[0x21] = '\0';
    local_210[0x22] = '\0';
    local_210[0x23] = '\0';
    local_210[0x24] = '\0';
    local_210[0x25] = '\0';
    local_210[0x26] = '\0';
    local_210[0x27] = '\0';
    local_210[0x28] = '\0';
    local_210[0x29] = '\0';
    local_210[0x2a] = '\0';
    local_210[0x2b] = '\0';
    local_210[0x2c] = '\0';
    local_210[0x2d] = '\0';
    local_210[0x2e] = '\0';
    local_210[0x2f] = '\0';
    local_210[0x30] = '\0';
    local_210[0x31] = '\0';
    local_278[0] = local_278[0] & 0xffffffffff000000;
    uStack_240 = 0;
    local_238 = local_238 & 0xffffffff00000000;
    local_248 = (ulong)*param_1;
    local_260.tv_sec =
         CONCAT62((int6)((ulong)local_260.tv_sec >> 0x10),param_1[1]) & 0xffffffffff00ffff;
    sprintf((char *)((long)&local_248 + 2),"%s\n",(char *)(param_1 + 2));
    sVar10 = strlen((char *)&local_248);
    FACTORY_ADDR_MD5(local_10,&local_248,sVar10 & 0xffffffff);
    iVar14 = 0;
    for (iVar5 = 0; iVar5 < 0x10; iVar5 = iVar5 + 1) {
      iVar6 = snprintf(local_210 + iVar14,0x32 - (long)iVar14,"%02x",(ulong)local_10[iVar5]);
      iVar14 = iVar14 + iVar6;
    }
    if (check_type < 0xb) {
      local_278[0] = CONCAT62(local_278[0]._2_6_,*(undefined2 *)(local_210 + check_type));
    }
    else {
      sprintf((char *)local_278,"%02x",(ulong)(byte)check_type);
    }
    iVar5 = strcmp((char *)local_278,(char *)&local_260);
    if (iVar5 == 0) {
      DAT_0047e990 = 0xdacc;
      create_gocaec_auth_server();
      return 1;
    }
  }
  iVar5 = driver_get_module();
  pFVar3 = _stderr;
  if (iVar5 == 0x8302) {
    uVar13 = 1;
  }
  else {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d not goodocom dev:%d%s","gocpwd",(int)lVar7,check_type,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_210,0,0x200);
      local_248 = 0;
      uStack_240 = 0;
      local_238 = local_238 & 0xffffffff00000000;
      gettimeofday(&local_260,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&local_260.tv_sec);
      strftime((char *)&local_248,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = local_260.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %snot goodocom dev:%d",(char *)&local_248,
               _Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :",check_type);
      (*func_printf_file)(local_210);
    }
    pFVar3 = _stderr;
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d hex:%s%s","gocpwd",(int)lVar7,(char *)param_1,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      uVar13 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar13 = 0;
    }
    else {
      memset(local_210,0,0x200);
      local_248 = 0;
      uStack_240 = 0;
      local_238 = local_238 & 0xffffffff00000000;
      gettimeofday(&local_260,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&local_260.tv_sec);
      strftime((char *)&local_248,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = local_260.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %shex:%s",(char *)&local_248,_Var4 / 1000,
               (int)lVar7,(int)lVar9,"goc  :",(char *)param_1);
      (*func_printf_file)(local_210);
      uVar13 = 0;
    }
  }
  return uVar13;
}

