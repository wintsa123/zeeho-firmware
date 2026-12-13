// 功能：功能未能确认；可见对 putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_004203b4
// address: 0x4203b4
// body: available
// range: 0x4203a4-0x42053b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004203b4(undefined8 param_1,long param_2)

{
  char *param1;
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 local_50;
  long local_48;
  long local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((DAT_004be068._4_4_ == 0) ||
     (((DAT_004be068._4_4_ ^ *(uint *)(param_2 + 0x18)) & 0xffff0000) == 0)) {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    FUN_00429c8c(&local_50,9,param_2 + 0x24);
    if (local_48 == 0) {
      return 0xffffffff;
    }
    if (*(short *)(param_2 + 4) == 0x29) {
      printf("deleted ");
    }
    param1 = (char *)(local_48 + 4);
    if (*(int *)(param_2 + 0x18) == 0) {
      pcVar3 = (char *)0x0;
    }
    else {
      uVar1 = *(uint *)(param_2 + 0x1c);
      if (DAT_004be068._4_4_ != 0) {
        uVar1 = uVar1 & 0xffff;
      }
      pcVar3 = (char *)FUN_0041fe90(uVar1);
    }
    printf("class %s %s",param1,pcVar3);
    if ((int)DAT_004be068 == 0) {
      pcVar3 = (char *)FUN_0042a050(*(undefined4 *)(param_2 + 0x14));
      printf("dev %s ",pcVar3);
    }
    uVar1 = *(uint *)(param_2 + 0x1c);
    if (uVar1 == 0xffffffff) {
      printf("root ");
    }
    else if (uVar1 != 0) {
      if (DAT_004be068._4_4_ != 0) {
        uVar1 = uVar1 & 0xffff;
      }
      pcVar3 = (char *)FUN_0041fe90(uVar1);
      printf("parent %s ",pcVar3);
    }
    if (*(uint *)(param_2 + 0x20) != 0) {
      printf("leaf %x ",*(uint *)(param_2 + 0x20) >> 0x10);
    }
    if ((local_40 != 0) && (iVar2 = FUN_00407d98("pfifo_fast",param1), iVar2 != 0)) {
      if (iVar2 == 1) {
        FUN_0041fedc(local_40);
      }
      else {
        FUN_00408420("unknown %s",param1);
      }
    }
    putchar_unlocked(10);
  }
  return 0;
}

