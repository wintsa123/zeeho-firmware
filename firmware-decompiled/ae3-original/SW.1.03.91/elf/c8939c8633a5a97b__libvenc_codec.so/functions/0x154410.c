// 功能：功能未能确认；可见对 BitStreamWriteOffset、BitStreamFreeBufferSize 的调用。
// rea decompile_all
// name: h265EncFrame
// address: 0x154410
// body: available
// range: 0x154410-0x154c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h265EncFrame(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  size_t sVar6;
  int local_90;
  uint local_8c;
  uint local_60;
  uint local_5c;
  void *local_58;
  uint local_4c;
  uint local_48;
  uint local_44;
  void *local_40;
  void *local_38;
  uint local_30;
  uint local_2c;
  undefined8 local_28;
  int local_1c;
  uint local_18;
  int local_14;
  long local_10;
  undefined8 *local_8;
  
  local_10 = param_1[0xcd6];
  local_8 = param_1;
  local_14 = BitStreamWriteOffset(param_1[0xcd3]);
  local_18 = BitStreamFreeBufferSize(local_8[0xcd3]);
  local_1c = 0;
  local_28 = *local_8;
  while( true ) {
    *(undefined4 *)((long)local_8 + 0x5fac) = 0;
    local_2c = *(uint *)(local_10 + 0x18) | 0x30000;
    *(uint *)(local_10 + 0x18) = local_2c;
    iVar4 = h265SetIspInfo(local_8,param_2);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    SetIspRegister(local_8[0xc70],local_8 + 0xc52);
    h265WriteAddr(local_8,local_14,local_18);
    h265InitRc(local_8);
    h265UpdatePara(local_8);
    h265WriteReg(local_8);
    if ((*(char *)(local_8 + 0xf96) != '\0') || (*(char *)((long)local_8 + 0x7d1b) != '\0')) {
      uVar5 = getNowUs();
      local_8[0xf9b] = uVar5;
      if (*(int *)(local_8 + 0xf10) != 0) {
        *(int *)(local_8 + 0xf97) = (int)local_8[0xf9b] - (int)local_8[0xf9c];
        if (*(uint *)((long)local_8 + 0x7ccc) < *(uint *)(local_8 + 0xf97)) {
          *(undefined4 *)((long)local_8 + 0x7ccc) = *(undefined4 *)(local_8 + 0xf97);
          *(undefined4 *)(local_8 + 0xf9a) = *(undefined4 *)(local_8 + 0xf10);
        }
        local_8[0xf9e] = local_8[0xf9e] + (ulong)*(uint *)(local_8 + 0xf97);
        uVar2 = 0;
        if ((ulong)*(uint *)(local_8 + 0xf10) != 0) {
          uVar2 = (undefined4)((long)local_8[0xf9e] / (long)(ulong)*(uint *)(local_8 + 0xf10));
        }
        *(undefined4 *)(local_8 + 0xf98) = uVar2;
      }
    }
    iVar4 = H265StartSlice(local_8,local_10);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    if (*(int *)(local_8 + 0xfac) == 1) {
      EncAdapterPrintTopVEReg(local_8[0xcd5]);
      EncAdapterPrintEncReg(local_8[0xcd5]);
      EncAdapterPrintIspReg(local_8[0xcd5]);
    }
    *(undefined4 *)(local_10 + 0x18) = 0x30008;
    iVar4 = CdcVeWaitInterrupt(local_8[0xbfc],local_8[0xbfd]);
    if (iVar4 != 0) {
      EncAdapterPrintTopVEReg(local_8[0xcd5]);
      EncAdapterPrintEncReg(local_8[0xcd5]);
      EncAdapterPrintIspReg(local_8[0xcd5]);
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mh265 encoder wait interrupt overtime\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265EncFrame",0x11f0);
      }
      return 0xffffffff;
    }
    if ((*(char *)(local_8 + 0xf96) != '\0') || (*(char *)((long)local_8 + 0x7d1b) != '\0')) {
      uVar5 = getNowUs();
      local_8[0xf9c] = uVar5;
      *(int *)((long)local_8 + 0x7cb4) = (int)local_8[0xf9c] - (int)local_8[0xf9b];
      if (*(uint *)((long)local_8 + 0x7cc4) < *(uint *)((long)local_8 + 0x7cb4)) {
        *(undefined4 *)((long)local_8 + 0x7cc4) = *(undefined4 *)((long)local_8 + 0x7cb4);
        *(undefined4 *)(local_8 + 0xf99) = *(undefined4 *)(local_8 + 0xf10);
      }
      local_8[0xf9d] = local_8[0xf9d] + (ulong)*(uint *)((long)local_8 + 0x7cb4);
      uVar2 = 0;
      if ((ulong)(*(int *)(local_8 + 0xf10) + 1) != 0) {
        uVar2 = (undefined4)((long)local_8[0xf9d] / (long)(ulong)(*(int *)(local_8 + 0xf10) + 1));
      }
      *(undefined4 *)((long)local_8 + 0x7cbc) = uVar2;
    }
    local_8c = (*(uint *)(local_10 + 0x90) >> 3) - local_14;
    local_30 = *(uint *)(local_10 + 0x1c);
    if ((local_30 & 2) == 0) {
      if (((local_30 & 4) != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
        printf("%s: %s <%s:%u>: \x1b[40;31mencoder mblevel encode overflow\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265EncFrame",0x1211);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mencoder size is [%d] large than valid size[%d]\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265EncFrame",0x120d,
             (ulong)local_8c,(ulong)local_18);
    }
    *(uint *)(local_10 + 0x1c) = local_30;
    *(undefined1 *)(local_8 + 0xec3) = 0;
    *(byte *)((long)local_8 + 0x762b) = *(byte *)((long)local_8 + 0x762b) & 0xfd;
    local_1c = h265SwitchSuperFrame
                         (local_8,&local_90,param_2,local_14,local_18,(long)local_8 + 0x6ec9);
    if (local_1c == 1) break;
    if (local_1c != 2) {
      if (local_1c < 0) {
        return 0xffffffff;
      }
      if (*(char *)((long)local_8 + 0x754c) != '\0') {
        if (*(int *)(local_8 + 0xcd9) < (int)(local_90 + local_8c)) {
          local_38 = (void *)(local_8[0xcda] + (long)local_90);
          local_40 = (void *)local_8[0xcda];
          local_44 = *(int *)(local_8 + 0xcd9) - local_90;
          local_48 = local_8c - local_44;
          __EncAdapterMemFlushCache(local_28,local_38,local_44);
          __EncAdapterMemFlushCache(local_28,local_40,local_48);
          sVar6 = fwrite(local_38,1,(ulong)local_44,(FILE *)local_8[0xeaa]);
          local_4c = (uint)sVar6;
          if ((local_4c != local_44) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mwrite save_file data0 error, write_size[%d], real_size[%d]\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265EncFrame",0x1238,
                   sVar6 & 0xffffffff,(ulong)local_44);
          }
          sVar6 = fwrite(local_40,1,(ulong)local_48,(FILE *)local_8[0xeaa]);
          local_4c = (uint)sVar6;
          if ((local_4c != local_48) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mwrite save_file data1 error, write_size[%d], real_size[%d]\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265EncFrame",0x123d,
                   sVar6 & 0xffffffff,(ulong)local_48);
          }
        }
        else {
          local_58 = (void *)(local_8[0xcda] + (long)local_90);
          local_5c = local_8c;
          __EncAdapterMemFlushCache(local_28,local_58,local_8c);
          sVar6 = fwrite(local_58,1,(ulong)local_5c,(FILE *)local_8[0xeaa]);
          local_60 = (uint)sVar6;
          if ((local_60 != local_5c) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mwrite save_file data0 error, write_size[%d], real_size[%d]\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265EncFrame",0x1248,
                   sVar6 & 0xffffffff,(ulong)local_5c);
          }
        }
      }
      if (*(char *)(local_8 + 0xef6) != '\0') {
        uVar1 = *(uint *)((long)local_8 + 0x77b4);
        uVar3 = 0;
        if (uVar1 != 0) {
          uVar3 = (*(int *)(local_8 + 0xf10) + 1U) / uVar1;
        }
        if (*(int *)(local_8 + 0xf10) + 1U == uVar3 * uVar1) {
          h265UpdatProcInfo(local_8);
        }
      }
      if ((*(char *)((long)local_8 + 0x6c74) == '\0') || (local_8[0xd94] == 0)) {
        h265Ctuqp(local_8);
      }
      else {
        h265CtuSumInfo(local_8);
      }
      *(uint *)((long)local_8 + 0x6ce4) = local_8c << 3;
      return 0;
    }
    local_1c = 2;
  }
  return 0;
}

