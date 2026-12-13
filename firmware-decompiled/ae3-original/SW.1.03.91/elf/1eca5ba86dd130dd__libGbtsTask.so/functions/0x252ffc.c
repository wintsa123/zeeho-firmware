// 功能：读取 name_by_addr。
// rea decompile_all
// name: read_name_by_addr
// address: 0x252ffc
// body: available
// range: 0x252ffc-0x25338f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool read_name_by_addr(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  char *param0;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_2c8 [8];
  char local_2c0 [16];
  char local_2b0 [16];
  timeval tStack_2a0;
  char local_290 [24];
  tm local_278;
  char local_240 [576];
  
  iVar2 = ap_get_max_pair_list();
  pvVar5 = (void *)CsrPmemAlloc((long)(iVar2 * 3));
  iVar2 = ap_get_max_pair_list();
  pcVar6 = memset(pvVar5,0,(long)(iVar2 * 3));
  uVar7 = ap_get_max_pair_list();
  pvVar5 = (void *)CsrPmemAlloc(-(uVar7 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar7 & 0xffffffff) << 2);
  uVar7 = ap_get_max_pair_list();
  pvVar5 = memset(pvVar5,0,-(uVar7 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar7 & 0xffffffff) << 2);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00707220);
  iVar2 = ap_get_max_pair_list(iVar2);
  config_read("pairlistindex",pcVar6,iVar2 * 3);
  uVar3 = ap_get_max_pair_list();
  if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
    local_2c0[0] = '\0';
    local_2c0[1] = '\0';
    local_2c0[2] = '\0';
    local_2c0[3] = '\0';
    local_2c0[4] = '\0';
    local_2c0[5] = '\0';
    local_2c0[6] = '\0';
    local_2c0[7] = '\0';
    local_2c0[8] = '\0';
    local_2c0[9] = '\0';
    local_2c0[10] = '\0';
    local_2c0[0xb] = '\0';
    local_2c0[0xc] = 0;
    local_2b0[0] = '\0';
    local_2b0[1] = '\0';
    local_2b0[2] = '\0';
    local_2b0[3] = '\0';
    local_2b0[4] = '\0';
    local_2b0[5] = '\0';
    local_2b0[6] = '\0';
    local_2b0[7] = '\0';
    local_2b0[8] = '\0';
    local_2b0[9] = '\0';
    local_2b0[10] = '\0';
    local_2b0[0xb] = '\0';
    local_2b0[0xc] = 0;
    local_290[0] = '\0';
    local_290[1] = '\0';
    local_290[2] = '\0';
    local_290[3] = '\0';
    local_290[4] = '\0';
    local_290[5] = '\0';
    local_290[6] = '\0';
    local_290[7] = '\0';
    local_290[8] = '\0';
    local_290[9] = '\0';
    local_290[10] = '\0';
    local_290[0xb] = '\0';
    local_290[0xc] = '\0';
    local_290[0xd] = '\0';
    local_290[0xe] = '\0';
    local_290[0xf] = '\0';
    local_290[0x10] = '\0';
    local_290[0x11] = '\0';
    local_290[0x12] = '\0';
    local_290[0x13] = '\0';
  }
  else {
    iVar2 = FUN_002480b8(pcVar6,pvVar5,uVar3);
    local_2c0[0] = '\0';
    local_2c0[1] = '\0';
    local_2c0[2] = '\0';
    local_2c0[3] = '\0';
    local_2c0[4] = '\0';
    local_2c0[5] = '\0';
    local_2c0[6] = '\0';
    local_2c0[7] = '\0';
    local_2c0[8] = '\0';
    local_2c0[9] = '\0';
    local_2c0[10] = '\0';
    local_2c0[0xb] = '\0';
    local_2c0[0xc] = 0;
    local_2b0[0] = '\0';
    local_2b0[1] = '\0';
    local_2b0[2] = '\0';
    local_2b0[3] = '\0';
    local_2b0[4] = '\0';
    local_2b0[5] = '\0';
    local_2b0[6] = '\0';
    local_2b0[7] = '\0';
    local_2b0[8] = '\0';
    local_2b0[9] = '\0';
    local_2b0[10] = '\0';
    local_2b0[0xb] = '\0';
    local_2b0[0xc] = 0;
    local_290[0] = '\0';
    local_290[1] = '\0';
    local_290[2] = '\0';
    local_290[3] = '\0';
    local_290[4] = '\0';
    local_290[5] = '\0';
    local_290[6] = '\0';
    local_290[7] = '\0';
    local_290[8] = '\0';
    local_290[9] = '\0';
    local_290[10] = '\0';
    local_290[0xb] = '\0';
    local_290[0xc] = '\0';
    local_290[0xd] = '\0';
    local_290[0xe] = '\0';
    local_290[0xf] = '\0';
    local_290[0x10] = '\0';
    local_290[0x11] = '\0';
    local_290[0x12] = '\0';
    local_290[0x13] = '\0';
    if (0 < iVar2) {
      lVar8 = 0;
      param0 = local_240 + 0x40;
      do {
        snprintf(local_2c0,0xd,"%s%d",&LAB_0059ffb8,(ulong)*(uint *)((long)pvVar5 + lVar8 * 4));
        snprintf(local_2b0,0xd,"%s%d","addr",(ulong)*(uint *)((long)pvVar5 + lVar8 * 4));
        config_read(local_2b0,local_290,0x14);
        cVar1 = str_to_addr(auStack_2c8,local_290);
        if (cVar1 == '\0') {
          cVar1 = ap_is_log_enable(param_1,auStack_2c8);
          if (cVar1 != '\0') {
            iVar4 = get_log_level();
            if (0 < iVar4) {
              local_240[0x10] = '\0';
              local_240[0x11] = '\0';
              local_240[0x12] = '\0';
              local_240[0x13] = '\0';
              local_240[0x14] = '\0';
              local_240[0x15] = '\0';
              local_240[0x16] = '\0';
              local_240[0x17] = '\0';
              local_240[0x18] = '\0';
              local_240[0x19] = '\0';
              local_240[0x1a] = '\0';
              local_240[0x1b] = '\0';
              local_240[0x1c] = '\0';
              local_240[0x1d] = '\0';
              local_240[0x1e] = '\0';
              local_240[0x1f] = '\0';
              local_240[0] = '\0';
              local_240[1] = '\0';
              local_240[2] = '\0';
              local_240[3] = '\0';
              local_240[4] = '\0';
              local_240[5] = '\0';
              local_240[6] = '\0';
              local_240[7] = '\0';
              local_240[8] = '\0';
              local_240[9] = '\0';
              local_240[10] = '\0';
              local_240[0xb] = '\0';
              local_240[0xc] = '\0';
              local_240[0xd] = '\0';
              local_240[0xe] = '\0';
              local_240[0xf] = '\0';
              local_240[0x20] = '\0';
              local_240[0x21] = '\0';
              local_240[0x22] = '\0';
              local_240[0x23] = '\0';
              local_240[0x24] = '\0';
              local_240[0x25] = '\0';
              local_240[0x26] = '\0';
              local_240[0x27] = '\0';
              local_240[0x28] = '\0';
              local_240[0x29] = '\0';
              local_240[0x2a] = '\0';
              local_240[0x2b] = '\0';
              local_240[0x2c] = '\0';
              local_240[0x2d] = '\0';
              local_240[0x2e] = '\0';
              local_240[0x2f] = '\0';
              local_240[0x30] = '\0';
              local_240[0x31] = '\0';
              local_240[0x32] = '\0';
              local_240[0x33] = '\0';
              local_240[0x34] = '\0';
              local_240[0x35] = '\0';
              local_240[0x36] = '\0';
              local_240[0x37] = '\0';
              local_240[0x38] = '\0';
              local_240[0x39] = '\0';
              local_240[0x3a] = '\0';
              local_240[0x3b] = '\0';
              local_240[0x3c] = '\0';
              local_240[0x3d] = '\0';
              local_240[0x3e] = '\0';
              local_240[0x3f] = '\0';
              memset(param0,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              fprintf(_stderr,"[%s]: [E][%s] : %s  str_to_addr error %s%s",local_240,"goc Stack",
                      "read_name_by_addr",local_290,"\n");
              snprintf(param0,0x200,"[%s]: [E][%s] : %s  str_to_addr error %s",local_240,"goc Stack"
                       ,"read_name_by_addr",local_290);
              printf_file_limit_size(param0);
            }
          }
        }
        else {
          cVar1 = CsrBtBdAddrEq();
          if (cVar1 != '\0') {
            iVar2 = config_read(local_2c0,param_2,param_3);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00707220);
            CsrPmemFree(pcVar6);
            CsrPmemFree(pvVar5);
            return iVar2 != 0;
          }
        }
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < iVar2);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00707220);
  CsrPmemFree(pcVar6);
  CsrPmemFree(pvVar5);
  return false;
}

