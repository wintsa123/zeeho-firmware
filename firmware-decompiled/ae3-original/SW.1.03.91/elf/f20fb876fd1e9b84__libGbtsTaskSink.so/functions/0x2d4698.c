// 功能：功能未能确认；可见对 GetBits、GetLatmValue 的调用。
// rea decompile_all
// name: GetStreamMuxConfig
// address: 0x2d4698
// body: available
// range: 0x2d4698-0x2d4b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 GetStreamMuxConfig(void)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  short sVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  pcVar12 = DAT_0070f450;
  cVar3 = GetBits(1);
  pcVar11 = DAT_0070f450;
  *pcVar12 = cVar3;
  if (*pcVar11 == '\0') {
    pcVar11[1] = '\0';
  }
  else {
    cVar3 = GetBits(1);
    pcVar11[1] = cVar3;
    pcVar12 = DAT_0070f450;
    pcVar11 = DAT_0070f450;
    if (DAT_0070f450[1] != '\0') goto LAB_002d489c;
  }
  if (*pcVar11 != '\0') {
    uVar6 = GetLatmValue();
    *(undefined4 *)(pcVar11 + 0x10) = uVar6;
    pcVar11 = DAT_0070f450;
  }
  uVar14 = 0;
  uVar16 = 0;
  cVar3 = GetBits(1);
  pcVar11[0x14] = cVar3;
  pcVar12 = DAT_0070f450;
  uVar6 = GetBits(6);
  pcVar11 = DAT_0070f450;
  *(undefined4 *)(pcVar12 + 0x18) = uVar6;
  cVar3 = GetBits(4);
  pcVar12 = DAT_0070f450;
  pcVar11[0x1c] = cVar3;
  do {
    uVar13 = 0;
    lVar2 = uVar14 * 8;
    cVar3 = GetBits(3);
    pcVar12[0x1d] = cVar3;
    pcVar12 = DAT_0070f450;
    uVar7 = uVar16;
LAB_002d47e4:
    do {
      lVar15 = (long)(int)uVar13;
      pcVar12[(long)(int)uVar7 + 0x628] = (char)uVar14;
      uVar16 = uVar7 + 1 & 0xff;
      pcVar12[(long)(int)uVar7 + 0x5a8] = (char)uVar13;
      pcVar12[lVar15 + lVar2 + 0x328] = (char)uVar7;
      if (uVar13 == 0 && (int)uVar14 == 0) {
        pcVar12[0x1f] = '\0';
LAB_002d4750:
        if (*pcVar12 == '\0') {
          GetAudioSpecificConfig(uVar13);
        }
        else {
          iVar8 = GetLatmValue();
          uVar7 = GetAudioSpecificConfig(uVar13);
          if (0 < (int)(iVar8 - (uVar7 & 0xffff))) {
            GetBits();
          }
        }
      }
      else {
        cVar3 = GetBits(1);
        pcVar12[0x1f] = cVar3;
        pcVar12 = DAT_0070f450;
        if (DAT_0070f450[0x1f] == '\0') goto LAB_002d4750;
      }
      pcVar12 = DAT_0070f450;
      bVar4 = DAT_0070f450[lVar15 + lVar2 + 0x328];
      cVar3 = GetBits(3);
      pcVar11 = DAT_0070f450;
      pcVar12[(long)(int)(uint)bVar4 + 0x20] = cVar3;
      uVar17 = (ulong)(byte)pcVar11[lVar15 + lVar2 + 0x328];
      cVar3 = pcVar11[uVar17 + 0x20];
      uVar7 = uVar16;
      if (cVar3 == '\0') {
        cVar3 = GetBits(8);
        pcVar12 = DAT_0070f450;
        pcVar11[uVar17 + 0x1a0] = cVar3;
        if (pcVar12[0x14] == '\0') {
          bVar4 = 0;
          if (uVar13 != 0) {
            bVar4 = (char)uVar13 - 1;
          }
          if (((pcVar12[lVar15 + 0x220] != '\x14') && (pcVar12[lVar15 + 0x220] != '\x06')) ||
             ((pcVar12[(long)(int)(uint)bVar4 + 0x220] & 0xefU) != 8)) {
            uVar1 = uVar13 + 1;
            pcVar12[0x729] = '\0';
            uVar13 = uVar1 & 0xff;
            if ((uint)(byte)pcVar12[0x1d] < (uVar1 & 0xff)) break;
            goto LAB_002d47e4;
          }
          cVar3 = GetBits(6);
          pcVar12[0x729] = cVar3;
          pcVar12 = DAT_0070f450;
        }
      }
      else if (cVar3 == '\x01') {
        uVar5 = GetBits(9);
        *(undefined2 *)(pcVar11 + (uVar17 + 0x50) * 2) = uVar5;
        pcVar12 = DAT_0070f450;
      }
      else if ((byte)(cVar3 - 3U) < 3) {
        cVar3 = GetBits(6);
        pcVar12 = DAT_0070f450;
        pcVar11[uVar17 + 0x228] = cVar3;
      }
      else {
        pcVar12 = pcVar11;
        if ((byte)(cVar3 - 6U) < 2) {
          cVar3 = GetBits(1);
          pcVar12 = DAT_0070f450;
          pcVar11[uVar17 + 0x2a8] = cVar3;
        }
      }
      uVar1 = uVar13 + 1;
      uVar13 = uVar1 & 0xff;
    } while ((uVar1 & 0xff) <= (uint)(byte)pcVar12[0x1d]);
    uVar7 = (int)uVar14 + 1;
    uVar14 = (ulong)(byte)uVar7;
  } while ((uVar7 & 0xff) <= (uint)(byte)pcVar12[0x1c]);
LAB_002d489c:
  cVar3 = GetBits(1);
  pcVar12[2] = cVar3;
  pcVar12 = DAT_0070f450;
  if (DAT_0070f450[2] != '\0') {
    if (*DAT_0070f450 == '\x01') {
      uVar5 = GetLatmValue();
      *(undefined2 *)(pcVar12 + 4) = uVar5;
      pcVar12 = DAT_0070f450;
    }
    else {
      pcVar12[4] = '\0';
      pcVar12[5] = '\0';
      sVar10 = 0;
      do {
        *(short *)(pcVar12 + 4) = sVar10 << 8;
        cVar3 = GetBits(1);
        bVar4 = GetBits(8);
        pcVar12 = DAT_0070f450;
        sVar10 = (ushort)bVar4 + *(short *)(DAT_0070f450 + 4);
        *(short *)(DAT_0070f450 + 4) = sVar10;
      } while (cVar3 != '\0');
    }
  }
  cVar3 = GetBits(1);
  pcVar12[0x72a] = cVar3;
  dumpADIFMuxConfig();
  uVar9 = 1;
  if (DAT_0070f450[0x72a] != '\0') {
    cVar3 = ap_is_log_enable(1);
    if ((cVar3 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
      uVar9 = 0;
    }
    else {
      pcVar12 = local_240 + 0x40;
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
      memset(pcVar12,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ERROR CRC check is not implemented\n%s",local_240,"goc Stack"
              ,"");
      snprintf(pcVar12,0x200,"[%s]: [I][%s] : ERROR CRC check is not implemented\n",local_240,
               "goc Stack");
      printf_file_limit_size(pcVar12);
      uVar9 = 0;
    }
  }
  return uVar9;
}

