// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_004532a0
// address: 0x4532a0
// body: available
// range: 0x4532a0-0x453497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004532a0(long param_1,long param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  undefined1 auStack_18 [24];
  
  lVar4 = *(long *)(param_2 + 0x158);
  uVar1 = *(undefined2 *)(param_2 + 0x1b8);
  if (lVar4 == 0) {
    pcVar3 = "WPS: No Manufacturer received";
  }
  else {
    FUN_00416304(2,"WPS: Manufacturer",lVar4,uVar1);
    free(*(void **)(param_1 + 0x10));
    lVar4 = FUN_00415384(lVar4,uVar1);
    *(long *)(param_1 + 0x10) = lVar4;
    if (lVar4 == 0) {
      return -1;
    }
    lVar4 = *(long *)(param_2 + 0x160);
    uVar1 = *(undefined2 *)(param_2 + 0x1ba);
    if (lVar4 == 0) {
      pcVar3 = "WPS: No Model Name received";
    }
    else {
      FUN_00416304(2,"WPS: Model Name",lVar4,uVar1);
      free(*(void **)(param_1 + 0x18));
      lVar4 = FUN_00415384(lVar4,uVar1);
      *(long *)(param_1 + 0x18) = lVar4;
      if (lVar4 == 0) {
        return -1;
      }
      lVar4 = *(long *)(param_2 + 0x168);
      uVar1 = *(undefined2 *)(param_2 + 0x1bc);
      if (lVar4 == 0) {
        pcVar3 = "WPS: No Model Number received";
      }
      else {
        FUN_00416304(2,"WPS: Model Number",lVar4,uVar1);
        free(*(void **)(param_1 + 0x20));
        lVar4 = FUN_00415384(lVar4,uVar1);
        *(long *)(param_1 + 0x20) = lVar4;
        if (lVar4 == 0) {
          return -1;
        }
        lVar4 = *(long *)(param_2 + 0x170);
        uVar1 = *(undefined2 *)(param_2 + 0x1be);
        if (lVar4 == 0) {
          pcVar3 = "WPS: No Serial Number received";
        }
        else {
          FUN_00416304(2,"WPS: Serial Number",lVar4,uVar1);
          free(*(void **)(param_1 + 0x28));
          lVar4 = FUN_00415384(lVar4,uVar1);
          *(long *)(param_1 + 0x28) = lVar4;
          if (lVar4 == 0) {
            return -1;
          }
          if (*(undefined8 **)(param_2 + 0x60) == (undefined8 *)0x0) {
            pcVar3 = "WPS: No Primary Device Type received";
          }
          else {
            *(undefined8 *)(param_1 + 0x30) = **(undefined8 **)(param_2 + 0x60);
            uVar2 = FUN_00450a8c((undefined8 *)(param_1 + 0x30),auStack_18,0x15);
            FUN_004161dc(2,"WPS: Primary Device Type: %s",uVar2);
            lVar4 = *(long *)(param_2 + 0x178);
            uVar1 = *(undefined2 *)(param_2 + 0x1c0);
            if (lVar4 != 0) {
              FUN_00416304(2,"WPS: Device Name",lVar4,uVar1);
              free(*(void **)(param_1 + 8));
              lVar4 = FUN_00415384(lVar4,uVar1);
              *(long *)(param_1 + 8) = lVar4;
              return -(uint)(lVar4 == 0);
            }
            pcVar3 = "WPS: No Device Name received";
          }
        }
      }
    }
  }
  FUN_004161dc(2,pcVar3);
  return -1;
}

