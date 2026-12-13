// 功能：处理 AvGetConfigurationInd。
// rea decompile_all
// name: handleAvGetConfigurationInd
// address: 0x2dc578
// body: available
// range: 0x2dc578-0x2dc8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9d0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleAvGetConfigurationInd(long param_1,long param_2)

{
  char *param0;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  undefined2 *puVar8;
  long lVar9;
  long lVar10;
  void *__src;
  void *__dest;
  FILE *pFVar11;
  long lVar12;
  undefined1 auVar13 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  bVar5 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
  cVar6 = ap_is_log_enable();
  if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    param0 = local_240 + 0x40;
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
    memset(param0,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    if (param_1 + (long)(int)(uint)bVar5 * 8 == -0x1f0) {
      lVar12 = tpidr_el0;
      pcVar4 = (code *)PTR_006ef9d0;
      pFVar11 = _stdout;
      auVar13 = (*pcVar4)(&PTR_006ef9d0,"null");
      pcVar1 = (char *)(lVar12 + auVar13._0_8_);
      uVar2 = *auVar13._8_8_;
      uVar3 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(lVar12 + auVar13._0_8_) = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
      fprintf(pFVar11,"[%s]: [I][%s] : %s:%s%s",local_240,"goc Stack","handleAvGetConfigurationInd",
              pcVar1,"\n");
      *(undefined4 *)pcVar1 = uVar2;
      *(undefined4 *)(pcVar1 + 1) = uVar3;
    }
    else {
      lVar10 = param_1 + (ulong)bVar5 * 8;
      lVar12 = tpidr_el0;
      pcVar4 = (code *)PTR_006ef9d0;
      pFVar11 = _stdout;
      lVar9 = (*pcVar4)(&PTR_006ef9d0);
      pcVar1 = (char *)(lVar12 + lVar9);
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar10 + 0x1f6),
               (uint)*(byte *)(lVar10 + 500),*(uint *)(lVar10 + 0x1f0));
      fprintf(pFVar11,"[%s]: [I][%s] : %s:%s%s",local_240,"goc Stack","handleAvGetConfigurationInd",
              pcVar1,"\n");
      snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar10 + 0x1f6),
               (uint)*(byte *)(lVar10 + 500),*(uint *)(lVar10 + 0x1f0));
    }
    lVar9 = 0x59e000;
    pcVar4 = (code *)PTR_006ef9d0;
    lVar10 = (*pcVar4)(&PTR_006ef9d0);
    snprintf(param0,0x200,"[%s]: [I][%s] : %s:%s",local_240,(char *)(lVar9 + 0xee8),
             "handleAvGetConfigurationInd",(char *)(lVar12 + lVar10));
    printf_file_limit_size(param0);
  }
  handleA2dpGetConfigurationInd(param_2);
  if ((bVar5 < 2) &&
     (*(char *)(param_1 + (ulong)*(byte *)(param_1 + (ulong)bVar5 * 0xd8 + 0x37) + 0x1e4) != '\0'))
  {
    __src = (void *)filtersGetConfig(param_1,local_240 + 0x40);
    __dest = __src;
    if (local_240[0x40] != 0) {
      __dest = (void *)CsrPmemAlloc(local_240[0x40]);
      memcpy(__dest,__src,(ulong)(byte)local_240[0x40]);
    }
    puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar8 = 0x17;
    *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((long)puVar8 + 3) = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)(puVar8 + 8) = 0;
    puVar8[2] = (ushort)(byte)local_240[0x40];
    *(void **)(puVar8 + 4) = __dest;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar8);
  }
  else {
    puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar8 = 0x17;
    *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)((long)puVar8 + 3) = *(undefined1 *)(param_2 + 3);
    *(undefined1 *)(puVar8 + 8) = 0x12;
    puVar8[2] = 0;
    *(undefined8 *)(puVar8 + 4) = 0;
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar8);
  }
  return;
}

