// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_001155ac
// address: 0x1155ac
// body: available
// range: 0x1155ac-0x11585f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001155ac(code *param_1,int param_2,long param_3,long param_4,long param_5,long *param_6,
            long *param_7,long *param_8,long *param_9,undefined8 *param_10,undefined4 *param_11)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long local_28 [2];
  long local_18;
  long local_10;
  undefined8 local_8;
  
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_28[0] = param_4 + *(int *)(param_3 + 0x80) * 5;
  param_5 = param_5 - (*(int *)(param_3 + 0x80) << 1);
  iVar1 = FUN_001153dc(param_3,local_28[0],param_5,&local_10,&local_8,&local_18,local_28);
  if ((iVar1 == 0) || (local_10 == 0)) goto LAB_00115638;
  iVar1 = (**(code **)(param_3 + 0x30))(param_3,local_10,local_8,"version");
  if (iVar1 == 0) {
    if (param_2 != 0) goto LAB_001156d4;
  }
  else {
    if (param_7 != (long *)0x0) {
      *param_7 = local_18;
    }
    if (param_8 != (long *)0x0) {
      *param_8 = local_28[0];
    }
    iVar1 = FUN_001153dc(param_3,local_28[0],param_5,&local_10,&local_8,&local_18,local_28);
    if (iVar1 == 0) goto LAB_00115638;
    if (local_10 == 0) {
      if (param_2 == 0) {
        return 1;
      }
      goto LAB_00115638;
    }
LAB_001156d4:
    iVar1 = (**(code **)(param_3 + 0x30))(param_3,local_10,local_8,"encoding");
    if (iVar1 != 0) {
      uVar2 = FUN_00110514(param_3,local_18,param_5);
      if (0x19 < (uVar2 & 0xffffffdf) - 0x41) {
        local_28[0] = local_18;
        goto LAB_00115638;
      }
      if (param_9 != (long *)0x0) {
        *param_9 = local_18;
      }
      if (param_10 != (undefined8 *)0x0) {
        uVar3 = (*param_1)(param_3,local_18,local_28[0] - *(int *)(param_3 + 0x80));
        *param_10 = uVar3;
      }
      uVar3 = FUN_001153dc(param_3,local_28[0],param_5,&local_10,&local_8,&local_18,local_28);
      if ((int)uVar3 == 0) goto LAB_00115800;
      if (local_10 == 0) {
        return 1;
      }
    }
    iVar1 = (**(code **)(param_3 + 0x30))(param_3,local_10,local_8,"standalone");
    if ((iVar1 != 0) && (param_2 == 0)) {
      iVar1 = (**(code **)(param_3 + 0x30))
                        (param_3,local_18,local_28[0] - *(int *)(param_3 + 0x80),&DAT_0011929a);
      if (iVar1 == 0) {
        uVar3 = (**(code **)(param_3 + 0x30))
                          (param_3,local_18,local_28[0] - *(int *)(param_3 + 0x80),&DAT_0011929e);
        if ((int)uVar3 == 0) {
          local_28[0] = local_18;
          goto LAB_00115800;
        }
        if (param_11 != (undefined4 *)0x0) {
          *param_11 = 0;
        }
      }
      else if (param_11 != (undefined4 *)0x0) {
        *param_11 = 1;
      }
      while( true ) {
        FUN_00110514(param_3,local_28[0],param_5);
        uVar3 = FUN_0011055c();
        if ((int)uVar3 == 0) break;
        local_28[0] = local_28[0] + *(int *)(param_3 + 0x80);
      }
      if (local_28[0] == param_5) {
        return 1;
      }
LAB_00115800:
      *param_6 = local_28[0];
      return uVar3;
    }
  }
  local_28[0] = local_10;
LAB_00115638:
  *param_6 = local_28[0];
  return 0;
}

