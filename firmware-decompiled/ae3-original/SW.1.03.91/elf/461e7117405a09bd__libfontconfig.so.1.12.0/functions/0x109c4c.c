// 功能：功能未能确认；可见对 FcConfigGetSysRoot、strdup 的调用。
// rea decompile_all
// name: FcDirCacheLoad
// address: 0x109c4c
// body: available
// range: 0x109c4c-0x109dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FcDirCacheLoad(char *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *__ptr;
  char *param1;
  ssize_t sVar4;
  undefined8 local_48;
  void *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  char local_28 [40];
  
  local_48 = 0;
  lVar3 = FcConfigGetSysRoot(param_2);
  if (lVar3 == 0) {
    __ptr = strdup(param_1);
  }
  else {
    __ptr = (char *)FcStrBuildFilename(lVar3,param_1,0);
  }
  iVar1 = FUN_001157d0(*(undefined8 *)(param_2 + 0xa0),__ptr,&local_40);
  if (iVar1 == 0) {
    param1 = (char *)FcStrBuildFilename(__ptr,".uuid",0);
    iVar1 = FUN_0010f4f4(param1,0);
    if (iVar1 < 0) {
      if ((DAT_001455f8 >> 4 & 1) != 0) {
        printf("FcDirCacheReadUUID Unable to read %s\n",param1);
      }
    }
    else {
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      local_28[0x24] = 0;
      local_28[0x20] = '\0';
      local_28[0x21] = '\0';
      local_28[0x22] = '\0';
      local_28[0x23] = '\0';
      sVar4 = read(iVar1,local_28,0x24);
      if (sVar4 != -1) {
        local_28[sVar4] = '\0';
        local_38 = 0;
        uStack_30 = 0;
        iVar2 = uuid_parse(local_28,&local_38);
        if (iVar2 == 0) {
          if ((DAT_001455f8 >> 4 & 1) != 0) {
            printf("FcDirCacheReadUUID %s -> %s\n",param1,local_28);
          }
          FUN_00115868(*(undefined8 *)(param_2 + 0xa0),__ptr,&local_38);
        }
      }
      close(iVar1);
    }
    FcStrFree(param1);
  }
  else {
    free(local_40);
  }
  FcStrFree(__ptr);
  iVar1 = FUN_00108da8(param_2,param_1,FUN_00109a98,&local_48,param_3);
  if (iVar1 == 0) {
    local_48 = 0;
  }
  return local_48;
}

