// 功能：功能未能确认；可见对 opendir、sysconf 的调用。
// rea decompile_all
// name: FUN_0046be5c
// address: 0x46be5c
// body: available
// range: 0x46be5c-0x46c24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046be5c(void *param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  undefined *puVar4;
  size_t local_88;
  undefined2 local_70 [16];
  char acStack_50 [12];
  undefined4 local_44;
  undefined8 local_40;
  dirent *local_38;
  char *local_30;
  long local_28;
  undefined *local_20;
  int local_14;
  DIR *local_10;
  uint local_8;
  int local_4;
  
  if (param_2 == 0) {
    if ((DAT_004cb2c0 != 0xffffffffffffffff) && (DAT_004cb2c0 != 0)) {
      FUN_0040a73c(&DAT_004d1238);
    }
    DAT_004cb2c0 = 0;
    DAT_004d1230 = (char *)0x0;
    FUN_0040a788(&DAT_004d1238);
    FUN_0040a660(&DAT_004d1238,"<osdata type=\"processes\">\n",0x1a);
    local_10 = opendir("/proc");
    if (local_10 != (DIR *)0x0) {
      lVar2 = sysconf(0x54);
      local_14 = (int)lVar2;
      while (local_38 = readdir(local_10), local_38 != (dirent *)0x0) {
        if (((byte)local_38->d_name[0] - 0x30 < 10) &&
           (sVar3 = strlen(local_38->d_name), sVar3 < 0x15)) {
          sscanf(local_38->d_name,"%lld",&local_40);
          local_20 = (undefined *)FUN_0046b9f8(local_40);
          iVar1 = FUN_0046bc80(&local_44,local_40);
          if (iVar1 == 0) {
            FUN_0046bc0c(local_70,0x20,local_44);
          }
          else {
            local_70[0] = 0x3f;
          }
          local_28 = FUN_0046ee50((long)local_14);
          local_4 = FUN_0046bcfc(local_40,local_28,local_14);
          local_30 = (char *)FUN_0040c0d0((long)local_4,0xc);
          local_8 = 0;
          while (((int)local_8 < local_14 && (0 < local_4))) {
            if (*(int *)(local_28 + (long)(int)local_8 * 4) != 0) {
              sprintf(acStack_50,"%d",(ulong)local_8);
              strcat(local_30,acStack_50);
              local_4 = local_4 - *(int *)(local_28 + (long)(int)local_8 * 4);
              if (0 < local_4) {
                sVar3 = strlen(local_30);
                (local_30 + sVar3)[0] = ',';
                (local_30 + sVar3)[1] = '\0';
              }
            }
            local_8 = local_8 + 1;
          }
          FUN_0046ee70(local_28);
          if (local_20 == (undefined *)0x0) {
            puVar4 = &DAT_004915e0;
          }
          else {
            puVar4 = local_20;
          }
          FUN_0040a7e8(&DAT_004d1238,
                       "<item><column name=\"pid\">%lld</column><column name=\"user\">%s</column><column name=\"command\">%s</column><column name=\"cores\">%s</column></item>"
                       ,local_40,local_70,puVar4,local_30);
          FUN_0046ee24(local_20);
          FUN_0046ee24(local_30);
        }
      }
      closedir(local_10);
    }
    FUN_0040a660(&DAT_004d1238,"</osdata>\n",0xb);
    DAT_004d1230 = (char *)FUN_0040a7b0(&DAT_004d1238);
    DAT_004cb2c0 = strlen(DAT_004d1230);
  }
  if (param_2 < DAT_004cb2c0) {
    local_88 = param_3;
    if (DAT_004cb2c0 - param_2 < param_3) {
      local_88 = DAT_004cb2c0 - param_2;
    }
    memcpy(param_1,DAT_004d1230 + param_2,local_88);
  }
  else {
    FUN_0040a73c(&DAT_004d1238);
    DAT_004d1230 = (char *)0x0;
    DAT_004cb2c0 = 0;
    local_88 = 0;
  }
  return local_88;
}

