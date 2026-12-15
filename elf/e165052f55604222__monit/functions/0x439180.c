// 功能：功能未能确认；可见对 file_readProc、strstr 的调用。
// rea decompile_all
// name: used_system_memory_sysdep
// address: 0x439180
// body: available
// range: 0x439180-0x4393fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 used_system_memory_sysdep(long param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  FILE *__stream;
  long local_938;
  long local_930;
  long local_928;
  long local_920;
  long local_918;
  long local_910;
  ulong local_908;
  char acStack_900 [256];
  char acStack_800 [2048];
  
  local_938 = 0;
  local_930 = 0;
  local_928 = 0;
  local_920 = 0;
  local_918 = 0;
  local_910 = 0;
  local_908 = 0;
  cVar1 = file_readProc(acStack_800,0x800,"meminfo",0xffffffff,0);
  if (((cVar1 == '\0') || (pcVar3 = strstr(acStack_800,"MemFree:"), pcVar3 == (char *)0x0)) ||
     (iVar2 = sscanf(pcVar3 + 8,"%ld",&local_938), iVar2 != 1)) {
    pcVar3 = "system statistic error -- cannot get real memory free amount\n";
  }
  else {
    pcVar3 = strstr(acStack_800,"Buffers:");
    if ((pcVar3 == (char *)0x0) || (iVar2 = sscanf(pcVar3 + 8,"%ld",&local_930), iVar2 != 1)) {
      LogDebug("system statistic error -- cannot get real memory buffers amount\n");
    }
    pcVar3 = strstr(acStack_800,"Cached:");
    if ((pcVar3 == (char *)0x0) || (iVar2 = sscanf(pcVar3 + 7,"%ld",&local_928), iVar2 != 1)) {
      LogDebug("system statistic error -- cannot get real memory cache amount\n");
    }
    pcVar3 = strstr(acStack_800,"SReclaimable:");
    if ((pcVar3 == (char *)0x0) || (iVar2 = sscanf(pcVar3 + 0xd,"%ld",&local_920), iVar2 != 1)) {
      LogDebug("system statistic error -- cannot get slab reclaimable memory amount\n");
    }
    __stream = fopen64("/proc/spl/kstat/zfs/arcstats","r");
    if (__stream != (FILE *)0x0) {
      do {
        pcVar3 = fgets(acStack_900,0x100,__stream);
        if (pcVar3 == (char *)0x0) break;
        iVar2 = sscanf(acStack_900,"size %*d %lu",&local_908);
      } while (iVar2 != 1);
      fclose(__stream);
    }
    *(ulong *)(param_1 + 0x20) =
         (DAT_004a5f10 - local_908) + (local_928 + local_920 + local_938 + local_930) * -0x400;
    pcVar3 = strstr(acStack_800,"SwapTotal:");
    if ((pcVar3 == (char *)0x0) || (iVar2 = sscanf(pcVar3 + 10,"%ld",&local_918), iVar2 != 1)) {
      pcVar3 = "system statistic error -- cannot get swap total amount\n";
    }
    else {
      pcVar3 = strstr(acStack_800,"SwapFree:");
      if ((pcVar3 != (char *)0x0) && (iVar2 = sscanf(pcVar3 + 9,"%ld",&local_910), iVar2 == 1)) {
        *(long *)(param_1 + 0x28) = local_918 << 10;
        *(long *)(param_1 + 0x38) = (local_918 - local_910) * 0x400;
        return 1;
      }
      pcVar3 = "system statistic error -- cannot get swap free amount\n";
    }
  }
  LogError(pcVar3);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return 0;
}

