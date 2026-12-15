// 功能：功能未能确认；可见对 opendir、readdir 的调用。
// rea decompile_all
// name: FUN_0046c5f0
// address: 0x46c5f0
// body: available
// range: 0x46c5f0-0x46c997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046c5f0(void *param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulong local_128;
  ulong local_120;
  void *local_118;
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [16];
  uint local_e0;
  dirent *local_70;
  undefined1 auStack_68 [24];
  dirent *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  DIR *local_20;
  ulong local_18;
  char *local_10;
  DIR *local_8;
  
  local_128 = param_3;
  local_120 = param_2;
  local_118 = param_1;
  if (param_2 == 0) {
    if ((DAT_004cb2d0 != 0xffffffffffffffff) && (DAT_004cb2d0 != 0)) {
      FUN_0040a73c(&DAT_004d1278);
    }
    DAT_004cb2d0 = 0;
    DAT_004d1270 = (char *)0x0;
    FUN_0040a788(&DAT_004d1278);
    FUN_0040a660(&DAT_004d1278,"<osdata type=\"threads\">\n",0x18);
    local_8 = opendir("/proc");
    if (local_8 != (DIR *)0x0) {
      while (local_50 = readdir(local_8), local_50 != (dirent *)0x0) {
        if (((byte)local_50->d_name[0] - 0x30 < 10) &&
           (sVar3 = strlen(local_50->d_name), sVar3 < 0xb)) {
          FUN_0040c2a8(auStack_68,0x11,"/proc/%s",local_50->d_name);
          iVar2 = FUN_0047f8e0(auStack_68,auStack_f0);
          if ((iVar2 == 0) && ((local_e0 & 0xf000) == 0x4000)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            local_10 = (char *)FUN_0040c174("/proc/%s/task",local_50->d_name);
            iVar2 = atoi(local_50->d_name);
            local_18 = (ulong)iVar2;
            FUN_0046b8ac(auStack_110,0x20,local_18);
            local_20 = opendir(local_10);
            if (local_20 != (DIR *)0x0) {
              while (local_70 = readdir(local_20), local_70 != (dirent *)0x0) {
                if (((byte)local_70->d_name[0] - 0x30 < 10) &&
                   (sVar3 = strlen(local_70->d_name), sVar3 < 0xb)) {
                  iVar2 = atoi(local_70->d_name);
                  local_28 = (long)iVar2;
                  FUN_00409e20(&local_48,local_18 & 0xffffffff,local_28,0);
                  local_150 = local_48;
                  uStack_148 = uStack_40;
                  local_140 = local_38;
                  local_2c = FUN_0046b684(&local_150);
                  FUN_0040a7e8(&DAT_004d1278,
                               "<item><column name=\"pid\">%lld</column><column name=\"command\">%s</column><column name=\"tid\">%lld</column><column name=\"core\">%d</column></item>"
                               ,local_18,auStack_110,local_28,local_2c);
                }
              }
              closedir(local_20);
            }
            FUN_0046ee24(local_10);
          }
        }
      }
      closedir(local_8);
    }
    FUN_0040a660(&DAT_004d1278,"</osdata>\n",0xb);
    DAT_004d1270 = (char *)FUN_0040a7b0(&DAT_004d1278);
    DAT_004cb2d0 = strlen(DAT_004d1270);
  }
  if (local_120 < DAT_004cb2d0) {
    if (DAT_004cb2d0 - local_120 < local_128) {
      local_128 = DAT_004cb2d0 - local_120;
    }
    memcpy(local_118,DAT_004d1270 + local_120,local_128);
  }
  else {
    FUN_0040a73c(&DAT_004d1278);
    DAT_004d1270 = (char *)0x0;
    DAT_004cb2d0 = 0;
    local_128 = 0;
  }
  return local_128;
}

