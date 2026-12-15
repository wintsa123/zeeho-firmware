// 功能：功能未能确认；检查条件 param_2[1] == 0。
// rea decompile_all
// name: FUN_004ab534
// address: 0x4ab534
// body: available
// range: 0x4ab534-0x4ab69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004ab534(undefined8 param_1,long *param_2)

{
  undefined1 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if (param_2[1] == 0) {
    lVar4 = 0;
    do {
      for (plVar2 = *(long **)(DAT_00526e60 + lVar4); plVar2 != (long *)0x0;
          plVar2 = (long *)*plVar2) {
        FUN_004ab510(plVar2);
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x138);
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    while( true ) {
      param_2 = param_2 + 1;
      lVar4 = *param_2;
      if (lVar4 == 0) break;
      puVar1 = (undefined1 *)FUN_00401f70(lVar4 + 1,0x3d);
      if (puVar1 == (undefined1 *)0x0) {
        plVar2 = (long *)FUN_004a7db4(lVar4);
        if (*plVar2 == 0) {
          uVar6 = 1;
          FUN_00429598(PTR_DAT_00525940,"%s: %s not found\n","alias",lVar4);
        }
        else {
          FUN_004ab510();
        }
      }
      else {
        *puVar1 = 0;
        plVar2 = (long *)FUN_004a7db4(lVar4);
        lVar5 = *plVar2;
        *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
        if (lVar5 == 0) {
          lVar5 = FUN_004a5984(0x20);
          uVar3 = FUN_004a59b4(lVar4);
          *(undefined8 *)(lVar5 + 8) = uVar3;
          uVar3 = FUN_004a59b4(puVar1 + 1);
          *(undefined8 *)(lVar5 + 0x10) = uVar3;
          *plVar2 = lVar5;
        }
        else {
          if ((*(uint *)(lVar5 + 0x18) & 1) == 0) {
            FUN_00437fd0(*(undefined8 *)(lVar5 + 0x10));
          }
          uVar3 = FUN_004a59b4(puVar1 + 1);
          *(undefined8 *)(lVar5 + 0x10) = uVar3;
          *(uint *)(lVar5 + 0x18) = *(uint *)(lVar5 + 0x18) & 0xfffffffd;
        }
        FUN_004a8358();
      }
    }
  }
  return uVar6;
}

