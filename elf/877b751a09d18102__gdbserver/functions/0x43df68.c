// 功能：功能未能确认；可见对 std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_0043df68
// address: 0x43df68
// body: available
// range: 0x43df68-0x43e1a7 inclusive
// range: 0x43e1ac-0x43e1b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043df68(long param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  int local_44;
  undefined1 auStack_40 [16];
  undefined8 local_30;
  int local_24;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  local_44 = 0;
  local_8 = param_1 + 0x28;
  local_50 = FUN_0043eb24(local_8);
  local_58 = FUN_0043eb48(local_8);
  while (cVar2 = FUN_0043eb70(&local_50,&local_58), cVar2 != '\0') {
    local_10 = FUN_0043ebdc(&local_50);
    local_18 = FUN_0043eb08(local_10);
    local_18 = local_18 + 0x28;
    local_60 = FUN_0041dcbc(local_18);
    local_68 = FUN_0041c568(local_18);
    while (cVar2 = FUN_0043ebf4(&local_60,&local_68), cVar2 != '\0') {
      local_20 = FUN_0043ec60(&local_60);
      lVar3 = FUN_0041b88c(local_20);
      local_24 = (int)*(undefined8 *)(lVar3 + 0x28);
      if ((local_24 != 0) &&
         (uVar5 = (ulong)local_24, uVar4 = FUN_0042caac(param_1 + 8), uVar5 < uVar4)) {
                    /* try { // try from 0043e078 to 0043e0f7 has its CatchHandler @ 0043e1a8 */
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tdesc.c"
                     ,0x4b,"%s: Assertion `%s\' failed.",
                     "void init_target_desc(target_desc*, const char**)",
                     "regnum == 0 || regnum >= tdesc->reg_defs.size ()");
      }
      if (local_24 != 0) {
        lVar3 = (long)local_24;
        FUN_0043e76c(auStack_40,local_44);
        FUN_0043ec78(param_1 + 8,lVar3,auStack_40);
      }
      FUN_0041b88c(local_20);
      local_30 = std::__cxx11::string::c_str();
      lVar3 = FUN_0041b88c(local_20);
      FUN_0043ed40(param_1 + 8,&local_30,&local_44,lVar3 + 0x58);
      lVar3 = FUN_0041b88c(local_20);
      local_44 = *(int *)(lVar3 + 0x58) + local_44;
      FUN_0043ec38(&local_60);
    }
    FUN_0043ebb4(&local_50);
  }
  iVar1 = local_44 + 7;
  if (-1 < local_44) {
    iVar1 = local_44;
  }
  *(int *)(param_1 + 0x20) = iVar1 >> 3;
  if (0x4800 < (*(int *)(param_1 + 0x20) + 0x10) * 2) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tdesc.c"
                 ,0x59,"%s: Assertion `%s\' failed.",
                 "void init_target_desc(target_desc*, const char**)",
                 "2 * tdesc->registers_size + 32 <= PBUFSIZ");
  }
  *(undefined8 *)(param_1 + 0x40) = param_2;
  return;
}

