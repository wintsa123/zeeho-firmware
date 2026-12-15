// 功能：功能未能确认；函数体调用了 FUN_0045fb18、FUN_00461770。
// rea decompile_all
// name: FUN_00488854
// address: 0x488854
// body: available
// range: 0x488854-0x488857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00488854(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_80 [16];
  uint uStack_70;
  undefined8 uStack_60;
  int iStack_48;
  
  if ((-1 < (int)param_1[0x1c]) &&
     (iVar2 = (**(code **)(*(long *)(param_1 + 0x36) + 0x90))(param_1,auStack_80), -1 < iVar2)) {
    if ((uStack_70 & 0xf000) == 0x2000) {
      if (7 < ((uint)((ulong)uStack_60 >> 8) & 0xfff | (uint)((ulong)uStack_60 >> 0x20) & 0xfffff000
              ) - 0x88) {
        lVar5 = tpidr_el0;
        uVar1 = *(undefined4 *)((undefined *)0x80 + lVar5);
        iVar2 = FUN_0045fb18(param_1[0x1c]);
        *(undefined4 *)((undefined *)0x80 + lVar5) = uVar1;
        if (iVar2 == 0) goto LAB_00488898;
      }
      *param_1 = *param_1 | 0x200;
    }
LAB_00488898:
    if (0 < iStack_48) {
      lVar5 = (long)iStack_48;
      uVar4 = lVar5 + 0xffffU & 0xffffffffffff0000;
      goto LAB_004888c0;
    }
  }
  uVar4 = 0x10000;
  lVar5 = 0x2000;
LAB_004888c0:
  lVar3 = FUN_00461770(0,uVar4,3,0x22,0xffffffff,0);
  if (lVar3 != -1) {
    FUN_004319c8(param_1,lVar3,lVar3 + lVar5,1);
    lVar3 = 1;
  }
  return lVar3;
}

