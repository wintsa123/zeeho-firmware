// 功能：处理 HidhPrim。
// rea decompile_all
// name: handleHidhPrim
// address: 0x28ad60
// body: available
// range: 0x28ad60-0x28c0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleHidhPrim(char *param_1,ulong *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  char *__format;
  ulong uVar6;
  timeval local_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200 [64];
  
  switch((ushort)*param_2) {
  case 0x8000:
    if (*param_1 == '\x03') {
      if ((*(ushort *)((long)param_2 + 2) == 0) && (*(ushort *)((long)param_2 + 4) == 0x1a)) {
        *param_1 = '\0';
      }
      else {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(local_200,0,0x200);
          gettimeofday(&local_288,(__timezone_ptr_t)0x0);
          localtime_r(&local_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
          fprintf(_stderr,
                  "[%s]: [E][%s] : Failed to cancel connect accept, resultCode: 0x%04X, resultSupplier: 0x%04X\n%s"
                  ,(char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 2),
                  (uint)*(ushort *)((long)param_2 + 4),"");
          snprintf((char *)local_200,0x200,
                   "[%s]: [E][%s] : Failed to cancel connect accept, resultCode: 0x%04X, resultSupplier: 0x%04X\n"
                   ,(char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 2),
                   (uint)*(ushort *)((long)param_2 + 4));
          printf_file_limit_size(local_200);
        }
      }
      handleHidhCancelConnectAcceptCfm(param_2);
    }
    break;
  case 0x8001:
    param_1[0x10] = *(char *)((long)param_2 + 6);
    local_278.tm_sec = 0;
    local_278.tm_min = 0;
    local_240 = 0;
    local_288.tv_sec._0_2_ = 0;
    local_200[0] = 0;
    Nvs_GetHidInfo(param_1 + (ulong)*(byte *)((long)param_2 + 6) * 8 + 0x18,&local_278,&local_240,
                   &local_288,local_200);
    if ((local_278._0_8_ != 0) && ((*(byte *)(local_278._0_8_ + 8) >> 6 & 1) != 0)) {
      puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
      puVar5[1] = *(undefined2 *)(param_1 + 0x68);
      *puVar5 = 5;
      *(undefined1 *)(puVar5 + 2) = 1;
      *(undefined8 *)(puVar5 + 4) =
           *(undefined8 *)(param_1 + (ulong)*(byte *)((long)param_2 + 6) * 8 + 0x18);
      CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
      param_1[0x6b] = '\x01';
    }
    handleHidhConnectAcceptInd(param_2);
    CsrPmemFree(local_278._0_8_);
    CsrPmemFree(local_240);
    CsrPmemFree(local_200[0]);
    *param_1 = '\x02';
    break;
  case 0x8002:
  case 0x8009:
    handleHidhDisconnectInd(param_2);
    *param_1 = '\0';
    break;
  case 0x8003:
    if (*(char *)((long)param_2 + 3) == '\x02') {
      if ((*param_1 == '\x05') && (*param_1 = '\x02', param_1[0x14] != '\0')) {
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar1 = *(undefined2 *)(param_1 + 0x68);
        *puVar5 = 5;
        puVar5[1] = uVar1;
        *(undefined1 *)(puVar5 + 2) = 1;
        *(undefined8 *)(puVar5 + 4) =
             *(undefined8 *)(param_1 + (ulong)(byte)param_1[0x10] * 8 + 0x18);
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
        param_1[0x6b] = '\x01';
      }
    }
    else if (*(char *)((long)param_2 + 3) == '\x03') {
      *param_1 = '\x05';
    }
    handleHidhStatusInd(param_2);
    if (param_2[5] != 0) {
      CsrPmemFree();
    }
    if (param_2[3] != 0) {
      CsrPmemFree();
    }
    if (param_2[1] != 0) {
      CsrPmemFree();
    }
    break;
  case 0x8004:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Received HANDSHAKE, result code: 0x%02X (%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 2),"\n");
      snprintf((char *)local_200,0x200,"[%s]: [E][%s] : Received HANDSHAKE, result code: 0x%02X (",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 2));
      printf_file_limit_size(local_200);
    }
    printOutHandshakeResultCode(*(ushort *)((long)param_2 + 2));
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : )\n%s",(char *)&local_240,"goc Stack","");
      snprintf((char *)local_200,0x200,"[%s]: [E][%s] : )\n",(char *)&local_240,"goc Stack");
      printf_file_limit_size(local_200);
    }
    if (*(ushort *)((long)param_2 + 2) != 0) {
      param_1[0x15] = '\0';
    }
    handleHidhHandshakeInd(param_2);
    break;
  case 0x8005:
    handleHidhControlInd(param_2);
    if (*(char *)((long)param_2 + 3) == '\x05') {
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 3;
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)((long)param_2 + 2);
      CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar5);
      Nvs_RemoveHidInfo(param_1 + (ulong)(byte)param_1[0x10] * 8 + 0x18);
    }
    break;
  case 0x8006:
    if (*(char *)((long)param_2 + 3) == '\0') {
      if (param_1[0x15] == '\x01') {
        cVar3 = *(char *)(param_2[1] + 1);
        param_1[0x16] = cVar3;
        if (cVar3 == '\0') {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
            local_240 = 0;
            uStack_238 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            local_210 = 0;
            uStack_208 = 0;
            memset(local_200,0,0x200);
            gettimeofday(&local_288,(__timezone_ptr_t)0x0);
            localtime_r(&local_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : Get protocol returned: Boot%s",(char *)&local_240,
                    "goc Stack","\n");
            __format = "[%s]: [E][%s] : Get protocol returned: Boot";
            goto LAB_0028b538;
          }
        }
        else {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
            local_240 = 0;
            uStack_238 = 0;
            local_230 = 0;
            uStack_228 = 0;
            local_220 = 0;
            uStack_218 = 0;
            local_210 = 0;
            uStack_208 = 0;
            memset(local_200,0,0x200);
            gettimeofday(&local_288,(__timezone_ptr_t)0x0);
            localtime_r(&local_288.tv_sec,&local_278);
            snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                     local_278.tm_hour,local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : Get protocol returned: Report\n%s",(char *)&local_240,
                    "goc Stack","");
            __format = "[%s]: [E][%s] : Get protocol returned: Report\n";
LAB_0028b538:
            snprintf((char *)local_200,0x200,__format,&local_240,"goc Stack");
            printf_file_limit_size(local_200);
            param_1[0x15] = '\0';
            goto LAB_0028af90;
          }
        }
