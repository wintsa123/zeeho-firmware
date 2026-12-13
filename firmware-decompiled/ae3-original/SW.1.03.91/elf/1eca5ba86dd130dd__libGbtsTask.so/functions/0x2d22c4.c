// 功能：功能未能确认；可见对 GetAudioObjectType、GetBits 的调用。
// rea decompile_all
// name: GetAudioSpecificConfig
// address: 0x2d22c4
// body: available
// range: 0x2d22c4-0x2d27c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GetAudioSpecificConfig(byte param_1)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  pbVar9 = DAT_00709c40;
  iVar1 = *(int *)(DAT_00709c10 + 0x1c);
  bVar3 = GetAudioObjectType();
  pbVar10 = DAT_00709c40;
  lVar2 = DAT_00709c20;
  *pbVar9 = bVar3;
  *(byte *)(lVar2 + (ulong)param_1 + 0x220) = *pbVar10;
  bVar3 = GetBits(4);
  pbVar9 = DAT_00709c40;
  pbVar10[1] = bVar3;
  if (pbVar9[1] == 0xf) {
    uVar7 = GetBits(0x18);
    *(undefined4 *)(pbVar9 + 4) = uVar7;
    pbVar10 = DAT_00709c40;
    bVar3 = GetBits(4);
    pbVar9 = DAT_00709c40;
    pbVar10[8] = bVar3;
    bVar3 = *pbVar9;
  }
  else {
    bVar3 = GetBits(4);
    pbVar9[8] = bVar3;
    bVar3 = *DAT_00709c40;
    pbVar9 = DAT_00709c40;
  }
  if (bVar3 == 5) {
    pbVar9[0x10] = 5;
    bVar3 = GetBits(4);
    pbVar10 = DAT_00709c40;
    pbVar9[9] = bVar3;
    if (pbVar10[9] == 0xf) {
      uVar7 = GetBits(0x18);
      *(undefined4 *)(pbVar10 + 0xc) = uVar7;
      pbVar10 = DAT_00709c40;
    }
    bVar3 = GetAudioObjectType();
    *pbVar10 = bVar3;
    pbVar9 = DAT_00709c40;
    *(byte *)(DAT_00709c20 + (ulong)param_1 + 0x220) = *DAT_00709c40;
    bVar3 = *pbVar9;
  }
  else {
    pbVar9[0x10] = 0;
  }
  uVar8 = (uint)bVar3;
  switch(uVar8) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    GetGASSpecificConfig(pbVar9[1],pbVar9[8]);
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 8:
    GetCelpSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 9:
    GetHvxcSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 0xc:
    GetTTSSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    GetStructuredAudioSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 0x18:
    GetErrorResilientCelpSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 0x19:
    GetErrorResilientHvxcSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 0x1a:
  case 0x1b:
    GetParametricSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 0x1c:
    GetSSCSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    GetMPEG12SpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
    break;
  case 0x23:
    GetDSTSpecificConfig();
    uVar8 = (uint)*DAT_00709c40;
    pbVar9 = DAT_00709c40;
  }
  if ((uVar8 == 0x11) || ((0x10 < uVar8 && (uVar8 - 0x13 < 9)))) {
    bVar3 = GetBits(2);
    pbVar9[0x25] = bVar3;
    pbVar9 = DAT_00709c40;
    if (((byte)(DAT_00709c40[0x25] - 2) < 2) &&
       (GetErrorProtectionSpecificConfig(), pbVar9 = DAT_00709c40, DAT_00709c40[0x25] == 3)) {
      bVar3 = GetBits(1);
      pbVar9[0x26] = bVar3;
      pbVar9 = DAT_00709c40;
      if (DAT_00709c40[0x26] == 0) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 == '\0') || (iVar6 = get_log_level(), iVar6 < 2)) {
          pbVar9 = DAT_00709c40;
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
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : ERROR: ErrorProtection without direct mapping not implemented\n%s"
                  ,(char *)&local_240,"goc Stack","");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : ERROR: ErrorProtection without direct mapping not implemented\n"
                   ,(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
          pbVar9 = DAT_00709c40;
        }
      }
    }
  }
  if ((((pbVar9[0x10] == 5) && (uVar5 = GetBitsToDecode(), 0xf < uVar5)) &&
      (cVar4 = ap_is_log_enable(), cVar4 != '\0')) && (iVar6 = get_log_level(), 1 < iVar6)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : ERROR, GetBitsToDecode() is not implemented\n%s",
            (char *)&local_240,"goc Stack","");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : ERROR, GetBitsToDecode() is not implemented\n",
             (char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  return *(int *)(DAT_00709c10 + 0x1c) - iVar1;
}

