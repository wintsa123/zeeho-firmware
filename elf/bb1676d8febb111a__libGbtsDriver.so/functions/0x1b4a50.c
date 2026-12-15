// 功能：发送 next_cmd。
// rea decompile_all
// name: send_next_cmd
// address: 0x1b4a50
// body: available
// range: 0x1b4a50-0x1b58cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b58b0 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_next_cmd(void)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  int local_330 [2];
  timeval tStack_328;
  char local_318 [24];
  char local_300 [512];
  byte local_100;
  undefined1 auStack_ff [255];
  
  pFVar2 = _stderr;
  pFVar1 = _stdout;
  if (DAT_004b9c80 == 0) {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d %s patching:%d%s","GOC",(int)lVar7,"send_next_cmd",
                    (uint)DAT_004b9c80,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_300,0x1ff,"%s.%ld %04d %04d %s%s patching:%d",local_318,tStack_328.tv_usec / 1000
             ,(int)lVar7,(int)lVar9,"goc  :","send_next_cmd",(uint)DAT_004b9c80);
    (*func_printf_file)(local_300);
    return;
  }
  if (patch_done != 0) {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d %s patch_done:%d%s","GOC",(int)lVar7,"send_next_cmd",
                    patch_done,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_300,0x1ff,"%s.%ld %04d %04d %s%s patch_done:%d",local_318,
             tStack_328.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :","send_next_cmd",patch_done);
    (*func_printf_file)(local_300);
    return;
  }
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar1,"[%s-D] %04d cur_index=%d MAX_INDEX=%d%s","GOC",(int)lVar7,DAT_0047ecf0,
                  DAT_004b9c78,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
    _Var3 = tStack_328.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_300,0x1ff,"%s.%ld %04d %04d %scur_index=%d MAX_INDEX=%d",local_318,_Var3 / 1000,
             (int)lVar7,(int)lVar9,"goc  :",DAT_0047ecf0,DAT_004b9c78);
    (*func_printf_file)(local_300);
  }
  pFVar2 = _stderr;
  pFVar1 = _stdout;
  if (DAT_0047ecf0 == -9) {
    local_300[0] = '\x10';
    local_300[1] = '8';
    local_300[2] = '\x04';
    local_300[3] = '(';
    local_300[4] = 0x80;
    send_hci_cmd(0xfffffc61,5,local_300);
    return;
  }
  if (DAT_0047ecf0 == -1) {
    send_hci_cmd(0x1001,0,0);
    return;
  }
  if (DAT_0047ecf0 == -2) {
    send_hci_cmd(0xfffffc6d,0,0);
    return;
  }
  if (DAT_0047ecf0 == -3) {
    send_hci_cmd(0x1001,0,0);
    return;
  }
  if (DAT_0047ecf0 == -8) {
    send_hci_cmd(0xc14,0,0);
    return;
  }
  if (DAT_0047ecf0 == -5) {
    send_hci_cmd(0x1009,0,0);
    return;
  }
  if (DAT_0047ecf0 != -6) {
    if (DAT_0047ecf0 < 0) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-E] %04d patch error,unkown cur_index=%d%s","GOC",(int)lVar7,
                      DAT_0047ecf0,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(local_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_300,0x1ff,"%s.%ld %04d %04d %spatch error,unkown cur_index=%d",local_318,
                 tStack_328.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",DAT_0047ecf0);
        (*func_printf_file)(local_300);
      }
                    /* WARNING: Subroutine does not return */
      exit(-4);
    }
    local_100 = (byte)DAT_0047ecf0;
    if (DAT_0047ecf0 < DAT_004b9c78) {
      if (0x7f < DAT_0047ecf0) {
        local_100 = local_100 + 1 & 0x7f;
      }
      memcpy(auStack_ff,(void *)(DAT_004b9c70 + DAT_0047ecf0 * 0xfc),0xfc);
      send_hci_cmd(0xfffffc20,0xfffffffd,&local_100);
      return;
    }
    if (DAT_0047ecf0 != DAT_004b9c78) {
      if (DAT_004b9c84 != 0) {
        (**(code **)(g_profile_func + 0xf0))(DAT_004b9c84,0,0);
        DAT_004b9c84 = 0;
      }
      DAT_0047ecf0 = 0xfffffffd;
      send_hci_cmd(0x1001,0,0);
      return;
    }
    if (0x7f < DAT_0047ecf0) {
      local_100 = local_100 + 1;
    }
    local_100 = local_100 | 0x80;
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar1,"[%s-D] %04d last index:%02x%s","GOC",(int)lVar7,(uint)local_100,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = tStack_328.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_300,0x1ff,"%s.%ld %04d %04d %slast index:%02x",local_318,_Var3 / 1000,
               (int)lVar7,(int)lVar9,"goc  :",(uint)local_100);
      (*func_printf_file)(local_300);
    }
    uVar6 = (uint)DAT_004b9c68 + ((DAT_004b9c68 >> 2) / 0x3f) * -0xfc;
    if ((uVar6 & 0xffff) != 0) {
      memcpy(auStack_ff,(void *)(DAT_004b9c70 + DAT_0047ecf0 * 0xfc),(ulong)(ushort)uVar6);
    }
    send_hci_cmd(0xfffffc20,(uVar6 & 0xffff) + 1,&local_100);
    cVar4 = driver_is_flow_control();
    pFVar1 = _stdout;
    if (cVar4 != '\x01') {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d not reset uart%s","GOC",(int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 2) {
        return;
      }
      if (func_printf_file == (code *)0x0) {
        return;
      }
      memset(local_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_300,0x1ff,"%s.%ld %04d %04d %snot reset uart",local_318,
               tStack_328.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_300);
      return;
    }
    iVar5 = driver_get_module();
    if ((iVar5 == 0x8206) || (iVar5 = driver_get_module(), iVar5 == 0x8207)) {
      cVar4 = driver_is_flow_control();
      if (cVar4 != '\x01') {
        return;
      }
      iVar5 = driver_get_module();
      if (iVar5 != 0x8206) {
        return;
      }
    }
    DAT_004b9c84 = (**(code **)(g_profile_func + 0xe8))(350000,FUN_001b5d30,0,0);
    return;
  }
  local_330[0] = 0x6004;
  uVar6 = driver_get_baudrate();
  pFVar1 = _stdout;
  if (uVar6 == 1500000) {
    local_330[0] = 0x4928002;
    goto LAB_001b5348;
  }
  if ((int)uVar6 < 0x16e361) {
    if (uVar6 == 0x70800) {
      local_330[0] = 0x252c005;
      goto LAB_001b5348;
    }
    if (uVar6 == 1000000) {
      local_330[0] = 0x5004;
      goto LAB_001b5348;
    }
    if (uVar6 == 0x1c200) {
      local_330[0] = 0x252c014;
      goto LAB_001b5348;
    }
  }
  else {
    if (uVar6 == 3000000) {
      local_330[0] = 0x8001;
      goto LAB_001b5348;
    }
    if (uVar6 == 0x319750) {
      local_330[0] = 0x7001;
      goto LAB_001b5348;
    }
    if (uVar6 == 2000000) {
      local_330[0] = 0x5002;
      goto LAB_001b5348;
    }
  }
  if (uVar6 == 1000000) {
    iVar5 = 0x5004;
  }
  else if (uVar6 < 0xf4241) {
    if (uVar6 == 0x70800) {
      iVar5 = 0x6008;
    }
    else if (uVar6 < 0x70800) {
      if (uVar6 == 0x1c200) {
        iVar5 = 0x701d;
      }
      else {
        if (uVar6 != 0x38400) goto LAB_001b5200;
        iVar5 = 0x6010;
      }
    }
    else if (uVar6 == 500000) {
      iVar5 = 0x5008;
    }
    else if (uVar6 == 0xe1000) {
      iVar5 = 0x6004;
    }
    else {
LAB_001b5200:
      iVar5 = 0;
    }
  }
  else if (uVar6 == 2000000) {
    iVar5 = 0x5002;
  }
  else if (uVar6 < 0x1e8481) {
    if (uVar6 == 0x151800) {
      iVar5 = 0x2aa9002;
    }
    else {
      if (uVar6 != 1500000) goto LAB_001b5200;
      iVar5 = 0x4928002;
    }
  }
  else if (uVar6 == 0x319750) {
    iVar5 = 0x7001;
  }
  else if (uVar6 == 4000000) {
    iVar5 = 0x5001;
  }
  else {
    if (uVar6 != 3000000) goto LAB_001b5200;
    iVar5 = 0x8001;
  }
  if (iVar5 != 0) {
    local_330[0] = iVar5;
  }
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar1,"[%s-D] %04d default band t:%d%s","GOC",(int)lVar7,uVar6,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_300,0x1ff,"%s.%ld %04d %04d %sdefault band t:%d",local_318,
             tStack_328.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",uVar6);
    (*func_printf_file)(local_300);
  }
  print_hex("hex_bandrate:",local_330,4);
LAB_001b5348:
  send_hci_cmd(0xfffffc17,4,local_330);
  return;
}

