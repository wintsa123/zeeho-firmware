// 功能：功能未能确认；函数体调用了 FUN_0027d070、FUN_002740a0。
// rea decompile_all
// name: FUN_0026fe48
// address: 0x26fe48
// body: available
// range: 0x26fe48-0x270057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026fe48(undefined8 param_1,int param_2)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0027d070();
  if ((((((((((param_2 == iVar1) && (plVar2 = (long *)FUN_002740a0(param_1), plVar2 != (long *)0x0))
            || ((iVar1 = FUN_0027d3a8(), param_2 == iVar1 &&
                (plVar2 = (long *)FUN_00274134(param_1), plVar2 != (long *)0x0)))) ||
           ((iVar1 = FUN_0027d5fc(), param_2 == iVar1 &&
            (plVar2 = (long *)FUN_002741cc(param_1), plVar2 != (long *)0x0)))) ||
          ((iVar1 = FUN_0025b930(), param_2 == iVar1 &&
           (plVar2 = (long *)FUN_00274264(param_1), plVar2 != (long *)0x0)))) ||
         ((((iVar1 = FUN_0025bb1c(), param_2 == iVar1 &&
            (plVar2 = (long *)FUN_002742fc(param_1), plVar2 != (long *)0x0)) ||
           ((iVar1 = FUN_0025bd08(), param_2 == iVar1 &&
            (plVar2 = (long *)FUN_00274394(param_1), plVar2 != (long *)0x0)))) ||
          ((iVar1 = FUN_00210a48(), param_2 == iVar1 &&
           (plVar2 = (long *)FUN_0027442c(param_1), plVar2 != (long *)0x0)))))) ||
        ((iVar1 = FUN_0021085c(), param_2 == iVar1 &&
         (plVar2 = (long *)FUN_002744c4(param_1), plVar2 != (long *)0x0)))) ||
       ((((iVar1 = FUN_00210c34(), param_2 == iVar1 &&
          (plVar2 = (long *)FUN_0027455c(param_1), plVar2 != (long *)0x0)) ||
         ((iVar1 = FUN_0021100c(), param_2 == iVar1 &&
          (plVar2 = (long *)FUN_002745f4(param_1), plVar2 != (long *)0x0)))) ||
        ((((param_2 == 0xb && (plVar2 = (long *)FUN_0027468c(param_1), plVar2 != (long *)0x0)) ||
          ((iVar1 = FUN_0027ddd8(), param_2 == iVar1 &&
           (plVar2 = (long *)FUN_00274724(param_1), plVar2 != (long *)0x0)))) ||
         ((((iVar1 = FUN_0025bef4(), param_2 == iVar1 &&
            (plVar2 = (long *)FUN_002747bc(param_1), plVar2 != (long *)0x0)) ||
           ((iVar1 = FUN_00210e20(), param_2 == iVar1 &&
            (plVar2 = (long *)FUN_00274854(param_1), plVar2 != (long *)0x0)))) ||
          ((iVar1 = FUN_0027e13c(), param_2 == iVar1 &&
           (plVar2 = (long *)FUN_002748ec(param_1), plVar2 != (long *)0x0)))))))))) ||
      ((iVar1 = FUN_0025c0e0(), param_2 == iVar1 &&
       (plVar2 = (long *)FUN_00274984(param_1), plVar2 != (long *)0x0)))) ||
     ((((iVar1 = FUN_0027ba70(), param_2 == iVar1 &&
        (plVar2 = (long *)FUN_00274a1c(param_1), plVar2 != (long *)0x0)) ||
       ((iVar1 = FUN_0027e418(), param_2 == iVar1 &&
        (plVar2 = (long *)FUN_00274ab4(param_1), plVar2 != (long *)0x0)))) ||
      (((iVar1 = FUN_0025c2cc(), param_2 == iVar1 &&
        (plVar2 = (long *)FUN_00274b4c(param_1), plVar2 != (long *)0x0)) ||
       ((iVar1 = FUN_00275650(), param_2 == iVar1 &&
        (plVar2 = (long *)FUN_00274be4(param_1), plVar2 != (long *)0x0)))))))) {
    uVar3 = *(undefined8 *)(*plVar2 + 0x18);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

