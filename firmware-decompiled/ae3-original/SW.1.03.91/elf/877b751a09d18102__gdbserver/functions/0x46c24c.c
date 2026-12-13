// 功能：功能未能确认；可见对 opendir、readdir 的调用。
// rea decompile_all
// name: FUN_0046c24c
// address: 0x46c24c
// body: available
// range: 0x46c24c-0x46c5c7 inclusive
// range: 0x46c5e4-0x46c5ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046c24c(void *param_1,ulong param_2,ulong param_3)

{
  char cVar1;
  __pid_t _Var2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  size_t local_a8;
  undefined1 auStack_90 [32];
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined1 local_58 [8];
  dirent *local_50;
  undefined1 auStack_48 [24];
  undefined *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 *local_18;
  undefined1 *local_10;
  DIR *local_8;
  
  if (param_2 == 0) {
    if ((DAT_004cb2c8 != 0xffffffffffffffff) && (DAT_004cb2c8 != 0)) {
      FUN_0040a73c(&DAT_004d1258);
    }
    DAT_004cb2c8 = 0;
    DAT_004d1250 = (char *)0x0;
    FUN_0040a788(&DAT_004d1258);
    FUN_0040a660(&DAT_004d1258,"<osdata type=\"process groups\">\n",0x1f);
    local_8 = opendir("/proc");
    if (local_8 != (DIR *)0x0) {
      FUN_0046f0b8(auStack_48);
                    /* try { // try from 0046c30c to 0046c3df has its CatchHandler @ 0046c5d0 */
      FUN_0046f128(auStack_48,0x200);
      while (local_50 = readdir(local_8), local_50 != (dirent *)0x0) {
        if (((byte)local_50->d_name[0] - 0x30 < 10) &&
           (sVar3 = strlen(local_50->d_name), sVar3 < 0x15)) {
          sscanf(local_50->d_name,"%lld",local_58);
          _Var2 = getpgid(local_58._0_4_);
          local_60 = (long)_Var2;
          if (0 < local_60) {
            FUN_0046f290(auStack_48,local_58,&local_60);
          }
        }
      }
      closedir(local_8);
      uVar4 = FUN_0046f358(auStack_48);
      uVar5 = FUN_0046f37c(auStack_48);
      FUN_0046f3a4(uVar4,uVar5);
      local_10 = auStack_48;
      local_68 = FUN_0046f358(local_10);
      local_70 = FUN_0046f37c(local_10);
      while (cVar1 = FUN_0046f3dc(&local_68,&local_70), cVar1 != '\0') {
        local_18 = (undefined8 *)FUN_0046f448(&local_68);
        local_20 = *local_18;
        local_28 = local_18[1];
                    /* try { // try from 0046c448 to 0046c4a3 has its CatchHandler @ 0046c5c8 */
        FUN_0046b8ac(auStack_90,0x20,local_28);
        local_30 = (undefined *)FUN_0046b9f8(local_20);
        if (local_30 == (undefined *)0x0) {
          puVar6 = &DAT_004915e0;
        }
        else {
          puVar6 = local_30;
        }
        FUN_0040a7e8(&DAT_004d1258,
                     "<item><column name=\"pgid\">%lld</column><column name=\"leader command\">%s</column><column name=\"pid\">%lld</column><column name=\"command line\">%s</column></item>"
                     ,local_28,auStack_90,local_20,puVar6);
        FUN_0046ee24(local_30);
        FUN_0046f420(&local_68);
      }
      FUN_0046f0d8(auStack_48);
    }
    FUN_0040a660(&DAT_004d1258,"</osdata>\n",0xb);
    DAT_004d1250 = (char *)FUN_0040a7b0(&DAT_004d1258);
    DAT_004cb2c8 = strlen(DAT_004d1250);
  }
  if (param_2 < DAT_004cb2c8) {
    local_a8 = param_3;
    if (DAT_004cb2c8 - param_2 < param_3) {
      local_a8 = DAT_004cb2c8 - param_2;
    }
    memcpy(param_1,DAT_004d1250 + param_2,local_a8);
  }
  else {
    FUN_0040a73c(&DAT_004d1258);
    DAT_004d1250 = (char *)0x0;
    DAT_004cb2c8 = 0;
    local_a8 = 0;
  }
  return local_a8;
}

