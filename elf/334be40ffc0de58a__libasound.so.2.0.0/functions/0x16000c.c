// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: snd_pcm_chmap_print
// address: 0x16000c
// body: available
// range: 0x16000c-0x16013f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong snd_pcm_chmap_print(uint *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  char *__format;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar3 = 0;
  uVar5 = 0;
  do {
    if (*param_1 <= uVar5) {
      return uVar3;
    }
    uVar1 = param_1[(ulong)uVar5 + 1];
    uVar4 = uVar3;
    if (uVar5 != 0) {
      uVar4 = (ulong)((int)uVar3 + 1);
      snprintf((char *)(param_3 + uVar3),param_2 - uVar3," ");
      if (param_2 <= uVar4) {
        return 0xfffffff4;
      }
    }
    if ((param_1[(ulong)uVar5 + 1] >> 0x11 & 1) == 0) {
      if ((&PTR_s_UNKNOWN_001d59c0)[(ushort)uVar1] == (char *)0x0) {
        __format = "Ch%d";
        goto LAB_001600d0;
      }
      iVar2 = snprintf((char *)(param_3 + uVar4),param_2 - uVar4,"%s",
                       (&PTR_s_UNKNOWN_001d59c0)[(ushort)uVar1]);
    }
    else {
      __format = "%d";
LAB_001600d0:
      iVar2 = snprintf((char *)(param_3 + uVar4),param_2 - uVar4,__format,(ulong)(ushort)uVar1);
    }
    uVar1 = (int)uVar4 + iVar2;
    uVar4 = (ulong)uVar1;
    if (param_2 <= uVar4) {
      return 0xfffffff4;
    }
    uVar3 = uVar4;
    if ((param_1[(ulong)uVar5 + 1] >> 0x10 & 1) != 0) {
      uVar3 = (ulong)(uVar1 + 5);
      snprintf((char *)(param_3 + uVar4),param_2 - uVar4,"[INV]");
      if (param_2 <= uVar3) {
        return 0xfffffff4;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}

