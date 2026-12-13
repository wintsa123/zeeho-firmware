// 功能：功能未能确认；函数体调用了 FUN_001536ac、FUN_00153740。
// rea decompile_all
// name: FUN_00142464
// address: 0x142464
// body: available
// range: 0x14244c-0x142593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00142464(long param_1,undefined8 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long local_10;
  ulong local_8;
  
  FUN_001536ac(param_1,&local_10,&local_8);
  if (local_8 == 0) {
    uVar4 = 0x588;
  }
  else {
    bVar2 = true;
    for (uVar5 = 0; uVar5 < local_8; uVar5 = uVar5 + 1) {
      sVar1 = *(short *)(local_10 + uVar5 * 2);
      iVar3 = FUN_00153740(param_1,sVar1,0x20004);
      if (iVar3 != 0) {
        if (bVar2) {
          if (*(short *)(*(long *)(param_1 + 0xa8) + 0x406) == sVar1) {
            return 2;
          }
          iVar3 = FUN_00120b44(param_2,10,2);
          if (((iVar3 == 0) || (iVar3 = FUN_00120a08(param_2,2), iVar3 == 0)) ||
             (iVar3 = FUN_00120a08(param_2,2), iVar3 == 0)) {
            uVar4 = 0x5a0;
            goto LAB_00142498;
          }
        }
        iVar3 = FUN_00120b44(param_2,sVar1,2);
        if (iVar3 == 0) {
          uVar4 = 0x5a9;
          goto LAB_00142498;
        }
        bVar2 = false;
      }
    }
    iVar3 = FUN_00120668(param_2);
    if ((iVar3 != 0) && (iVar3 = FUN_00120668(param_2), iVar3 != 0)) {
      return 1;
    }
    uVar4 = 0x5b2;
  }
LAB_00142498:
  FUN_0014345c(param_1,0x50,0x220,0x44,"ssl/statem/extensions_srvr.c",uVar4);
  return 0;
}

