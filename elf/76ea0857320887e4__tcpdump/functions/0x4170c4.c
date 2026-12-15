// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_004170c4
// address: 0x4170c4
// body: available
// range: 0x4170c4-0x417317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004170c4(long param_1,ulong param_2,uint param_3)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  code *pcVar5;
  
  uVar2 = param_2;
  if (3 < param_3) {
    if (((*(long *)(param_1 + 0x80) == 0) ||
        (uVar2 = *(long *)(param_1 + 0x80) - 1, uVar2 < param_2)) || (uVar2 < param_2 + 1))
    goto LAB_004170f8;
    pcVar5 = *(code **)(param_1 + 0x98);
    uVar3 = FUN_0046c6ac(&DAT_00475f50,"Unknown (0x%02x)",*(undefined1 *)(param_2 + 1));
    (*pcVar5)(param_1,"\n\tMCmd: %s",uVar3);
    if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < param_2 + 2))
    goto LAB_004170f8;
    pcVar5 = *(code **)(param_1 + 0x98);
    uVar3 = FUN_0046c6ac(&DAT_00475f80,"Unknown (0x%02x)",*(undefined1 *)(param_2 + 2));
    (*pcVar5)(param_1,", MError: %s",uVar3);
    if ((*(long *)(param_1 + 0x80) == 0) || (*(long *)(param_1 + 0x80) - 1U < param_2 + 3))
    goto LAB_004170f8;
    bVar1 = *(byte *)(param_2 + 3);
    (**(code **)(param_1 + 0x98))(param_1,", Dir Count: %u",bVar1);
    uVar2 = param_2 + 4;
    if ((uint)bVar1 * 8 + 4 <= param_3) {
      uVar2 = param_2 + 6;
      while( true ) {
        if (param_2 + 6 + (ulong)(uint)bVar1 * 8 == uVar2) {
          return;
        }
        pcVar5 = *(code **)(param_1 + 0x98);
        if (((*(long *)(param_1 + 0x80) == 0) ||
            (uVar4 = *(long *)(param_1 + 0x80) - 1, uVar4 < uVar2 - 2)) || (uVar4 < uVar2 - 1))
        break;
        uVar3 = FUN_0046c6ac(&DAT_00475fc0,"Unknown (0x%02x)",*(undefined1 *)(uVar2 - 1));
        (*pcVar5)(param_1,"\n\t DCmd: %s",uVar3);
        if (*(ulong *)(param_1 + 0x80) < 6) break;
        pcVar5 = *(code **)(param_1 + 0x98);
        if (*(ulong *)(param_1 + 0x80) - 6 < uVar2) break;
        uVar3 = FUN_004101c0(param_1,uVar2);
        (*pcVar5)(param_1,", Ethernet Address: %s",uVar3);
        uVar2 = uVar2 + 8;
      }
      goto LAB_004170f8;
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
  uVar4 = (param_2 + param_3) - uVar2;
  if ((((0 < (long)uVar4) || (param_2 + param_3 == uVar2)) && (uVar4 <= *(ulong *)(param_1 + 0x80)))
     && (uVar2 <= *(ulong *)(param_1 + 0x80) - uVar4)) {
    return;
  }
LAB_004170f8:
                    /* WARNING: Could not recover jumptable at 0x00417124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_00475e58);
  return;
}

