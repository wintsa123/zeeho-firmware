// 功能：功能未能确认；可见复制指定字节数的内存、计算字符串长度的操作。
// rea decompile_all
// name: FUN_001e26a0
// address: 0x1e26a0
// body: available
// range: 0x1e26a0-0x1e27db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001e26a0(long param_1,ulong param_2,long *param_3)

{
  void *__dest;
  uint uVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auStack_8 [8];
  
  uVar4 = param_2 % 3;
  lVar2 = (*(code *)gnutls_calloc)
                    (1,(long)(int)((int)((param_2 << 2) / 3) + (uint)(uVar4 != 0) * 4 + 1));
  *param_3 = lVar2;
  if (lVar2 == 0) {
    uVar4 = 0xffffffe7;
  }
  else {
    if (uVar4 == 0) {
      uVar5 = 0;
      uVar4 = 0;
    }
    else {
      uVar1 = FUN_001e2528(auStack_8,param_1,uVar4);
      if ((int)uVar1 < 0) {
LAB_001e272c:
        (*(code *)gnutls_free)(*param_3);
        return (ulong)uVar1;
      }
      uVar5 = (ulong)uVar1;
      memcpy((void *)*param_3,auStack_8,(long)(int)uVar1);
    }
    for (; uVar4 < param_2; uVar4 = (ulong)((int)uVar4 + 3)) {
      uVar1 = FUN_001e2528(auStack_8,param_1 + uVar4,(int)param_2 - (int)uVar4);
      if ((int)uVar1 < 0) goto LAB_001e272c;
      __dest = (void *)(*param_3 + uVar5);
      uVar5 = (ulong)((int)uVar5 + 4);
      memcpy(__dest,auStack_8,(long)(int)uVar1);
    }
    sVar3 = strlen((char *)*param_3);
    uVar4 = sVar3 & 0xffffffff;
  }
  return uVar4;
}

