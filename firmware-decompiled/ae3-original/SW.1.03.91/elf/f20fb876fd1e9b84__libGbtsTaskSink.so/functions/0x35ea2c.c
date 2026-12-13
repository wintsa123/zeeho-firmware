// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtSppAppReActive
// address: 0x35ea2c
// body: available
// range: 0x35ea2c-0x35eceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 CsrBtSppAppReActive(int param_1)

{
  byte *pbVar1;
  char *pcVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  char *pcVar10;
  byte *pbVar11;
  long lVar12;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : sppactive re index:%d,state:%d%s",local_240,"goc Stack",param_1
            ,(uint)*(byte *)((&sppAppInstData)[param_1] + 0x29),"\n");
    snprintf(pcVar10,0x200,"[%s]: [I][%s] : sppactive re index:%d,state:%d",local_240,"goc Stack",
             param_1,(uint)*(byte *)((&sppAppInstData)[param_1] + 0x29));
    printf_file_limit_size(pcVar10);
  }
  uVar6 = 0;
  lVar12 = (&sppAppInstData)[param_1];
  if (*(char *)(lVar12 + 0x29) == '\0') {
    pbVar1 = (byte *)(lVar12 + 0x5a);
    local_240[0x40] = '\0';
    local_240[0x41] = '\0';
    local_240[0x42] = '\0';
    local_240[0x43] = '\0';
    local_240[0x44] = '\0';
    local_240[0x45] = '\0';
    local_240[0x46] = '\0';
    local_240[0x47] = '\0';
    local_240[0x48] = '\0';
    local_240[0x49] = '\0';
    local_240[0x4a] = '\0';
    local_240[0x4b] = '\0';
    local_240[0x4c] = '\0';
    local_240[0x4d] = '\0';
    local_240[0x4e] = '\0';
    local_240[0x4f] = '\0';
    local_240[0x50] = '\0';
    local_240[0x51] = '\0';
    local_240[0x52] = '\0';
    local_240[0x53] = '\0';
    local_240[0x54] = '\0';
    local_240[0x55] = '\0';
    local_240[0x56] = '\0';
    local_240[0x57] = '\0';
    local_240[0x58] = '\0';
    local_240[0x59] = '\0';
    local_240[0x5a] = '\0';
    local_240[0x5b] = '\0';
    local_240[0x5c] = '\0';
    local_240[0x5d] = '\0';
    local_240[0x5e] = '\0';
    local_240[0x5f] = '\0';
    local_240[0x60] = '\0';
    local_240[0x61] = '\0';
    local_240[0x62] = '\0';
    local_240[99] = '\0';
    local_240[100] = '\0';
    local_240[0x65] = '\0';
    local_240[0x66] = '\0';
    local_240[0x67] = '\0';
    local_240[0x68] = '\0';
    local_240[0x69] = '\0';
    local_240[0x6a] = '\0';
    local_240[0x6b] = '\0';
    local_240[0x6c] = '\0';
    local_240[0x6d] = '\0';
    local_240[0x6e] = '\0';
    local_240[0x6f] = '\0';
    local_240[0x70] = '\0';
    local_240[0x71] = '\0';
    pcVar10 = local_240 + 0x40;
    pbVar11 = pbVar1;
    do {
      pcVar2 = pcVar10 + 3;
      sprintf(pcVar10,"%02X ",(uint)*pbVar11);
      pcVar10 = pcVar2;
      pbVar11 = pbVar11 + 1;
    } while (pcVar2 != local_240 + 0x70);
    *(undefined8 *)((&sppAppInstData)[param_1] + 0x70) = 0;
    print_hex("reactive uuid:",pbVar1,0x10);
    DAT_006f66c0._6_2_ = (undefined2)*(undefined8 *)pbVar1;
    DAT_006f66c8._0_6_ = (undefined6)((ulong)*(undefined8 *)pbVar1 >> 0x10);
    DAT_006f66c8._6_2_ = (undefined2)*(undefined8 *)(lVar12 + 0x62);
    DAT_006f66d0._0_6_ = (undefined6)((ulong)*(undefined8 *)(lVar12 + 0x62) >> 0x10);
    puVar7 = (undefined8 *)CsrPmemAlloc(0x36);
    puVar7[4] = 0;
    puVar7[5] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *(undefined4 *)(puVar7 + 6) = 0;
    *(undefined2 *)((long)puVar7 + 0x34) = 0;
    uVar6 = CONCAT26(DAT_006f66c8._6_2_,(undefined6)DAT_006f66c8);
    *puVar7 = CONCAT26(DAT_006f66c0._6_2_,(undefined6)DAT_006f66c0);
    puVar7[1] = uVar6;
    uVar6 = DAT_006f66d8;
    puVar7[2] = CONCAT26(DAT_006f66d0._6_2_,(undefined6)DAT_006f66d0);
    puVar7[3] = uVar6;
    uVar6 = CONCAT26(s___RFCOMM_SPP_006f66ea._4_2_,_DAT_006f66e8);
    puVar7[4] = DAT_006f66e0;
    puVar7[5] = uVar6;
    *(ulong *)((long)puVar7 + 0x2e) =
         CONCAT62(s___RFCOMM_SPP_006f66ea._6_6_,s___RFCOMM_SPP_006f66ea._4_2_);
    *(undefined1 *)(lVar12 + 0x29) = 1;
    *(undefined1 *)(lVar12 + 0x28) = 0;
    puVar8 = (undefined2 *)CsrPmemAlloc(0x20);
    uVar9 = *(undefined2 *)(lVar12 + 0x22);
    *puVar8 = 0x11;
    puVar8[1] = uVar9;
    puVar8[4] = 0x36;
    puVar8[2] = 0;
    *(undefined8 **)(puVar8 + 8) = puVar7;
    puVar8[3] = 0x26;
    iVar5 = ap_get_module();
    uVar3 = *(undefined2 *)(lVar12 + 0x24);
    uVar9 = 0x74;
    if (iVar5 - 0x8701U < 4) {
      uVar9 = 100;
    }
    *(undefined4 *)(puVar8 + 0xe) = 0;
    puVar8[0xc] = uVar9;
    CsrSchedMessagePut(uVar3,0x10b,puVar8);
    uVar6 = 1;
  }
  return uVar6;
}

