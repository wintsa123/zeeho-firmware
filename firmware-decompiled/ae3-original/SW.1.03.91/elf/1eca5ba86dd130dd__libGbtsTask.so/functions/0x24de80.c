// 功能：写入 device_cgmm_by_addr。
// rea decompile_all
// name: write_device_cgmm_by_addr
// address: 0x24de80
// body: available
// range: 0x24de80-0x24eabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef980 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char write_device_cgmm_by_addr(uint *param_1,char *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  FILE *param0;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  char *param4;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  size_t sVar12;
  size_t sVar13;
  char *pcVar14;
  uint *puVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined4 local_3c8;
  undefined1 local_3c4;
  undefined2 local_3c2;
  char local_3c0 [16];
  char local_3b0 [16];
  timeval tStack_3a0;
  char acStack_390 [24];
  tm local_378;
  tm local_340;
  undefined8 uStack_308;
  char local_300 [256];
  char acStack_200 [512];
  
  iVar5 = ap_get_max_pair_list();
  pvVar8 = (void *)CsrPmemAlloc((long)(iVar5 * 3));
  iVar5 = ap_get_max_pair_list();
  param4 = memset(pvVar8,0,(long)(iVar5 * 3));
  uVar9 = ap_get_max_pair_list();
  pvVar8 = (void *)CsrPmemAlloc(-(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 |
                                (uVar9 & 0xffffffff) << 2);
  uVar9 = ap_get_max_pair_list();
  puVar10 = memset(pvVar8,0,-(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2);
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    local_300[0] = '\0';
    local_300[1] = '\0';
    local_300[2] = '\0';
    local_300[3] = '\0';
    local_300[4] = '\0';
    local_300[5] = '\0';
    local_300[6] = '\0';
    local_300[7] = '\0';
    local_300[8] = '\0';
    local_300[9] = '\0';
    local_300[10] = '\0';
    local_300[0xb] = '\0';
    local_300[0xc] = '\0';
    local_300[0xd] = '\0';
    local_300[0xe] = '\0';
    local_300[0xf] = '\0';
    local_300[0x10] = '\0';
    local_300[0x11] = '\0';
    local_300[0x12] = '\0';
    local_300[0x13] = '\0';
    local_300[0x14] = '\0';
    local_300[0x15] = '\0';
    local_300[0x16] = '\0';
    local_300[0x17] = '\0';
    local_300[0x18] = '\0';
    local_300[0x19] = '\0';
    local_300[0x1a] = '\0';
    local_300[0x1b] = '\0';
    local_300[0x1c] = '\0';
    local_300[0x1d] = '\0';
    local_300[0x1e] = '\0';
    local_300[0x1f] = '\0';
    local_300[0x20] = '\0';
    local_300[0x21] = '\0';
    local_300[0x22] = '\0';
    local_300[0x23] = '\0';
    local_300[0x24] = '\0';
    local_300[0x25] = '\0';
    local_300[0x26] = '\0';
    local_300[0x27] = '\0';
    local_300[0x28] = '\0';
    local_300[0x29] = '\0';
    local_300[0x2a] = '\0';
    local_300[0x2b] = '\0';
    local_300[0x2c] = '\0';
    local_300[0x2d] = '\0';
    local_300[0x2e] = '\0';
    local_300[0x2f] = '\0';
    local_300[0x30] = '\0';
    local_300[0x31] = '\0';
    local_300[0x32] = '\0';
    local_300[0x33] = '\0';
    local_300[0x34] = '\0';
    local_300[0x35] = '\0';
    local_300[0x36] = '\0';
    local_300[0x37] = '\0';
    local_300[0x38] = '\0';
    local_300[0x39] = '\0';
    local_300[0x3a] = '\0';
    local_300[0x3b] = '\0';
    local_300[0x3c] = '\0';
    local_300[0x3d] = '\0';
    local_300[0x3e] = '\0';
    local_300[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_378,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_378,&local_340);
    snprintf(local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_340.tm_year + 0x76c,
             local_340.tm_mon + 1,local_340.tm_mday,local_340.tm_hour,local_340.tm_min,
             local_340.tm_sec,CONCAT44(local_378.tm_mday,local_378.tm_hour) / 1000);
    param0 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar16 = tpidr_el0;
      pcVar2 = (code *)PTR_006ef980;
      auVar17 = (*pcVar2)(&PTR_006ef980,"null");
      pcVar14 = (char *)(lVar16 + auVar17._0_8_);
      uVar6 = *auVar17._8_8_;
      uVar1 = *(undefined4 *)((long)auVar17._8_8_ + 1);
      *(undefined4 *)(lVar16 + auVar17._0_8_) = uVar6;
      *(undefined4 *)(pcVar14 + 1) = uVar1;
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s info:%s%s",local_300,"goc Stack",
              "write_device_cgmm_by_addr",pcVar14,param_2,"\n");
      *(undefined4 *)pcVar14 = uVar6;
      *(undefined4 *)(pcVar14 + 1) = uVar1;
    }
    else {
      lVar16 = tpidr_el0;
      pcVar2 = (code *)PTR_006ef980;
      lVar11 = (*pcVar2)(&PTR_006ef980);
      pcVar14 = (char *)(lVar16 + lVar11);
      snprintf(pcVar14,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s info:%s%s",local_300,"goc Stack",
              "write_device_cgmm_by_addr",pcVar14,param_2,"\n");
      snprintf(pcVar14,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar2 = (code *)PTR_006ef980;
    lVar11 = (*pcVar2)(&PTR_006ef980);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s info:%s",local_300,"goc Stack",
             "write_device_cgmm_by_addr",(char *)(lVar16 + lVar11),param_2);
    printf_file_limit_size(acStack_200);
  }
  local_3c0[0] = '\0';
  local_3c0[1] = '\0';
  local_3c0[2] = '\0';
  local_3c0[3] = '\0';
  local_3c0[4] = '\0';
  local_3c0[5] = '\0';
  local_3c0[6] = '\0';
  local_3c0[7] = '\0';
  local_3c0[8] = '\0';
  local_3c0[9] = '\0';
  local_3c0[10] = '\0';
  local_3c0[0xb] = '\0';
  local_3c0[0xc] = 0;
  local_3b0[0] = '\0';
  local_3b0[1] = '\0';
  local_3b0[2] = '\0';
  local_3b0[3] = '\0';
  local_3b0[4] = '\0';
  local_3b0[5] = '\0';
  local_3b0[6] = '\0';
  local_3b0[7] = '\0';
  local_3b0[8] = '\0';
  local_3b0[9] = '\0';
  local_3b0[10] = '\0';
  local_3b0[0xb] = '\0';
  local_3b0[0xc] = 0;
  local_3c8 = 0;
  local_3c4 = 0;
  local_3c2 = 0;
  if (param_1 == (uint *)0x0) {
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) goto LAB_0024df80;
    local_300[0] = '\0';
    local_300[1] = '\0';
    local_300[2] = '\0';
    local_300[3] = '\0';
    local_300[4] = '\0';
    local_300[5] = '\0';
    local_300[6] = '\0';
    local_300[7] = '\0';
    local_300[8] = '\0';
    local_300[9] = '\0';
    local_300[10] = '\0';
    local_300[0xb] = '\0';
    local_300[0xc] = '\0';
    local_300[0xd] = '\0';
    local_300[0xe] = '\0';
    local_300[0xf] = '\0';
    local_300[0x10] = '\0';
    local_300[0x11] = '\0';
    local_300[0x12] = '\0';
    local_300[0x13] = '\0';
    local_300[0x14] = '\0';
    local_300[0x15] = '\0';
    local_300[0x16] = '\0';
    local_300[0x17] = '\0';
    local_300[0x18] = '\0';
    local_300[0x19] = '\0';
    local_300[0x1a] = '\0';
    local_300[0x1b] = '\0';
    local_300[0x1c] = '\0';
    local_300[0x1d] = '\0';
    local_300[0x1e] = '\0';
    local_300[0x1f] = '\0';
    local_300[0x20] = '\0';
    local_300[0x21] = '\0';
    local_300[0x22] = '\0';
    local_300[0x23] = '\0';
    local_300[0x24] = '\0';
    local_300[0x25] = '\0';
    local_300[0x26] = '\0';
    local_300[0x27] = '\0';
    local_300[0x28] = '\0';
    local_300[0x29] = '\0';
    local_300[0x2a] = '\0';
    local_300[0x2b] = '\0';
    local_300[0x2c] = '\0';
    local_300[0x2d] = '\0';
    local_300[0x2e] = '\0';
    local_300[0x2f] = '\0';
    local_300[0x30] = '\0';
    local_300[0x31] = '\0';
    local_300[0x32] = '\0';
    local_300[0x33] = '\0';
    local_300[0x34] = '\0';
    local_300[0x35] = '\0';
    local_300[0x36] = '\0';
    local_300[0x37] = '\0';
    local_300[0x38] = '\0';
    local_300[0x39] = '\0';
    local_300[0x3a] = '\0';
    local_300[0x3b] = '\0';
    local_300[0x3c] = '\0';
    local_300[0x3d] = '\0';
    local_300[0x3e] = '\0';
    local_300[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_378,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_378,&local_340);
    snprintf(local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_340.tm_year + 0x76c,
             local_340.tm_mon + 1,local_340.tm_mday,local_340.tm_hour,local_340.tm_min,
             local_340.tm_sec,CONCAT44(local_378.tm_mday,local_378.tm_hour) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s addr==NULL%s",local_300,"goc Stack",
            "write_device_cgmm_by_addr","\n");
    pcVar14 = "[%s]: [E][%s] : %s addr==NULL";
  }
  else {
    if ((char)param_1[1] != '\0' || (*(short *)((long)param_1 + 6) != 0 || *param_1 != 0)) {
      iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00707220);
      iVar5 = ap_get_max_pair_list(iVar5);
      config_read("pairlistindex",param4,iVar5 * 3);
      uVar6 = ap_get_max_pair_list();
      if (((param4 != (char *)0x0) && (*param4 != '\0')) &&
         (iVar5 = FUN_002480b8(param4,puVar10,uVar6), 0 < iVar5)) {
        puVar15 = puVar10;
        do {
          snprintf(local_3c0,0xd,"%s%d","addr",(ulong)*puVar15);
          iVar7 = config_read(local_3c0,acStack_390,0x14);
          if (iVar7 == 0) {
            cVar3 = ap_is_log_enable();
            if ((cVar3 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
              local_300[0] = '\0';
              local_300[1] = '\0';
              local_300[2] = '\0';
              local_300[3] = '\0';
              local_300[4] = '\0';
              local_300[5] = '\0';
              local_300[6] = '\0';
              local_300[7] = '\0';
              local_300[8] = '\0';
              local_300[9] = '\0';
              local_300[10] = '\0';
              local_300[0xb] = '\0';
              local_300[0xc] = '\0';
              local_300[0xd] = '\0';
              local_300[0xe] = '\0';
              local_300[0xf] = '\0';
              local_300[0x10] = '\0';
              local_300[0x11] = '\0';
              local_300[0x12] = '\0';
              local_300[0x13] = '\0';
              local_300[0x14] = '\0';
              local_300[0x15] = '\0';
              local_300[0x16] = '\0';
              local_300[0x17] = '\0';
              local_300[0x18] = '\0';
              local_300[0x19] = '\0';
              local_300[0x1a] = '\0';
              local_300[0x1b] = '\0';
              local_300[0x1c] = '\0';
              local_300[0x1d] = '\0';
              local_300[0x1e] = '\0';
              local_300[0x1f] = '\0';
              local_300[0x20] = '\0';
              local_300[0x21] = '\0';
              local_300[0x22] = '\0';
              local_300[0x23] = '\0';
              local_300[0x24] = '\0';
              local_300[0x25] = '\0';
              local_300[0x26] = '\0';
              local_300[0x27] = '\0';
              local_300[0x28] = '\0';
              local_300[0x29] = '\0';
              local_300[0x2a] = '\0';
              local_300[0x2b] = '\0';
              local_300[0x2c] = '\0';
              local_300[0x2d] = '\0';
              local_300[0x2e] = '\0';
              local_300[0x2f] = '\0';
              local_300[0x30] = '\0';
              local_300[0x31] = '\0';
              local_300[0x32] = '\0';
              local_300[0x33] = '\0';
              local_300[0x34] = '\0';
              local_300[0x35] = '\0';
              local_300[0x36] = '\0';
              local_300[0x37] = '\0';
              local_300[0x38] = '\0';
              local_300[0x39] = '\0';
              local_300[0x3a] = '\0';
              local_300[0x3b] = '\0';
              local_300[0x3c] = '\0';
              local_300[0x3d] = '\0';
              local_300[0x3e] = '\0';
              local_300[0x3f] = '\0';
              memset(acStack_200,0,0x200);
              gettimeofday((timeval *)&local_378,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_378,&local_340);
              snprintf(local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_340.tm_year + 0x76c,local_340.tm_mon + 1,local_340.tm_mday,
                       local_340.tm_hour,local_340.tm_min,local_340.tm_sec,
                       CONCAT44(local_378.tm_mday,local_378.tm_hour) / 1000);
              fprintf(_stderr,"[%s]: [E][%s] : dev info error index:%s %d%s",local_300,"goc Stack",
                      param4,*puVar15,"\n");
              snprintf(acStack_200,0x200,"[%s]: [E][%s] : dev info error index:%s %d",local_300,
                       "goc Stack",param4,*puVar15);
              printf_file_limit_size(acStack_200);
            }
LAB_0024e238:
            *puVar15 = 0xffffffff;
          }
          else {
            cVar3 = str_to_addr(&local_3c8,acStack_390);
            if (cVar3 == '\0') {
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
                local_300[0] = '\0';
                local_300[1] = '\0';
                local_300[2] = '\0';
                local_300[3] = '\0';
                local_300[4] = '\0';
                local_300[5] = '\0';
                local_300[6] = '\0';
                local_300[7] = '\0';
                local_300[8] = '\0';
                local_300[9] = '\0';
                local_300[10] = '\0';
                local_300[0xb] = '\0';
                local_300[0xc] = '\0';
                local_300[0xd] = '\0';
                local_300[0xe] = '\0';
                local_300[0xf] = '\0';
                local_300[0x10] = '\0';
                local_300[0x11] = '\0';
                local_300[0x12] = '\0';
                local_300[0x13] = '\0';
                local_300[0x14] = '\0';
                local_300[0x15] = '\0';
                local_300[0x16] = '\0';
                local_300[0x17] = '\0';
                local_300[0x18] = '\0';
                local_300[0x19] = '\0';
                local_300[0x1a] = '\0';
                local_300[0x1b] = '\0';
                local_300[0x1c] = '\0';
                local_300[0x1d] = '\0';
                local_300[0x1e] = '\0';
                local_300[0x1f] = '\0';
                local_300[0x20] = '\0';
                local_300[0x21] = '\0';
                local_300[0x22] = '\0';
                local_300[0x23] = '\0';
                local_300[0x24] = '\0';
                local_300[0x25] = '\0';
                local_300[0x26] = '\0';
                local_300[0x27] = '\0';
                local_300[0x28] = '\0';
                local_300[0x29] = '\0';
                local_300[0x2a] = '\0';
                local_300[0x2b] = '\0';
                local_300[0x2c] = '\0';
                local_300[0x2d] = '\0';
                local_300[0x2e] = '\0';
                local_300[0x2f] = '\0';
                local_300[0x30] = '\0';
                local_300[0x31] = '\0';
                local_300[0x32] = '\0';
                local_300[0x33] = '\0';
                local_300[0x34] = '\0';
                local_300[0x35] = '\0';
                local_300[0x36] = '\0';
                local_300[0x37] = '\0';
                local_300[0x38] = '\0';
                local_300[0x39] = '\0';
                local_300[0x3a] = '\0';
                local_300[0x3b] = '\0';
                local_300[0x3c] = '\0';
                local_300[0x3d] = '\0';
                local_300[0x3e] = '\0';
                local_300[0x3f] = '\0';
                memset(acStack_200,0,0x200);
                gettimeofday((timeval *)&local_378,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_378,&local_340);
                snprintf(local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_340.tm_year + 0x76c,local_340.tm_mon + 1,local_340.tm_mday,
                         local_340.tm_hour,local_340.tm_min,local_340.tm_sec,
                         CONCAT44(local_378.tm_mday,local_378.tm_hour) / 1000);
                fprintf(_stderr,"[%s]: [E][%s] : %s str_to_addr error %d %s%s",local_300,"goc Stack"
                        ,"write_device_cgmm_by_addr",*puVar15,acStack_390,"\n");
                snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s str_to_addr error %d %s",local_300,
                         "goc Stack","write_device_cgmm_by_addr",*puVar15,acStack_390);
                printf_file_limit_size(acStack_200);
              }
              goto LAB_0024e238;
            }
            cVar4 = CsrBtBdAddrEq(param_1,&local_3c8);
            if (cVar4 != '\0') {
              if (*param_2 == '\0') {
                cVar4 = ap_is_log_enable();
                if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
                  local_300[0] = '\0';
                  local_300[1] = '\0';
                  local_300[2] = '\0';
                  local_300[3] = '\0';
                  local_300[4] = '\0';
                  local_300[5] = '\0';
                  local_300[6] = '\0';
                  local_300[7] = '\0';
                  local_300[8] = '\0';
                  local_300[9] = '\0';
                  local_300[10] = '\0';
                  local_300[0xb] = '\0';
                  local_300[0xc] = '\0';
                  local_300[0xd] = '\0';
                  local_300[0xe] = '\0';
                  local_300[0xf] = '\0';
                  local_300[0x10] = '\0';
                  local_300[0x11] = '\0';
                  local_300[0x12] = '\0';
                  local_300[0x13] = '\0';
                  local_300[0x14] = '\0';
                  local_300[0x15] = '\0';
                  local_300[0x16] = '\0';
                  local_300[0x17] = '\0';
                  local_300[0x18] = '\0';
                  local_300[0x19] = '\0';
                  local_300[0x1a] = '\0';
                  local_300[0x1b] = '\0';
                  local_300[0x1c] = '\0';
                  local_300[0x1d] = '\0';
                  local_300[0x1e] = '\0';
                  local_300[0x1f] = '\0';
                  local_300[0x20] = '\0';
                  local_300[0x21] = '\0';
                  local_300[0x22] = '\0';
                  local_300[0x23] = '\0';
                  local_300[0x24] = '\0';
                  local_300[0x25] = '\0';
                  local_300[0x26] = '\0';
                  local_300[0x27] = '\0';
                  local_300[0x28] = '\0';
                  local_300[0x29] = '\0';
                  local_300[0x2a] = '\0';
                  local_300[0x2b] = '\0';
                  local_300[0x2c] = '\0';
                  local_300[0x2d] = '\0';
                  local_300[0x2e] = '\0';
                  local_300[0x2f] = '\0';
                  local_300[0x30] = '\0';
                  local_300[0x31] = '\0';
                  local_300[0x32] = '\0';
                  local_300[0x33] = '\0';
                  local_300[0x34] = '\0';
                  local_300[0x35] = '\0';
                  local_300[0x36] = '\0';
                  local_300[0x37] = '\0';
                  local_300[0x38] = '\0';
                  local_300[0x39] = '\0';
                  local_300[0x3a] = '\0';
                  local_300[0x3b] = '\0';
                  local_300[0x3c] = '\0';
                  local_300[0x3d] = '\0';
                  local_300[0x3e] = '\0';
                  local_300[0x3f] = '\0';
                  memset(acStack_200,0,0x200);
                  gettimeofday((timeval *)&local_378,(__timezone_ptr_t)0x0);
                  localtime_r((time_t *)&local_378,&local_340);
                  snprintf(local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_340.tm_year + 0x76c,local_340.tm_mon + 1,local_340.tm_mday,
                           local_340.tm_hour,local_340.tm_min,local_340.tm_sec,
                           CONCAT44(local_378.tm_mday,local_378.tm_hour) / 1000);
                  fprintf(_stderr,"[%s]: [E][%s] : update dev info is zero%s",local_300,"goc Stack",
                          "\n");
                  snprintf(acStack_200,0x200,"[%s]: [E][%s] : update dev info is zero",local_300,
                           "goc Stack");
                  printf_file_limit_size(acStack_200);
                }
                goto LAB_0024dfe0;
              }
              snprintf(local_3b0,0xd,"%s%d",&LAB_005a04d0,(ulong)*puVar15);
              memset(local_300,0,0x100);
              config_read(local_3b0,local_300,0x100);
              pcVar14 = strstr(local_300,param_2);
              if (pcVar14 != (char *)0x0) goto LAB_0024dfe0;
              sVar12 = strlen(param_2);
              sVar13 = strlen(local_300);
              if (sVar12 + sVar13 + 2 < 0x100) {
                if (local_300[0] == '\0') {
                  memcpy(local_300,param_2,sVar12 + 1);
                }
                else {
                  sprintf(local_300,"%s,%s",local_300,param_2);
                }
                config_write(local_3b0,local_300);
                goto LAB_0024dfe0;
              }
              cVar3 = ap_is_log_enable();
              if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
                local_340.tm_sec = 0;
                local_340.tm_min = 0;
                local_340.tm_hour = 0;
                local_340.tm_mday = 0;
                local_340.tm_mon = 0;
                local_340.tm_year = 0;
                local_340.tm_wday = 0;
                local_340.tm_yday = 0;
                local_340.tm_isdst = 0;
                local_340._36_4_ = 0;
                local_340.tm_gmtoff = 0;
                local_340.tm_zone = (char *)0x0;
                uStack_308 = 0;
                memset(acStack_200,0,0x200);
                gettimeofday(&tStack_3a0,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_3a0.tv_sec,&local_378);
                snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,
                         local_378.tm_hour,local_378.tm_min,local_378.tm_sec,
                         tStack_3a0.tv_usec / 1000);
                fprintf(_stderr,"[%s]: [E][%s] : info is too long,err%s",(char *)&local_340,
                        "goc Stack","\n");
                snprintf(acStack_200,0x200,"[%s]: [E][%s] : info is too long,err",(char *)&local_340
                         ,"goc Stack");
                printf_file_limit_size(acStack_200);
              }
              break;
            }
          }
          puVar15 = puVar15 + 1;
        } while (puVar15 != puVar10 + (ulong)(iVar5 - 1) + 1);
      }
      cVar3 = '\0';
