// 功能：功能未能确认；可见对 file_readProc、sscanf 的调用。
// rea decompile_all
// name: used_system_cpu_sysdep
// address: 0x4393fc
// body: available
// range: 0x4393fc-0x439577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 used_system_cpu_sysdep(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  double dVar6;
  ulonglong local_138;
  ulonglong uStack_130;
  ulonglong local_128;
  ulonglong uStack_120;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  char acStack_100 [256];
  
  cVar3 = file_readProc(acStack_100,0x100,"stat",0xffffffff,0);
  if (cVar3 == '\0') {
    pcVar5 = "system statistic error -- cannot read /proc/stat\n";
  }
  else {
    uVar4 = sscanf(acStack_100,"cpu %llu %llu %llu %llu %llu %llu %llu",&local_138,&uStack_130,
                   &local_128,&uStack_120,&local_118,&local_110,&local_108);
    if (3 < (uVar4 & 0xff)) {
      if ((uVar4 & 0xff) == 4) {
        local_118 = 0;
        local_110 = 0;
        local_108 = 0;
      }
      lVar1 = local_138 + uStack_130;
      lVar2 = local_128 + uStack_120 + local_118 + local_110 + lVar1 + local_108;
      if (DAT_004a2bd8 == 0) {
        *(undefined4 *)(param_1 + 4) = 0xbf800000;
        *(undefined4 *)(param_1 + 8) = 0xbf800000;
        *(undefined4 *)(param_1 + 0xc) = 0xbf800000;
      }
      else {
        dVar6 = (double)(ulong)(lVar2 - DAT_004a2bd8);
        *(float *)(param_1 + 4) = (float)(((double)(ulong)(lVar1 - DAT_004a2be0) / dVar6) * 100.0);
        *(float *)(param_1 + 8) = (float)(((double)(local_128 - DAT_004a2be8) / dVar6) * 100.0);
        *(float *)(param_1 + 0xc) = (float)(((double)(local_118 - DAT_004a2bf0) / dVar6) * 100.0);
      }
      DAT_004a2bd8 = lVar2;
      DAT_004a2be0 = lVar1;
      DAT_004a2be8 = local_128;
      DAT_004a2bf0 = local_118;
      return 1;
    }
    pcVar5 = "system statistic error -- cannot read cpu usage\n";
  }
  LogError(pcVar5);
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 0;
}

