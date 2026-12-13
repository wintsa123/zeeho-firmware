// 功能：功能未能确认；可见对 gnu_dev_major、gnu_dev_minor 的调用。
// rea decompile_all
// name: FUN_0045d4f0
// address: 0x45d4f0
// body: available
// range: 0x45d4f0-0x45d613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0045d4f0(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *__ptr;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  ulonglong local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  __ptr = (undefined8 *)FUN_00408b94(0x60);
  *__ptr = param_2;
  __ptr[1] = param_1;
  if (((DAT_004be484 >> 0x17 & 1) == 0) && (param_3 == 0)) {
    iVar1 = FUN_004076d0(param_1,auStack_80);
    if (iVar1 == 0) {
      *(undefined4 *)((long)__ptr + 0x1c) = local_70;
LAB_0045d57c:
      *(undefined4 *)((long)__ptr + 0x24) = local_70;
      __ptr[5] = local_50;
      __ptr[6] = local_28;
      uVar2 = DAT_004be484;
      if ((DAT_004be484 >> 0x12 & 1) != 0) {
        __ptr[6] = local_38;
      }
      if ((uVar2 >> 0x10 & 1) != 0) {
        __ptr[6] = local_18;
      }
      __ptr[7] = local_78;
      __ptr[8] = local_40;
      *(undefined4 *)(__ptr + 9) = local_6c;
      *(undefined4 *)((long)__ptr + 0x4c) = local_68;
      *(undefined4 *)(__ptr + 10) = local_64;
      uVar2 = gnu_dev_major(local_60);
      *(uint *)((long)__ptr + 0x54) = uVar2;
      uVar2 = gnu_dev_minor(local_60);
      *(uint *)(__ptr + 0xb) = uVar2;
      return __ptr;
    }
  }
  else {
    iVar1 = FUN_004076b0(param_1,auStack_80);
    if (iVar1 == 0) {
      *(undefined4 *)(__ptr + 4) = local_70;
      goto LAB_0045d57c;
    }
  }
  FUN_00408150(param_1);
  DAT_004be068._4_4_ = 1;
  free(__ptr);
  return (undefined8 *)0x0;
}

