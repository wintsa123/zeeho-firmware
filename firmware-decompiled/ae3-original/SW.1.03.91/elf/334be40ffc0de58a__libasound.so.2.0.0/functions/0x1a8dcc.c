// 功能：功能未能确认；可见对 lseek64、write 的调用。
// rea decompile_all
// name: FUN_001a8dcc
// address: 0x1a8dcc
// body: available
// range: 0x1a8dcc-0x1a8f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a8e9c to 0x133f30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a8dcc(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined4 param_7)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  uVar6 = lseek64(*(int *)(param_1 + 0x10),0,1);
  uVar3 = *(uint *)(param_1 + 0x1c);
  local_28 = 0x541536f43;
  local_18 = 0x24;
  uVar5 = (uint)uVar6;
  local_10 = (int)param_6;
  local_20 = param_4;
  uStack_1c = param_2;
  local_14 = param_3;
  local_c = param_5;
  uStack_8 = param_7;
  if (uVar3 == uVar5) {
    FUN_001a8d0c(param_1," header index %d type %d count %d size 0x%lx/%ld vendor %d version %d\n",
                 param_5,param_2,param_7,param_6,param_6,param_3,param_4);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + local_10 + 0x24;
    uVar6 = write(*(int *)(param_1 + 0x10),&local_28,0x24);
    if (uVar6 != 0x24) {
      (*(code *)snd_lib_error)
                ("builder.c",0x50,"write_block_header",0,"error: can\'t write section header %lu\n",
                 uVar6);
    }
    return uVar6 & 0xffffffff;
  }
  pcVar2 = "ahead";
  if (uVar5 <= uVar3) {
    pcVar2 = "behind";
  }
  iVar4 = uVar5 - uVar3;
  iVar1 = -iVar4;
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  (*(code *)snd_lib_error)
            ("builder.c",0x42,"write_block_header",0,
             "error: New header is at offset 0x%x but file offset 0x%x is %s by %d bytes\n",uVar3,
             uVar6 & 0xffffffff,pcVar2,iVar1);
                    /* WARNING: Subroutine does not return */
  exit(-0x16);
}

