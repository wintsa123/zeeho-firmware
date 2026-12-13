// 功能：功能未能确认；函数体调用了 FUN_00212538、FUN_002177d8。
// rea decompile_all
// name: FUN_002178b4
// address: 0x2178b4
// body: available
// range: 0x2178b4-0x217a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002178b4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 local_48;
  code *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar4 = FUN_00212538(param_3);
  if (cVar4 == '\0') {
LAB_00217a64:
    *param_1 = FUN_002177d8;
    FUN_002177d8(param_1,param_2,param_3);
    return;
  }
  local_30 = (code *)*param_1;
  local_28 = param_1[1];
  local_20 = param_1[2];
  uVar2 = param_1[3];
  pcVar1 = (code *)*param_1;
  uVar3 = param_1[1];
  local_10 = param_1[4];
  uStack_8 = param_1[5];
  local_18 = uVar2;
  FUN_00218580(param_3,param_2,&local_30);
  local_48 = (undefined4)uVar2;
  if (pcVar1 == FUN_00217abc) {
    if ((local_30 != FUN_00217abc) && (local_30 != FUN_00217a84)) goto LAB_00217a64;
    param_1[1] = uVar3;
    param_1[2] = local_28;
    *(undefined4 *)(param_1 + 3) = local_48;
    puVar6 = &LAB_00217be8;
    *(undefined4 *)((long)param_1 + 0x1c) = (undefined4)local_18;
    puVar5 = &LAB_00217b98;
  }
  else {
    if (pcVar1 != FUN_00217a84) {
      if (pcVar1 == (code *)&LAB_00217aec) {
        if (local_30 != (code *)&LAB_00217aec) goto LAB_00217a64;
        param_1[1] = uVar3;
        param_1[2] = local_28;
        param_1[3] = uVar2;
        param_1[4] = local_18;
        puVar5 = &LAB_00217c9c;
      }
      else {
        if ((pcVar1 != (code *)&LAB_00217b20) || (local_30 != (code *)&LAB_00217b20))
        goto LAB_00217a64;
        param_1[1] = uVar3;
        param_1[2] = local_28;
        param_1[3] = uVar2;
        param_1[4] = local_18;
        puVar5 = &LAB_00217e78;
      }
      goto LAB_00217974;
    }
    if ((local_30 != FUN_00217abc) && (local_30 != FUN_00217a84)) goto LAB_00217a64;
    param_1[1] = local_28;
    param_1[2] = uVar3;
    *(undefined4 *)(param_1 + 3) = (undefined4)local_18;
    puVar6 = &LAB_00217c44;
    *(undefined4 *)((long)param_1 + 0x1c) = local_48;
    puVar5 = &LAB_00217be8;
  }
  if (local_30 != FUN_00217abc) {
    puVar5 = puVar6;
  }
LAB_00217974:
  *param_1 = puVar5;
  return;
}

