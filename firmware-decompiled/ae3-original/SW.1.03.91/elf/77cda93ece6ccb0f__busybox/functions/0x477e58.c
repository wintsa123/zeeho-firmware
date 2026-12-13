// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00477e58
// address: 0x477e58
// body: available
// range: 0x477e58-0x47800b inclusive
// range: 0x478010-0x478023 inclusive
// range: 0x478028-0x478033 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00477e58(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auStack_80 [48];
  ulong local_50;
  
  DAT_00529e80 = FUN_0041a800("GCONV_PATH");
  if ((DAT_00529e80 == 0) &&
     (iVar1 = FUN_0045ea68("/usr/lib/gconv/gconv-modules.cache",0,0), iVar1 != -1)) {
    iVar2 = FUN_0045e800(0,iVar1,auStack_80);
    if ((iVar2 < 0) || (local_50 < 0x10)) {
LAB_00477ff8:
      CallSupervisor(0);
      return 0xffffffff;
    }
    DAT_00528d88 = local_50;
    DAT_00528d80 = (int *)FUN_00461770(0,local_50,1,1,iVar1,0);
    uVar5 = DAT_00528d88;
    if (DAT_00528d80 == (int *)0xffffffffffffffff) {
      DAT_00528d80 = (int *)FUN_00437870(DAT_00528d88);
      if (DAT_00528d80 == (int *)0x0) goto LAB_00477ff8;
      uVar4 = 0;
      do {
        lVar3 = FUN_00402430(iVar1,(long)DAT_00528d80 + uVar4,uVar5 - uVar4);
        uVar4 = uVar4 + lVar3;
        if (lVar3 == -1) {
          FUN_00437fd0(DAT_00528d80);
          DAT_00528d80 = (int *)0x0;
          goto LAB_00477ff8;
        }
        uVar5 = DAT_00528d88;
      } while (uVar4 < DAT_00528d88);
      DAT_00528d90 = 1;
    }
    CallSupervisor(0);
    if ((((*DAT_00528d80 == 0x20010324) && (*(ushort *)(DAT_00528d80 + 1) < DAT_00528d88)) &&
        (*(ushort *)((long)DAT_00528d80 + 6) < DAT_00528d88)) &&
       (((*(ushort *)(DAT_00528d80 + 2) != 0 &&
         ((ulong)*(ushort *)((long)DAT_00528d80 + 6) +
          (ulong)(uint)*(ushort *)(DAT_00528d80 + 2) * 4 <= DAT_00528d88)) &&
        ((*(ushort *)((long)DAT_00528d80 + 10) < DAT_00528d88 &&
         (*(ushort *)(DAT_00528d80 + 3) <= DAT_00528d88)))))) {
      return 0;
    }
    if (DAT_00528d90 == 0) {
      FUN_004026b0(0x39,DAT_00528d80,DAT_00528d88);
      DAT_00528d80 = (int *)0x0;
    }
    else {
      FUN_00437fd0(DAT_00528d80);
      DAT_00528d90 = 0;
      DAT_00528d80 = (int *)0x0;
    }
  }
  return 0xffffffff;
}

