// 功能：功能未能确认；函数体调用了 FUN_004428f8、FUN_00442a14。
// rea decompile_all
// name: FUN_0044c344
// address: 0x44c344
// body: available
// range: 0x44c344-0x44c6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044c344(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_428 [2];
  undefined8 uStack_426;
  ulong uStack_41e;
  int iStack_416;
  undefined4 local_412;
  undefined1 local_40e;
  undefined8 local_40d;
  undefined8 local_405;
  undefined4 local_3fd;
  undefined8 local_3f9;
  undefined8 local_3f1;
  undefined8 local_3e9;
  undefined4 local_3e1;
  undefined1 auStack_3dd [949];
  undefined4 *local_28;
  int local_1c;
  undefined1 *local_18;
  uint local_c;
  ulong *local_8;
  
  uStack_426 = 0x3a6563;
  uStack_41e = *(ulong *)(param_1 + 8) & 0xffffffff;
  iStack_416 = (int)(*(ulong *)(param_1 + 8) >> 0x20);
  local_412 = *(undefined4 *)(param_1 + 0x10);
  local_40e = *(undefined1 *)(param_1 + 0x14);
  local_40d = *(undefined8 *)(param_1 + 0x18);
  local_405 = *(undefined8 *)(param_1 + 0x20);
  local_3fd = *(undefined4 *)(param_1 + 0x30);
  local_3f9 = *(undefined8 *)(param_1 + 0x40);
  local_3f1 = *(undefined8 *)(param_1 + 0x48);
  local_3e9 = *(undefined8 *)(param_1 + 0x50);
  local_3e1 = *(undefined4 *)(param_1 + 0x70);
  local_8 = (ulong *)auStack_3dd;
  local_8 = (ulong *)FUN_004428f8(local_8,*(undefined8 *)(param_1 + 0x28));
  for (local_c = 0; local_c < *(uint *)(param_1 + 0x30); local_c = local_c + 1) {
    local_18 = *(undefined1 **)(*(long *)(param_1 + 0x38) + (long)(int)local_c * 8);
    *(undefined1 *)local_8 = *local_18;
    local_8 = (ulong *)FUN_00442a14((undefined1 *)((long)local_8 + 1),local_18);
  }
  FUN_00445c30();
  if (*(int *)(param_1 + 0x10) == 1) {
    *local_8 = DAT_004d10b0;
    local_8 = local_8 + 1;
  }
  local_1c = FUN_0044d258(local_428,(long)local_8 - (long)local_428 & 0xffffffff);
  if (local_1c == 0) {
    iVar1 = FUN_004422d0(local_428,&DAT_0048acf8);
    if (iVar1 == 0) {
      local_1c = 1;
    }
    else {
      *(undefined8 *)(param_1 + 0x78) = uStack_426;
      if (*(int *)(param_1 + 0x10) == 1) {
        local_28 = &local_412;
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("agent: read from cmd_buf 0x%x 0x%x\n",
                       *(ulong *)(param_1 + 0x78) & 0xffffffff,DAT_004d10b0 & 0xffffffff);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        DAT_004d10b0 = uStack_41e;
        uVar2 = FUN_00427adc(*(undefined8 *)(param_1 + 8),local_28,(long)iStack_416);
        *(undefined8 *)(param_1 + 200) = uVar2;
      }
      local_1c = 0;
    }
  }
  return local_1c;
}