LAB_0024dfe0:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00707220);
      CsrPmemFree(param4);
      CsrPmemFree(puVar10);
      return cVar3;
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) goto LAB_0024df80;
    local_300[0] = '\0';
    local_300[1] = '\0';
    local_300[2] = '\0';
    local_300[3] = '\0';
    local_300[4] = '\0';
    local_300[5] = '\0';
    local_300[6] = '\0';
    local_300[7] = '\0';
    local_300[8] = '\0';
    local_300[9] = '\0';
    local_300[10] = '\0';
    local_300[0xb] = '\0';
    local_300[0xc] = '\0';
    local_300[0xd] = '\0';
    local_300[0xe] = '\0';
    local_300[0xf] = '\0';
    local_300[0x10] = '\0';
    local_300[0x11] = '\0';
    local_300[0x12] = '\0';
    local_300[0x13] = '\0';
    local_300[0x14] = '\0';
    local_300[0x15] = '\0';
    local_300[0x16] = '\0';
    local_300[0x17] = '\0';
    local_300[0x18] = '\0';
    local_300[0x19] = '\0';
    local_300[0x1a] = '\0';
    local_300[0x1b] = '\0';
    local_300[0x1c] = '\0';
    local_300[0x1d] = '\0';
    local_300[0x1e] = '\0';
    local_300[0x1f] = '\0';
    local_300[0x20] = '\0';
    local_300[0x21] = '\0';
    local_300[0x22] = '\0';
    local_300[0x23] = '\0';
    local_300[0x24] = '\0';
    local_300[0x25] = '\0';
    local_300[0x26] = '\0';
    local_300[0x27] = '\0';
    local_300[0x28] = '\0';
    local_300[0x29] = '\0';
    local_300[0x2a] = '\0';
    local_300[0x2b] = '\0';
    local_300[0x2c] = '\0';
    local_300[0x2d] = '\0';
    local_300[0x2e] = '\0';
    local_300[0x2f] = '\0';
    local_300[0x30] = '\0';
    local_300[0x31] = '\0';
    local_300[0x32] = '\0';
    local_300[0x33] = '\0';
    local_300[0x34] = '\0';
    local_300[0x35] = '\0';
    local_300[0x36] = '\0';
    local_300[0x37] = '\0';
    local_300[0x38] = '\0';
    local_300[0x39] = '\0';
    local_300[0x3a] = '\0';
    local_300[0x3b] = '\0';
    local_300[0x3c] = '\0';
    local_300[0x3d] = '\0';
    local_300[0x3e] = '\0';
    local_300[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_378,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_378,&local_340);
    snprintf(local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_340.tm_year + 0x76c,
             local_340.tm_mon + 1,local_340.tm_mday,local_340.tm_hour,local_340.tm_min,
             local_340.tm_sec,CONCAT44(local_378.tm_mday,local_378.tm_hour) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s addr zero%s",local_300,"goc Stack",
            "write_device_cgmm_by_addr","\n");
    pcVar14 = "[%s]: [E][%s] : %s addr zero";
  }
  snprintf(acStack_200,0x200,pcVar14,local_300,"goc Stack","write_device_cgmm_by_addr");
  printf_file_limit_size(acStack_200);
LAB_0024df80:
  CsrPmemFree(param4);
  CsrPmemFree(puVar10);
  return '\0';
}

