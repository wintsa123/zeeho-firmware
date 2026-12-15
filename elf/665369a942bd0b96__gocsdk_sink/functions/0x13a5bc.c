// 功能：功能未能确认；可见对 snprintf、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0013a5bc
// address: 0x13a5bc
// body: available
// range: 0x13a5bc-0x13ab63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13ab60 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013a5bc(long param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  timeval tStack_8b8;
  tm local_8a8;
  char local_870 [2152];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  local_870[0] = '\0';
  local_870[1] = '\0';
  local_870[2] = '\0';
  local_870[3] = '\0';
  local_870[4] = '\0';
  local_870[5] = '\0';
  local_870[6] = '\0';
  local_870[7] = '\0';
  local_870[8] = '\0';
  local_870[9] = '\0';
  local_870[10] = '\0';
  local_870[0xb] = '\0';
  local_870[0xc] = '\0';
  local_870[0xd] = '\0';
  local_870[0xe] = '\0';
  local_870[0xf] = '\0';
  local_870[0x10] = '\0';
  local_870[0x11] = '\0';
  local_870[0x12] = '\0';
  local_870[0x13] = '\0';
  local_870[0x14] = '\0';
  local_870[0x15] = '\0';
  local_870[0x16] = '\0';
  local_870[0x17] = '\0';
  local_870[0x18] = '\0';
  local_870[0x19] = '\0';
  local_870[0x1a] = '\0';
  local_870[0x1b] = '\0';
  local_870[0x1c] = '\0';
  local_870[0x1d] = '\0';
  local_870[0x1e] = '\0';
  local_870[0x1f] = '\0';
  iVar4 = snprintf(local_870,0x20,"%02d",(ulong)param_2,&__stack_chk_guard,0);
  cVar3 = FUN_0011d214(iVar4);
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    pcVar1 = local_870 + 0x60;
    local_870[0x20] = '\0';
    local_870[0x21] = '\0';
    local_870[0x22] = '\0';
    local_870[0x23] = '\0';
    local_870[0x24] = '\0';
    local_870[0x25] = '\0';
    local_870[0x26] = '\0';
    local_870[0x27] = '\0';
    local_870[0x28] = '\0';
    local_870[0x29] = '\0';
    local_870[0x2a] = '\0';
    local_870[0x2b] = '\0';
    local_870[0x2c] = '\0';
    local_870[0x2d] = '\0';
    local_870[0x2e] = '\0';
    local_870[0x2f] = '\0';
    local_870[0x30] = '\0';
    local_870[0x31] = '\0';
    local_870[0x32] = '\0';
    local_870[0x33] = '\0';
    local_870[0x34] = '\0';
    local_870[0x35] = '\0';
    local_870[0x36] = '\0';
    local_870[0x37] = '\0';
    local_870[0x38] = '\0';
    local_870[0x39] = '\0';
    local_870[0x3a] = '\0';
    local_870[0x3b] = '\0';
    local_870[0x3c] = '\0';
    local_870[0x3d] = '\0';
    local_870[0x3e] = '\0';
    local_870[0x3f] = '\0';
    local_870[0x40] = '\0';
    local_870[0x41] = '\0';
    local_870[0x42] = '\0';
    local_870[0x43] = '\0';
    local_870[0x44] = '\0';
    local_870[0x45] = '\0';
    local_870[0x46] = '\0';
    local_870[0x47] = '\0';
    local_870[0x48] = '\0';
    local_870[0x49] = '\0';
    local_870[0x4a] = '\0';
    local_870[0x4b] = '\0';
    local_870[0x4c] = '\0';
    local_870[0x4d] = '\0';
    local_870[0x4e] = '\0';
    local_870[0x4f] = '\0';
    local_870[0x50] = '\0';
    local_870[0x51] = '\0';
    local_870[0x52] = '\0';
    local_870[0x53] = '\0';
    local_870[0x54] = '\0';
    local_870[0x55] = '\0';
    local_870[0x56] = '\0';
    local_870[0x57] = '\0';
    local_870[0x58] = '\0';
    local_870[0x59] = '\0';
    local_870[0x5a] = '\0';
    local_870[0x5b] = '\0';
    local_870[0x5c] = '\0';
    local_870[0x5d] = '\0';
    local_870[0x5e] = '\0';
    local_870[0x5f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_8b8,(__timezone_ptr_t)0x0);
    pcVar2 = local_870 + 0x20;
    localtime_r(&tStack_8b8.tv_sec,&local_8a8);
    snprintf(pcVar2,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8a8.tm_year + 0x76c,
             local_8a8.tm_mon + 1,local_8a8.tm_mday,local_8a8.tm_hour,local_8a8.tm_min,
             local_8a8.tm_sec,tStack_8b8.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : send disconnect reason[%s]..is_last_connect_by_ap:%d%s",
            pcVar2,"goc App",local_870,(uint)is_last_connect_by_ap,"\n");
    snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : send disconnect reason[%s]..is_last_connect_by_ap:%d",
             pcVar2,"goc App",local_870,(uint)is_last_connect_by_ap);
    printf_file_limit_size(pcVar1);
  }
  if ((((param_2 == 0xffffffff) || (param_2 == 8)) || (param_2 == 0xfffffff9)) || (param_2 == 0x22))
  {
    FUN_001615bc(param_2);
    if ((param_2 == 0x22) || (param_2 == 8)) {
      DAT_0025c0a0 = 1;
      is_out_of_rang = '\x01';
      FUN_00162a04(1);
      is_auto_connect = 1;
      FUN_00162a44(1);
    }
    else {
      if ((param_2 == 0xfffffff9) || (param_2 == 0xffffffff)) {
        if (is_last_connect_by_ap != 0) {
          is_last_connect_by_ap = 0;
          is_auto_connect = 0;
          cVar3 = FUN_0011d214();
          if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
            pcVar1 = local_870 + 0x60;
            local_870[0x20] = '\0';
            local_870[0x21] = '\0';
            local_870[0x22] = '\0';
            local_870[0x23] = '\0';
            local_870[0x24] = '\0';
            local_870[0x25] = '\0';
            local_870[0x26] = '\0';
            local_870[0x27] = '\0';
            local_870[0x28] = '\0';
            local_870[0x29] = '\0';
            local_870[0x2a] = '\0';
            local_870[0x2b] = '\0';
            local_870[0x2c] = '\0';
            local_870[0x2d] = '\0';
            local_870[0x2e] = '\0';
            local_870[0x2f] = '\0';
            local_870[0x30] = '\0';
            local_870[0x31] = '\0';
            local_870[0x32] = '\0';
            local_870[0x33] = '\0';
            local_870[0x34] = '\0';
            local_870[0x35] = '\0';
            local_870[0x36] = '\0';
            local_870[0x37] = '\0';
            local_870[0x38] = '\0';
            local_870[0x39] = '\0';
            local_870[0x3a] = '\0';
            local_870[0x3b] = '\0';
            local_870[0x3c] = '\0';
            local_870[0x3d] = '\0';
            local_870[0x3e] = '\0';
            local_870[0x3f] = '\0';
            local_870[0x40] = '\0';
            local_870[0x41] = '\0';
            local_870[0x42] = '\0';
            local_870[0x43] = '\0';
            local_870[0x44] = '\0';
            local_870[0x45] = '\0';
            local_870[0x46] = '\0';
            local_870[0x47] = '\0';
            local_870[0x48] = '\0';
            local_870[0x49] = '\0';
            local_870[0x4a] = '\0';
            local_870[0x4b] = '\0';
            local_870[0x4c] = '\0';
            local_870[0x4d] = '\0';
            local_870[0x4e] = '\0';
            local_870[0x4f] = '\0';
            local_870[0x50] = '\0';
            local_870[0x51] = '\0';
            local_870[0x52] = '\0';
            local_870[0x53] = '\0';
            local_870[0x54] = '\0';
            local_870[0x55] = '\0';
            local_870[0x56] = '\0';
            local_870[0x57] = '\0';
            local_870[0x58] = '\0';
            local_870[0x59] = '\0';
            local_870[0x5a] = '\0';
            local_870[0x5b] = '\0';
            local_870[0x5c] = '\0';
            local_870[0x5d] = '\0';
            local_870[0x5e] = '\0';
            local_870[0x5f] = '\0';
            memset(pcVar1,0,0x200);
            gettimeofday(&tStack_8b8,(__timezone_ptr_t)0x0);
            pcVar2 = local_870 + 0x20;
            localtime_r(&tStack_8b8.tv_sec,&local_8a8);
            snprintf(pcVar2,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8a8.tm_year + 0x76c,
                     local_8a8.tm_mon + 1,local_8a8.tm_mday,local_8a8.tm_hour,local_8a8.tm_min,
                     local_8a8.tm_sec,tStack_8b8.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s  ] : current is extern connect ,not need auto connect%s",
                    pcVar2,"goc App","\n");
            snprintf(pcVar1,0x200,
                     "[%s]: [I][%s  ] : current is extern connect ,not need auto connect",pcVar2,
                     "goc App");
            printf_file_limit_size(pcVar1);
          }
          FUN_00139868(param_1);
          goto LAB_0013a650;
        }
      }
      cVar3 = FUN_0011d214();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        pcVar1 = local_870 + 0x60;
        local_870[0x20] = '\0';
        local_870[0x21] = '\0';
        local_870[0x22] = '\0';
        local_870[0x23] = '\0';
        local_870[0x24] = '\0';
        local_870[0x25] = '\0';
        local_870[0x26] = '\0';
        local_870[0x27] = '\0';
        local_870[0x28] = '\0';
        local_870[0x29] = '\0';
        local_870[0x2a] = '\0';
        local_870[0x2b] = '\0';
        local_870[0x2c] = '\0';
        local_870[0x2d] = '\0';
        local_870[0x2e] = '\0';
        local_870[0x2f] = '\0';
        local_870[0x30] = '\0';
        local_870[0x31] = '\0';
        local_870[0x32] = '\0';
        local_870[0x33] = '\0';
        local_870[0x34] = '\0';
        local_870[0x35] = '\0';
        local_870[0x36] = '\0';
        local_870[0x37] = '\0';
        local_870[0x38] = '\0';
        local_870[0x39] = '\0';
        local_870[0x3a] = '\0';
        local_870[0x3b] = '\0';
        local_870[0x3c] = '\0';
        local_870[0x3d] = '\0';
        local_870[0x3e] = '\0';
        local_870[0x3f] = '\0';
        local_870[0x40] = '\0';
        local_870[0x41] = '\0';
        local_870[0x42] = '\0';
        local_870[0x43] = '\0';
        local_870[0x44] = '\0';
        local_870[0x45] = '\0';
        local_870[0x46] = '\0';
        local_870[0x47] = '\0';
        local_870[0x48] = '\0';
        local_870[0x49] = '\0';
        local_870[0x4a] = '\0';
        local_870[0x4b] = '\0';
        local_870[0x4c] = '\0';
        local_870[0x4d] = '\0';
        local_870[0x4e] = '\0';
        local_870[0x4f] = '\0';
        local_870[0x50] = '\0';
        local_870[0x51] = '\0';
        local_870[0x52] = '\0';
        local_870[0x53] = '\0';
        local_870[0x54] = '\0';
        local_870[0x55] = '\0';
        local_870[0x56] = '\0';
        local_870[0x57] = '\0';
        local_870[0x58] = '\0';
        local_870[0x59] = '\0';
        local_870[0x5a] = '\0';
        local_870[0x5b] = '\0';
        local_870[0x5c] = '\0';
        local_870[0x5d] = '\0';
        local_870[0x5e] = '\0';
        local_870[0x5f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_8b8,(__timezone_ptr_t)0x0);
        pcVar2 = local_870 + 0x20;
        localtime_r(&tStack_8b8.tv_sec,&local_8a8);
        snprintf(pcVar2,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_8a8.tm_year + 0x76c,
                 local_8a8.tm_mon + 1,local_8a8.tm_mday,local_8a8.tm_hour,local_8a8.tm_min,
                 local_8a8.tm_sec,tStack_8b8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : will auto connect%s",pcVar2,"goc App","\n");
        snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : will auto connect",pcVar2,"goc App");
        printf_file_limit_size(pcVar1);
      }
      uVar5 = FUN_00122e18();
      if ((uVar5 >> 4 & 1) != 0) {
        if (is_out_of_rang != '\0') {
          FUN_0016157c(0x69);
          if (DAT_0025c0a0 < 0x6a) {
            DAT_0025c0a0 = DAT_0025c0a0 << 1;
          }
          FUN_00162a04();
        }
        is_auto_connect = 1;
        FUN_00162a44(1);
      }
    }
  }
LAB_0013a650:
  pcVar1 = DAT_0029c3b8;
  if ((DAT_0029c3b8 != (char *)0x0) && (*DAT_0029c3b8 != '\0')) {
    pcVar2 = local_870 + 0x60;
    memset(pcVar2,0,0x802);
    strcpy(pcVar2,pcVar1);
    if (param_1 != 0) {
      FUN_0012cc04(param_1);
    }
    FUN_0012cb4c(pcVar2,"reason",local_870);
    FUN_00128824(pcVar2);
    if (param_2 == 0xfe) {
      puVar6 = &DAT_0026d820;
      do {
        if (puVar6[8] != '\0') {
          puVar6[8] = 0;
          FUN_00139c74(puVar6);
          pbap_connected_callback(puVar6,0,0);
          FUN_00139868(puVar6);
        }
        puVar6 = puVar6 + 0xc;
      } while (puVar6 != &DAT_0026d898);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

