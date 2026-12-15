// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: reOrderRecords
// address: 0x3affcc
// body: available
// range: 0x3affcc-0x3b00f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void reOrderRecords(long param_1,char param_2,char param_3)

{
  void *__src;
  void *__src_00;
  char cVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_120 [288];
  
  uVar5 = (uint)*(byte *)(param_1 + 0x5a);
  uVar4 = 0;
  uVar6 = uVar5;
  if (param_2 == '\x02') {
    uVar6 = uVar5 + *(byte *)(param_1 + 0x5b) & 0xff;
    uVar4 = uVar5;
  }
  if ((uVar4 < uVar6) && (uVar5 = uVar4, param_3 != '\0')) {
    do {
      lVar3 = *(long *)(param_1 + 0x30);
      __src = (void *)(lVar3 + (ulong)uVar5 * 0x120);
      if (*(char *)((long)__src + 8) != '\0') {
        param_3 = param_3 + -1;
        if (uVar4 < uVar5) {
          __src_00 = (void *)(lVar3 + (ulong)uVar4 * 0x120);
          cVar1 = *(char *)((long)__src_00 + 8);
          uVar2 = uVar4;
          while (cVar1 != '\0') {
            uVar2 = uVar2 + 1;
            if (uVar2 == uVar5) goto LAB_003b00b8;
            __src_00 = (void *)(lVar3 + (ulong)uVar2 * 0x120);
            cVar1 = *(char *)((long)__src_00 + 8);
          }
          memcpy(auStack_120,__src_00,0x120);
          memcpy(__src_00,__src,0x120);
          memcpy(__src,auStack_120,0x120);
        }
      }
LAB_003b00b8:
      uVar5 = uVar5 + 1;
    } while ((param_3 != '\0') && (uVar5 < uVar6));
  }
  return;
}

