// 功能：处理 A2dpCloseInd。
// rea decompile_all
// name: handleA2dpCloseInd
// address: 0x2f9a2c
// body: available
// range: 0x2f9a2c-0x2f9e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5110 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleA2dpCloseInd(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  long lVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  FILE *pFVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar6 = Av2Instance;
  bVar7 = getIndexFromShandle(Av2Instance,*(undefined1 *)(param_1 + 2));
  if (bVar7 == 2) {
    cVar8 = ap_is_log_enable();
    if (cVar8 == '\0') {
      return;
    }
    iVar9 = get_log_level();
    if (iVar9 < 1) {
      return;
    }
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s connection not found shandle:%d%s",local_240,"goc Stack",
            "handleA2dpCloseInd",(uint)*(byte *)(param_1 + 2),"\n");
    snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s connection not found shandle:%d",local_240,"goc Stack"
             ,"handleA2dpCloseInd",(uint)*(byte *)(param_1 + 2));
    printf_file_limit_size(pcVar1);
    return;
  }
  cVar8 = ap_is_log_enable();
  if ((cVar8 == '\0') || (iVar9 = get_log_level(), iVar9 < 2)) {
    lVar13 = lVar6 + (long)(int)(uint)bVar7 * 8 + 0x200;
  }
  else {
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    lVar13 = lVar6 + (long)(int)(uint)bVar7 * 8 + 0x200;
    if (lVar13 == 0) {
      lVar14 = tpidr_el0;
      pcVar5 = (code *)PTR_006f5110;
      pFVar12 = _stdout;
      auVar15 = (*pcVar5)(&PTR_006f5110,"null");
      pcVar2 = (char *)(lVar14 + auVar15._0_8_);
      uVar3 = *auVar15._8_8_;
      uVar4 = *(undefined4 *)((long)auVar15._8_8_ + 1);
      *(undefined4 *)(lVar14 + auVar15._0_8_) = uVar3;
      *(undefined4 *)(pcVar2 + 1) = uVar4;
      fprintf(pFVar12,"[%s]: [I][%s] : %s addr:%s%s",local_240,"goc Stack","handleA2dpCloseInd",
              pcVar2,"\n");
      *(undefined4 *)pcVar2 = uVar3;
      *(undefined4 *)(pcVar2 + 1) = uVar4;
    }
    else {
      lVar11 = lVar6 + (ulong)bVar7 * 8;
      lVar14 = tpidr_el0;
      pcVar5 = (code *)PTR_006f5110;
      pFVar12 = _stdout;
      lVar10 = (*pcVar5)(&PTR_006f5110);
      pcVar2 = (char *)(lVar14 + lVar10);
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar11 + 0x206),
               (uint)*(byte *)(lVar11 + 0x204),*(uint *)(lVar11 + 0x200));
      fprintf(pFVar12,"[%s]: [I][%s] : %s addr:%s%s",local_240,"goc Stack","handleA2dpCloseInd",
              pcVar2,"\n");
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar11 + 0x206),
               (uint)*(byte *)(lVar11 + 0x204),*(uint *)(lVar11 + 0x200));
    }
    lVar10 = 0x5a3000;
    pcVar5 = (code *)PTR_006f5110;
    lVar11 = (*pcVar5)(&PTR_006f5110);
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s addr:%s",local_240,(char *)(lVar10 + 1000),
             "handleA2dpCloseInd",(char *)(lVar14 + lVar11));
    printf_file_limit_size(pcVar1);
  }
  *(byte *)(lVar6 + 0x10) = bVar7;
  iVar9 = ap_get_module();
  if (iVar9 < 0x8417) {
    if ((iVar9 < 0x8414) && (2 < iVar9 - 0x8410U)) goto LAB_002f9af4;
  }
  else if (iVar9 < 0x8c04) {
    if ((iVar9 < 0x8c01) && (iVar9 != 0x8418)) goto LAB_002f9af4;
  }
  else if (iVar9 != 0x8d01) goto LAB_002f9af4;
  Bcm_Send_HCI_High_priority_Connection(0,lVar13);
LAB_002f9af4:
  ap_send_a2dp_streaming(lVar13,0);
  return;
}