LAB_0028af8c:
        param_1[0x15] = '\0';
      }
      else {
        if (((param_1[0x15] != '\x02') || (cVar3 = ap_is_log_enable(), cVar3 == '\0')) ||
           (iVar4 = get_log_level(), iVar4 < 1)) goto LAB_0028af8c;
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Get idle returned: %i%s",(char *)&local_240,"goc Stack",
                (uint)*(byte *)(param_2[1] + 1),"\n");
        snprintf((char *)local_200,0x200,"[%s]: [E][%s] : Get idle returned: %i",(char *)&local_240,
                 "goc Stack",(uint)*(byte *)(param_2[1] + 1));
        printf_file_limit_size(local_200);
        param_1[0x15] = '\0';
      }
    }
LAB_0028af90:
    handleHidhDataInd(param_2);
    CsrPmemFree(param_2[1]);
    break;
  case 0x8007:
    if ((*param_2 & 0xffffffff0000) == 0x1a00000000) {
      param_1[0x10] = (char)param_2[2];
      if ((param_2[3] != 0) && ((*(byte *)(param_2[3] + 8) >> 6 & 1) != 0)) {
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        puVar5[1] = *(undefined2 *)(param_1 + 0x68);
        *puVar5 = 5;
        *(undefined1 *)(puVar5 + 2) = 1;
        *(undefined8 *)(puVar5 + 4) =
             *(undefined8 *)(param_1 + (ulong)(byte)param_1[0x10] * 8 + 0x18);
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
        param_1[0x6b] = '\x01';
      }
      *param_1 = '\x02';
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        *param_1 = '\0';
      }
      else {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Establishment failed, remote device not responding...\n%s",
                (char *)&local_240,"goc Stack","");
        snprintf((char *)local_200,0x200,
                 "[%s]: [E][%s] : Establishment failed, remote device not responding...\n",
                 (char *)&local_240,"goc Stack");
        printf_file_limit_size(local_200);
        *param_1 = '\0';
      }
    }
    if (param_2[3] != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : \nHID device plugged in: %s\n%s",(char *)&local_240,
                "goc Stack",(char *)param_2[5],"");
        snprintf((char *)local_200,0x200,"[%s]: [E][%s] : \nHID device plugged in: %s\n",
                 (char *)&local_240,"goc Stack",(char *)param_2[5]);
        printf_file_limit_size(local_200);
      }
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        uVar6 = param_2[3];
        uVar2 = *(ushort *)(uVar6 + 6);
        fprintf(_stderr,"[%s]: [E][%s] : Vendor ID: %X, Product ID: %X, Version: %i.%i.%i\n%s",
                (char *)&local_240,"goc Stack",(uint)*(ushort *)(uVar6 + 2),
                (uint)*(ushort *)(uVar6 + 4),(uint)(uVar2 >> 8),uVar2 >> 4 & 0xf,uVar2 & 0xf,"");
        uVar6 = param_2[3];
        uVar2 = *(ushort *)(uVar6 + 6);
        snprintf((char *)local_200,0x200,
                 "[%s]: [E][%s] : Vendor ID: %X, Product ID: %X, Version: %i.%i.%i\n",
                 (char *)&local_240,"goc Stack",(uint)*(ushort *)(uVar6 + 2),
                 (uint)*(ushort *)(uVar6 + 4),(uint)(uVar2 >> 8),uVar2 >> 4 & 0xf,uVar2 & 0xf);
        printf_file_limit_size(local_200);
      }
      Nvs_PutHidInfo(param_2 + 1,param_2[3],param_2[5],(ushort)param_2[6],param_2[7]);
    }
    handleHidhConnectCfm(param_2);
    CsrPmemFree(param_2[7]);
    CsrPmemFree(param_2[5]);
    CsrPmemFree(param_2[3]);
    break;
  case 0x8008:
    if ((*(ushort *)((long)param_2 + 2) == 0) && (*(ushort *)((long)param_2 + 4) == 0x1a)) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,
                "[%s]: [E][%s] : Waiting for HID device (%04X:%02X:%06X) to connect...  \n\n%s",
                (char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 0xe),
                (uint)*(byte *)((long)param_2 + 0xc),(uint)param_2[1],"");
        snprintf((char *)local_200,0x200,
                 "[%s]: [E][%s] : Waiting for HID device (%04X:%02X:%06X) to connect...  \n\n",
                 (char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 0xe),
                 (uint)*(byte *)((long)param_2 + 0xc),(uint)param_2[1]);
        printf_file_limit_size(local_200);
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,
                "[%s]: [E][%s] : Connect accept call rejected with result: 0x%02X (supplier 0x%02X)\n%s"
                ,(char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 2),
                (uint)*(ushort *)((long)param_2 + 4),"");
        snprintf((char *)local_200,0x200,
                 "[%s]: [E][%s] : Connect accept call rejected with result: 0x%02X (supplier 0x%02X)\n"
                 ,(char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 2),
                 (uint)*(ushort *)((long)param_2 + 4));
        printf_file_limit_size(local_200);
      }
    }
    handleHidhConnectAcceptCfm(param_2);
    break;
  case 0x800a:
    if ((*(ushort *)((long)param_2 + 2) == 0) && (*(ushort *)((long)param_2 + 4) == 0x1a)) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        *param_1 = '\0';
      }
      else {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : hidh register succeed for deviceId %i\n%s",
                (char *)&local_240,"goc Stack",(uint)*(byte *)((long)param_2 + 6),"");
        snprintf((char *)local_200,0x200,"[%s]: [E][%s] : hidh register succeed for deviceId %i\n",
                 (char *)&local_240,"goc Stack",(uint)*(byte *)((long)param_2 + 6));
        printf_file_limit_size(local_200);
        *param_1 = '\0';
      }
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(local_200,0,0x200);
        gettimeofday(&local_288,(__timezone_ptr_t)0x0);
        localtime_r(&local_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : hidh register error with code 0x%02X (supplier 0x%02X)\n%s"
                ,(char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 2),
                (uint)*(ushort *)((long)param_2 + 4),"");
        snprintf((char *)local_200,0x200,
                 "[%s]: [E][%s] : hidh register error with code 0x%02X (supplier 0x%02X)\n",
                 (char *)&local_240,"goc Stack",(uint)*(ushort *)((long)param_2 + 2),
                 (uint)*(ushort *)((long)param_2 + 4));
        printf_file_limit_size(local_200);
      }
    }
    handleHidhRegisterUserCfm(param_2);
    break;
  case 0x800b:
  case 0x800c:
    break;
  default:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&local_288,(__timezone_ptr_t)0x0);
      localtime_r(&local_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,local_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : ## HID host app. unhandled HIDH prim 0x%04x,\n%s",
              (char *)&local_240,"goc Stack",(uint)(ushort)*param_2,"");
      snprintf((char *)local_200,0x200,
               "[%s]: [E][%s] : ## HID host app. unhandled HIDH prim 0x%04x,\n",(char *)&local_240,
               "goc Stack",(uint)(ushort)*param_2);
      printf_file_limit_size(local_200);
    }
    CsrBtHidhFreeUpstreamMessageContents(0x11f,param_2);
  }
  return;
}

