// 功能：读取 device_info_by_addr。
// rea decompile_all
// name: read_device_info_by_addr
// address: 0x252bd4
// body: available
// range: 0x252bd4-0x253527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f50a0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool read_device_info_by_addr(uint *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  code *pcVar3;
  FILE *param0;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_2c8 [8];
  char local_2c0 [16];
  char local_2b0 [16];
  timeval tStack_2a0;
  timeval local_290;
  undefined4 local_280;
  tm local_278;
  char local_240 [576];
  
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    pcVar10 = local_240 + 0x40;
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
    memset(pcVar10,0,0x200);
    gettimeofday(&local_290,(__timezone_ptr_t)0x0);
    localtime_r(&local_290.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,local_290.tv_usec / 1000);
    param0 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar13 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50a0;
      auVar14 = (*pcVar3)(&PTR_006f50a0,"null");
      pcVar1 = (char *)(lVar13 + auVar14._0_8_);
      uVar7 = *auVar14._8_8_;
      uVar2 = *(undefined4 *)((long)auVar14._8_8_ + 1);
      *(undefined4 *)(lVar13 + auVar14._0_8_) = uVar7;
      *(undefined4 *)(pcVar1 + 1) = uVar2;
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s%s",local_240,"goc Stack","read_device_info_by_addr"
              ,pcVar1,"\n");
      *(undefined4 *)pcVar1 = uVar7;
      *(undefined4 *)(pcVar1 + 1) = uVar2;
    }
    else {
      lVar13 = tpidr_el0;
      pcVar3 = (code *)PTR_006f50a0;
      lVar12 = (*pcVar3)(&PTR_006f50a0);
      pcVar1 = (char *)(lVar13 + lVar12);
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s%s",local_240,"goc Stack","read_device_info_by_addr"
              ,pcVar1,"\n");
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar3 = (code *)PTR_006f50a0;
    lVar12 = (*pcVar3)(&PTR_006f50a0);
    snprintf(pcVar10,0x200,"[%s]: [I][%s] : %s addr:%s",local_240,"goc Stack",
             "read_device_info_by_addr",(char *)(lVar13 + lVar12));
    printf_file_limit_size(pcVar10);
  }
  iVar6 = ap_get_max_pair_list();
  pvVar9 = (void *)CsrPmemAlloc((long)(iVar6 * 3));
  iVar6 = ap_get_max_pair_list();
  pcVar10 = memset(pvVar9,0,(long)(iVar6 * 3));
  uVar11 = ap_get_max_pair_list();
  pvVar9 = (void *)CsrPmemAlloc(-(uVar11 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar11 & 0xffffffff) << 2);
  uVar11 = ap_get_max_pair_list();
  pvVar9 = memset(pvVar9,0,-(uVar11 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar11 & 0xffffffff) << 2);
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0070ca50);
  iVar6 = ap_get_max_pair_list(iVar6);
  config_read("pairlistindex",pcVar10,iVar6 * 3);
  uVar7 = ap_get_max_pair_list();
  if ((pcVar10 == (char *)0x0) || (*pcVar10 == '\0')) {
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
    local_290.tv_sec = 0;
    local_290.tv_usec = 0;
    local_280 = 0;
  }
  else {
    iVar6 = FUN_00248f38(pcVar10,pvVar9,uVar7);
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
    local_290.tv_sec = 0;
    local_290.tv_usec = 0;
    local_280 = 0;
    if (0 < iVar6) {
      lVar13 = 0;
      pcVar1 = local_240 + 0x40;
      do {
        snprintf(local_2c0,0xd,"%s%d",&DAT_005a4620,(ulong)*(uint *)((long)pvVar9 + lVar13 * 4));
        snprintf(local_2b0,0xd,"%s%d","addr",(ulong)*(uint *)((long)pvVar9 + lVar13 * 4));
        config_read(local_2b0,&local_290,0x14);
        cVar5 = str_to_addr(auStack_2c8,&local_290);
        if (cVar5 == '\0') {
          cVar5 = ap_is_log_enable(param_1,auStack_2c8);
          if (cVar5 != '\0') {
            iVar8 = get_log_level();
            if (0 < iVar8) {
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
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              fprintf(_stderr,"[%s]: [E][%s] : %s  str_to_addr error %s%s",local_240,"goc Stack",
                      "read_device_info_by_addr",(char *)&local_290,"\n");
              snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s  str_to_addr error %s",local_240,"goc Stack"
                       ,"read_device_info_by_addr",(char *)&local_290);
              printf_file_limit_size(pcVar1);
            }
          }
        }
        else {
          cVar5 = CsrBtBdAddrEq();
          if (cVar5 != '\0') {
            cVar5 = ap_is_log_enable();
            if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
              pcVar1 = local_240 + 0x40;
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
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_2a0.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_2a0.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : %s:%s%s",local_240,"goc Stack",local_2b0,
                      (char *)&local_290,"\n");
              snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s:%s",local_240,"goc Stack",local_2b0,
                       (char *)&local_290);
              printf_file_limit_size(pcVar1);
            }
            iVar6 = config_read(local_2c0,param_2,param_3);
            bVar4 = iVar6 != 0;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
            CsrPmemFree(pcVar10);
            CsrPmemFree(pvVar9);
            cVar5 = ap_is_log_enable();
            if (cVar5 == '\0') {
              return bVar4;
            }
            iVar6 = get_log_level();
            if (iVar6 < 2) {
              return bVar4;
            }
            pcVar10 = local_240 + 0x40;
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
            memset(pcVar10,0,0x200);
            gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2a0.tv_sec,&local_278);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                     local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                     local_278.tm_sec,tStack_2a0.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : %s device info:%s%s",local_240,"goc Stack",
                    "read_device_info_by_addr",param_2,"\n");
            snprintf(pcVar10,0x200,"[%s]: [I][%s] : %s device info:%s",local_240,"goc Stack",
                     "read_device_info_by_addr",param_2);
            printf_file_limit_size(pcVar10);
            return bVar4;
          }
        }
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < iVar6);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0070ca50);
  CsrPmemFree(pcVar10);
  CsrPmemFree(pvVar9);
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    pcVar10 = local_240 + 0x40;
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
    memset(pcVar10,0,0x200);
    gettimeofday(&tStack_2a0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_2a0.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_2a0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s not contain device info%s",local_240,"goc Stack",
            "read_device_info_by_addr","\n");
    snprintf(pcVar10,0x200,"[%s]: [I][%s] : %s not contain device info",local_240,"goc Stack",
             "read_device_info_by_addr");
    printf_file_limit_size(pcVar10);
  }
  return false;
}

