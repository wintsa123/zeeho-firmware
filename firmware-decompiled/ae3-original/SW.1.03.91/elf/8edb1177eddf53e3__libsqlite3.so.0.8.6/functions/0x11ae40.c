// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0011ae40
// address: 0x11ae40
// body: available
// range: 0x11ae40-0x11af53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0011ae40(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int local_68;
  int local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar3 = (undefined8 *)**(undefined8 **)(param_1 + 0x30);
  local_60 = *puVar3;
  uStack_58 = puVar3[1];
  local_50 = puVar3[2];
  uStack_48 = puVar3[3];
  local_40 = puVar3[4];
  local_38 = puVar3[5];
  FUN_001143b4();
  local_30 = puVar3[6];
  uStack_28 = puVar3[7];
  local_20 = puVar3[8];
  uStack_18 = puVar3[9];
  local_10 = puVar3[10];
  uStack_8 = puVar3[0xb];
  iVar1 = memcmp(&local_60,&local_30,0x30);
  if ((((iVar1 == 0) && (uStack_58._4_1_ != '\0')) &&
      (FUN_00114308(1,&local_60,0x28,0,&local_68), local_68 == (int)local_38)) &&
     (local_64 == local_38._4_4_)) {
    iVar1 = memcmp((void *)(param_1 + 0x48),&local_60,0x30);
    uVar2 = 0;
    if (iVar1 != 0) {
      *param_2 = 1;
      *(undefined8 *)(param_1 + 0x48) = local_60;
      *(undefined8 *)(param_1 + 0x50) = uStack_58;
      *(undefined8 *)(param_1 + 0x58) = local_50;
      *(undefined8 *)(param_1 + 0x60) = uStack_48;
      *(undefined8 *)(param_1 + 0x68) = local_40;
      *(undefined8 *)(param_1 + 0x70) = local_38;
      *(uint *)(param_1 + 0x38) =
           (*(ushort *)(param_1 + 0x56) & 1) << 0x10 | *(ushort *)(param_1 + 0x56) & 0xfe00;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

