// 功能：功能未能确认；可见对 accept 的调用。
// rea decompile_all
// name: FUN_001f0dec
// address: 0x1f0dec
// body: available
// range: 0x1f0dec-0x1f0eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f0dec(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  socklen_t local_84;
  undefined2 local_80;
  undefined6 uStack_7e;
  undefined2 uStack_78;
  undefined4 local_76;
  undefined2 local_72;
  sockaddr asStack_70 [7];
  
  puVar1 = PTR_00246e40;
  lVar3 = tpidr_el0;
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  do {
    local_84 = 0x6e;
    iVar2 = accept(*param_1,asStack_70,&local_84);
    if (-1 < iVar2) {
      local_80 = 1;
      uStack_7e = 0;
      uStack_78 = 0;
      local_76 = 0;
      local_72 = 0;
      lVar3 = FUN_001f0cf0(iVar2,*puVar4,puVar4[1]);
      *(ulong *)(lVar3 + 0x14) = CONCAT62(uStack_7e,local_80);
      *(ulong *)(lVar3 + 0x1c) = CONCAT26(local_72,CONCAT42(local_76,uStack_78));
      *(socklen_t *)(lVar3 + 0x10) = local_84;
      return 0;
    }
  } while (*(int *)(puVar1 + lVar3) == 4);
  FUN_001f5748();
  return 0;
}

