// 功能：功能未能确认；可见对 fseek 的调用。
// rea decompile_all
// name: FUN_00342da4
// address: 0x342da4
// body: available
// range: 0x342da4-0x342da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00342da4(long *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *param_1;
  *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) & 0xfd;
  lVar3 = lVar4 + 0x808;
  uVar1 = *(uint *)(param_1[0x76] + 0x80);
  *(uint *)(lVar4 + 0x1a8) = *(uint *)(lVar4 + 0x1a8) & 0xfffffffd;
  if ((uVar1 & 3) != 0) {
    if (**(long **)(lVar4 + 0x1d0) != 0) {
      lVar3 = **(long **)(lVar4 + 0x1d0);
    }
  }
  if (*(long *)(lVar4 + 0x6c8) == 0) {
    if (*(int *)(lVar4 + 0xa20) - 3U < 2) {
      iVar2 = FUN_0032da48(lVar3);
      if (iVar2 != 0) {
        FUN_0033cde0(lVar4,"Cannot rewind mime/post data");
        return 0x41;
      }
    }
    else if (*(long *)(lVar4 + 0x6d0) == 0) {
      if (*(long *)(lVar4 + 0x720) == 0) {
        if ((*(code **)(lVar4 + 0x1538) != fread) ||
           (iVar2 = fseek(*(FILE **)(lVar4 + 0x1540),0,0), iVar2 == -1)) {
          FUN_0033cde0(lVar4,"necessary data rewind wasn\'t possible");
          return 0x41;
        }
      }
      else {
        FUN_00327468(lVar4,1);
        iVar2 = (**(code **)(lVar4 + 0x720))(lVar4,1,*(undefined8 *)(lVar4 + 0x780));
        FUN_00327468(lVar4,0);
        FUN_0033cca8(lVar4,"the ioctl callback returned %d\n",iVar2);
        if (iVar2 != 0) {
          FUN_0033cde0(lVar4,"ioctl callback returned error %d",iVar2);
          return 0x41;
        }
      }
    }
    else {
      FUN_00327468(lVar4,1);
      iVar2 = (**(code **)(lVar4 + 0x6d0))(*(undefined8 *)(lVar4 + 0x758),0,0);
      FUN_00327468(lVar4,0);
      if (iVar2 != 0) {
        FUN_0033cde0(lVar4,"seek callback returned error %d",iVar2);
        return 0x41;
      }
    }
  }
  return 0;
}

