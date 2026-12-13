// 功能：功能未能确认；可见对 addr_to_str、read_pair_list 的调用。
// rea decompile_all
// name: FUN_00137704
// address: 0x137704
// body: available
// range: 0x137704-0x137b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x137b0c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00137704(undefined8 param_1,byte param_2,byte *param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  timeval tStack_b00;
  tm local_af0;
  undefined1 auStack_ab8 [24];
  char local_aa0 [40];
  char local_a78 [40];
  char local_a50 [576];
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  (&cmd_spp_status)[(int)(uint)param_2] = 1;
  addr_to_str(auStack_ab8,param_1);
  read_pair_list(send_pair_list);
  FUN_0012bfbc();
  local_aa0[0x20] = 0;
  local_aa0[0] = '\0';
  local_aa0[1] = '\0';
  local_aa0[2] = '\0';
  local_aa0[3] = '\0';
  local_aa0[4] = '\0';
  local_aa0[5] = '\0';
  local_aa0[6] = '\0';
  local_aa0[7] = '\0';
  local_aa0[8] = '\0';
  local_aa0[9] = '\0';
  local_aa0[10] = '\0';
  local_aa0[0xb] = '\0';
  local_aa0[0xc] = '\0';
  local_aa0[0xd] = '\0';
  local_aa0[0xe] = '\0';
  local_aa0[0xf] = '\0';
  local_aa0[0x10] = '\0';
  local_aa0[0x11] = '\0';
  local_aa0[0x12] = '\0';
  local_aa0[0x13] = '\0';
  local_aa0[0x14] = '\0';
  local_aa0[0x15] = '\0';
  local_aa0[0x16] = '\0';
  local_aa0[0x17] = '\0';
  local_aa0[0x18] = '\0';
  local_aa0[0x19] = '\0';
  local_aa0[0x1a] = '\0';
  local_aa0[0x1b] = '\0';
  local_aa0[0x1c] = '\0';
  local_aa0[0x1d] = '\0';
  local_aa0[0x1e] = '\0';
  local_aa0[0x1f] = '\0';
  if (param_3 != (byte *)0x0) {
    pcVar5 = local_aa0;
    do {
      pcVar1 = pcVar5 + 2;
      sprintf(pcVar5,"%02X",(ulong)*param_3);
      pcVar5 = pcVar1;
      param_3 = param_3 + 1;
    } while (pcVar1 != local_aa0 + 0x20);
  }
  uVar4 = spp_get_channel_by_connect((uint)param_2);
  pcVar5 = DAT_002765e0;
  if ((DAT_002765e0 != (char *)0x0) && (*DAT_002765e0 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,pcVar5);
    local_a78[0x20] = 0;
    local_a78[0] = '\0';
    local_a78[1] = '\0';
    local_a78[2] = '\0';
    local_a78[3] = '\0';
    local_a78[4] = '\0';
    local_a78[5] = '\0';
    local_a78[6] = '\0';
    local_a78[7] = '\0';
    local_a78[8] = '\0';
    local_a78[9] = '\0';
    local_a78[10] = '\0';
    local_a78[0xb] = '\0';
    local_a78[0xc] = '\0';
    local_a78[0xd] = '\0';
    local_a78[0xe] = '\0';
    local_a78[0xf] = '\0';
    local_a78[0x10] = '\0';
    local_a78[0x11] = '\0';
    local_a78[0x12] = '\0';
    local_a78[0x13] = '\0';
    local_a78[0x14] = '\0';
    local_a78[0x15] = '\0';
    local_a78[0x16] = '\0';
    local_a78[0x17] = '\0';
    local_a78[0x18] = '\0';
    local_a78[0x19] = '\0';
    local_a78[0x1a] = '\0';
    local_a78[0x1b] = '\0';
    local_a78[0x1c] = '\0';
    local_a78[0x1d] = '\0';
    local_a78[0x1e] = '\0';
    local_a78[0x1f] = '\0';
    snprintf(local_a78,0x21,"%02X",uVar4 & 0xffffffff);
    FUN_0012c584(param_1);
    FUN_0012c4cc(acStack_810,&DAT_002024e8,auStack_ab8);
    FUN_0012c4cc(acStack_810,"channel",local_a78);
    FUN_0012c4cc(acStack_810,&DAT_00202cd0,local_aa0);
    FUN_00127fb8(acStack_810);
    cVar2 = spp_is_server(param_2);
    if (cVar2 == '\0') {
      cVar2 = FUN_0011c9d4();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
        pcVar5 = local_a50 + 0x40;
        local_a50[0] = '\0';
        local_a50[1] = '\0';
        local_a50[2] = '\0';
        local_a50[3] = '\0';
        local_a50[4] = '\0';
        local_a50[5] = '\0';
        local_a50[6] = '\0';
        local_a50[7] = '\0';
        local_a50[8] = '\0';
        local_a50[9] = '\0';
        local_a50[10] = '\0';
        local_a50[0xb] = '\0';
        local_a50[0xc] = '\0';
        local_a50[0xd] = '\0';
        local_a50[0xe] = '\0';
        local_a50[0xf] = '\0';
        local_a50[0x10] = '\0';
        local_a50[0x11] = '\0';
        local_a50[0x12] = '\0';
        local_a50[0x13] = '\0';
        local_a50[0x14] = '\0';
        local_a50[0x15] = '\0';
        local_a50[0x16] = '\0';
        local_a50[0x17] = '\0';
        local_a50[0x18] = '\0';
        local_a50[0x19] = '\0';
        local_a50[0x1a] = '\0';
        local_a50[0x1b] = '\0';
        local_a50[0x1c] = '\0';
        local_a50[0x1d] = '\0';
        local_a50[0x1e] = '\0';
        local_a50[0x1f] = '\0';
        local_a50[0x20] = '\0';
        local_a50[0x21] = '\0';
        local_a50[0x22] = '\0';
        local_a50[0x23] = '\0';
        local_a50[0x24] = '\0';
        local_a50[0x25] = '\0';
        local_a50[0x26] = '\0';
        local_a50[0x27] = '\0';
        local_a50[0x28] = '\0';
        local_a50[0x29] = '\0';
        local_a50[0x2a] = '\0';
        local_a50[0x2b] = '\0';
        local_a50[0x2c] = '\0';
        local_a50[0x2d] = '\0';
        local_a50[0x2e] = '\0';
        local_a50[0x2f] = '\0';
        local_a50[0x30] = '\0';
        local_a50[0x31] = '\0';
        local_a50[0x32] = '\0';
        local_a50[0x33] = '\0';
        local_a50[0x34] = '\0';
        local_a50[0x35] = '\0';
        local_a50[0x36] = '\0';
        local_a50[0x37] = '\0';
        local_a50[0x38] = '\0';
        local_a50[0x39] = '\0';
        local_a50[0x3a] = '\0';
        local_a50[0x3b] = '\0';
        local_a50[0x3c] = '\0';
        local_a50[0x3d] = '\0';
        local_a50[0x3e] = '\0';
        local_a50[0x3f] = '\0';
        memset(pcVar5,0,0x200);
        gettimeofday(&tStack_b00,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_b00.tv_sec,&local_af0);
        snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_af0.tm_year + 0x76c,
                 local_af0.tm_mon + 1,local_af0.tm_mday,local_af0.tm_hour,local_af0.tm_min,
                 local_af0.tm_sec,tStack_b00.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : SPP IS NOT SSEVER\n%s",local_a50,"goc App","");
        snprintf(pcVar5,0x200,"[%s]: [I][%s  ] : SPP IS NOT SSEVER\n",local_a50,"goc App");
        printf_file_limit_size(pcVar5);
      }
    }
    else {
      cVar2 = FUN_0011c9d4();
      if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
        pcVar5 = local_a50 + 0x40;
        local_a50[0] = '\0';
        local_a50[1] = '\0';
        local_a50[2] = '\0';
        local_a50[3] = '\0';
        local_a50[4] = '\0';
        local_a50[5] = '\0';
        local_a50[6] = '\0';
        local_a50[7] = '\0';
        local_a50[8] = '\0';
        local_a50[9] = '\0';
        local_a50[10] = '\0';
        local_a50[0xb] = '\0';
        local_a50[0xc] = '\0';
        local_a50[0xd] = '\0';
        local_a50[0xe] = '\0';
        local_a50[0xf] = '\0';
        local_a50[0x10] = '\0';
        local_a50[0x11] = '\0';
        local_a50[0x12] = '\0';
        local_a50[0x13] = '\0';
        local_a50[0x14] = '\0';
        local_a50[0x15] = '\0';
        local_a50[0x16] = '\0';
        local_a50[0x17] = '\0';
        local_a50[0x18] = '\0';
        local_a50[0x19] = '\0';
        local_a50[0x1a] = '\0';
        local_a50[0x1b] = '\0';
        local_a50[0x1c] = '\0';
        local_a50[0x1d] = '\0';
        local_a50[0x1e] = '\0';
        local_a50[0x1f] = '\0';
        local_a50[0x20] = '\0';
        local_a50[0x21] = '\0';
        local_a50[0x22] = '\0';
        local_a50[0x23] = '\0';
        local_a50[0x24] = '\0';
        local_a50[0x25] = '\0';
        local_a50[0x26] = '\0';
        local_a50[0x27] = '\0';
        local_a50[0x28] = '\0';
        local_a50[0x29] = '\0';
        local_a50[0x2a] = '\0';
        local_a50[0x2b] = '\0';
        local_a50[0x2c] = '\0';
        local_a50[0x2d] = '\0';
        local_a50[0x2e] = '\0';
        local_a50[0x2f] = '\0';
        local_a50[0x30] = '\0';
        local_a50[0x31] = '\0';
        local_a50[0x32] = '\0';
        local_a50[0x33] = '\0';
        local_a50[0x34] = '\0';
        local_a50[0x35] = '\0';
        local_a50[0x36] = '\0';
        local_a50[0x37] = '\0';
        local_a50[0x38] = '\0';
        local_a50[0x39] = '\0';
        local_a50[0x3a] = '\0';
        local_a50[0x3b] = '\0';
        local_a50[0x3c] = '\0';
        local_a50[0x3d] = '\0';
        local_a50[0x3e] = '\0';
        local_a50[0x3f] = '\0';
        memset(pcVar5,0,0x200);
        gettimeofday(&tStack_b00,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_b00.tv_sec,&local_af0);
        snprintf(local_a50,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_af0.tm_year + 0x76c,
                 local_af0.tm_mon + 1,local_af0.tm_mday,local_af0.tm_hour,local_af0.tm_min,
                 local_af0.tm_sec,tStack_b00.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : SPP IS SSEVER%s",local_a50,"goc App","\n");
        snprintf(pcVar5,0x200,"[%s]: [I][%s  ] : SPP IS SSEVER",local_a50,"goc App");
        printf_file_limit_size(pcVar5);
      }
      CsrBtSppAppReActive(param_2);
    }
    FUN_00129134(param_1);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

