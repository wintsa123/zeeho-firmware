// 功能：功能未能确认；函数体调用了 FUN_00361100、FUN_003682b4。
// rea decompile_all
// name: FUN_00368db8
// address: 0x368db8
// body: available
// range: 0x368db8-0x368f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00368db8(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  
  lVar2 = *(long *)(param_1 + 0x120) + param_2 * 0x70;
  lVar3 = *(long *)(lVar2 + 8);
  if (*(char *)(param_1 + 0xb6) != '\0') {
    FUN_00361100(param_1,1,*(undefined4 *)(lVar3 + 0x30));
  }
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uVar1 = thunk_FUN_0035e534(*(undefined4 *)(param_1 + 0x138),*(undefined4 *)(lVar3 + 0x2c));
  FUN_003682b4(param_1,uVar1,6,1);
  if (((*(byte *)(lVar3 + 4) >> 1 & 1) != 0) ||
     ((*(byte *)(*(long *)(lVar3 + 8) + 0x68) >> 2 & 1) == 0)) {
    lVar2 = lVar2 + 0x30;
    FUN_00362ae8(param_1,6,&local_48,*(undefined8 *)(lVar3 + 8));
    if ((*(byte *)(lVar3 + 4) >> 1 & 1) == 0) {
      uVar1 = FUN_002b53dc(param_1);
      FUN_002b5170(param_1,0x14000000);
      uStack_14 = 0x41;
      if (*(char *)(param_1 + 0x90) != '\0') {
        uStack_14 = 0x45;
      }
      local_10 = 0xf;
      local_18 = uVar1;
      FUN_002b67b0(lVar2,&local_18);
      FUN_003600f8(&local_48,param_1);
    }
    else {
      FUN_00361434(lVar2,&local_48);
    }
  }
  if (*(char *)(param_1 + 0xb6) != '\0') {
    FUN_0035f020(auStack_30,param_1,0xb,6,0xc);
    FUN_0035f49c(param_1,1);
    FUN_002b6e94(auStack_30,param_1);
  }
  FUN_0035eb60(&local_48);
  return;
}

