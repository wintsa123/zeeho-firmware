// 功能：功能未能确认；可见对 L2CA_FreeConfigPtrs 的调用。
// rea decompile_all
// name: FUN_004e27d8
// address: 0x4e27d8
// body: available
// range: 0x4e27d8-0x4e294f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004e27d8(long param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 auStack_80 [24];
  long local_68;
  byte *local_60;
  undefined1 auStack_40 [32];
  byte *local_20;
  
  if (((*(ushort *)(param_1 + 8) >> 4 & 1) != 0) && (*(short *)(param_1 + 0x5a) != 0)) {
    if (((*(ushort *)(param_1 + 8) & 1) != 0) && ((*(ushort *)(param_1 + 0x20) >> 7 & 1) == 0)) {
      FUN_004e260c(param_1,0x80a);
      return 0;
    }
    uVar4 = 0x1c;
    uVar5 = 1;
    do {
      FUN_004e1bd4(param_1,uVar5,1,auStack_80,auStack_40);
      cVar2 = FUN_004e17a8(auStack_40,8);
      if (cVar2 == '\0') {
        uVar4 = uVar4 & 0xffe7;
      }
      else {
        bVar1 = *local_60;
        uVar3 = 1 << (ulong)(*local_20 & 0x1f);
        *local_60 = (byte)uVar3 | bVar1;
        if (((uVar3 & 0xff | (uint)bVar1) & 1) != 0) {
          uVar4 = uVar4 & 0xffe7;
        }
        uVar3 = uVar3 & 0xff | (uint)bVar1;
        if ((uVar3 >> 3 & 1) == 0) {
          uVar4 = uVar4 & 0xfff7;
        }
        if ((uVar3 >> 4 & 1) == 0) {
          uVar4 = uVar4 & 0xffef;
        }
      }
      cVar2 = FUN_004e17a8(auStack_40,4);
      if ((cVar2 == '\0') || (*(char *)(local_68 + 1) == '\x01')) {
        uVar4 = uVar4 & 0xfffb;
      }
      uVar5 = uVar5 + 1;
      L2CA_FreeConfigPtrs(auStack_80);
      L2CA_FreeConfigPtrs(auStack_40);
      if (*(ushort *)(param_1 + 0x5a) < uVar5) {
        if ((uVar4 & (*(ushort *)(param_1 + 0x20) ^ 0xffff)) == 0) {
          return 1;
        }
        FUN_004e260c(param_1,0x80a);
        return 0;
      }
    } while (uVar4 != 0);
  }
  return 1;
}

