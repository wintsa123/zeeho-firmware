// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: CsrBtGattUtilCreateDbEntryFromUuid128
// address: 0x592534
// body: available
// range: 0x592534-0x5926af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * CsrBtGattUtilCreateDbEntryFromUuid128
                  (short *param_1,short *param_2,ushort *param_3,short param_4,short param_5,
                  short param_6,void *param_7,long *param_8)

{
  short sVar1;
  short *psVar2;
  void *__dest;
  
  psVar2 = (short *)CsrPmemAlloc(0x30);
  sVar1 = *param_2;
  *psVar2 = sVar1;
  *param_2 = sVar1 + 1;
  psVar2[1] = param_4;
  psVar2[2] = param_5;
  psVar2[0x14] = 0;
  psVar2[0x15] = 0;
  psVar2[0x16] = 0;
  psVar2[0x17] = 0;
  *(uint *)(psVar2 + 4) =
       (uint)*(byte *)((long)param_3 + 0xf) << 0x18 | (uint)(byte)param_3[7] << 0x10 |
       (uint)param_3[6];
  *(uint *)(psVar2 + 6) =
       (uint)*(byte *)((long)param_3 + 0xb) << 0x18 | (uint)(byte)param_3[5] << 0x10 |
       (uint)param_3[4];
  *(uint *)(psVar2 + 8) =
       (uint)*(byte *)((long)param_3 + 7) << 0x18 | (uint)(byte)param_3[3] << 0x10 |
       (uint)param_3[2];
  *(uint *)(psVar2 + 10) =
       (uint)*(byte *)((long)param_3 + 3) << 0x18 | (uint)(byte)param_3[1] << 0x10 | (uint)*param_3;
  if ((param_6 == 0) || (param_7 == (void *)0x0)) {
    psVar2[0x10] = 0;
    psVar2[0x11] = 0;
    psVar2[0x12] = 0;
    psVar2[0x13] = 0;
    psVar2[0xc] = 0;
  }
  else {
    psVar2[0xc] = param_6;
    __dest = (void *)CsrPmemAlloc(param_6);
    *(void **)(psVar2 + 0x10) = __dest;
    memcpy(__dest,param_7,(ulong)(ushort)psVar2[0xc]);
  }
  if (param_1 == (short *)0x0) {
    *param_8 = (long)psVar2;
    return psVar2;
  }
  *(short **)(*param_8 + 0x28) = psVar2;
  *param_8 = (long)psVar2;
  return param_1;
}

