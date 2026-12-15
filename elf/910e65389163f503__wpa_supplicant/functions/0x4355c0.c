// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004355c0
// address: 0x4355c0
// body: available
// range: 0x4355c0-0x43573f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004355c0(long *param_1,long param_2,long param_3,long *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  ulong __n;
  byte *pbVar6;
  
  while( true ) {
    pbVar6 = (byte *)*param_4;
    if (param_5 <= pbVar6) {
      return 0;
    }
    bVar2 = *pbVar6;
    if ((byte)((bVar2 >> 6) - 1) < 2) break;
    if (bVar2 >> 6 == 3) {
      if ((long)param_5 - (long)pbVar6 < 2) {
        FUN_004161dc(2,"P2P: No room for full DNS offset field");
        return 0xffffffff;
      }
      if ((long)(short)((ushort)pbVar6[1] | (ushort)((bVar2 & 0x3f) << 8)) < (long)pbVar6 - param_3)
      {
        *param_4 = (long)(pbVar6 + 2);
        uVar3 = FUN_004355c0(param_1,param_2,param_3);
        return uVar3;
      }
      pcVar5 = "P2P: Invalid DNS pointer offset %u";
      goto LAB_00435624;
    }
    uVar1 = bVar2 & 0x3f;
    __n = (ulong)uVar1;
    if ((bVar2 & 0x3f) == 0) {
      return 0;
    }
    pbVar6 = pbVar6 + 1;
    *param_4 = (long)pbVar6;
    if ((long)param_5 - (long)pbVar6 < (long)__n) {
      pcVar5 = "P2P: Invalid domain name sequence - no room for label with length %u";
      goto LAB_00435624;
    }
    if (param_2 - *param_1 < (long)(int)(uVar1 + 2)) {
      return 0xfffffffe;
    }
    memcpy((void *)*param_1,pbVar6,__n);
    *param_4 = *param_4 + __n;
    lVar4 = *param_1;
    *param_1 = lVar4 + __n;
    *(undefined1 *)(lVar4 + __n) = 0x2e;
    lVar4 = *param_1;
    *param_1 = lVar4 + 1;
    *(undefined1 *)(lVar4 + 1) = 0;
  }
  pcVar5 = "P2P: Invalid domain name sequence starting with 0x%x";
LAB_00435624:
  FUN_004161dc(2,pcVar5);
  return 0xffffffff;
}

