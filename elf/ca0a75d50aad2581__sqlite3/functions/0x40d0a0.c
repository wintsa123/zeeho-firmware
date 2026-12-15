// 功能：功能未能确认；可见对 sqlite3_result_text、sqlite3_vtab_nochange 的调用。
// rea decompile_all
// name: FUN_0040d0a0
// address: 0x40d0a0
// body: available
// range: 0x40d0a0-0x40d373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d354 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040d0a0(long *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  int iStack_50;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined8 local_14;
  undefined8 uStack_c;
  undefined4 local_4;
  
  lVar5 = param_1[9];
  switch(param_3) {
  case 0:
    sqlite3_result_text(param_2,*(undefined8 *)(lVar5 + 0x48),0xffffffff);
    return param_3;
  case 1:
    uVar3 = *(uint *)(lVar5 + 0x3a);
    goto LAB_0040d120;
  case 2:
    lVar5 = *(long *)(lVar5 + 0x50);
    goto LAB_0040d130;
  case 3:
    iVar1 = sqlite3_vtab_nochange(param_2);
    if (iVar1 == 0) {
      sqlite3_result_int64(param_2,*(undefined8 *)(lVar5 + 0x20));
      return 0;
    }
    return 0;
  case 4:
    iVar1 = sqlite3_vtab_nochange(param_2);
    if (iVar1 != 0) {
      return 0;
    }
    break;
  case 5:
    if ((*(ushort *)(lVar5 + 6) & 0xfff7) != 0) {
      return 0;
    }
    break;
  case 6:
    uVar3 = (uint)*(ushort *)(lVar5 + 6);
LAB_0040d120:
    sqlite3_result_int(param_2,uVar3);
    return 0;
  default:
    if (param_3 != 7) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("i==7","shell.c",0x13fd,"zipfileColumn");
    }
    lVar5 = param_1[1];
LAB_0040d130:
    sqlite3_result_int64(param_2,lVar5);
    return 0;
  }
  uVar7 = *(ulong *)(lVar5 + 0x20);
  if ((int)uVar7 < 1) {
    if (((uint)*(undefined8 *)(lVar5 + 0x38) >> 0x1e & 1) != 0) {
      return 0;
    }
    if (*(char *)(*(long *)(lVar5 + 0x48) + (ulong)*(ushort *)(lVar5 + 0x28) + -1) == '/') {
      return 0;
    }
    sqlite3_result_blob(param_2,&DAT_0041c011,0,0);
    return 0;
  }
  uVar6 = *(ulong *)(lVar5 + 0x18);
  lVar8 = *(long *)(param_1[9] + 0x68);
  if (lVar8 == 0) {
    lVar2 = sqlite3_malloc(uVar6 & 0xffffffff);
    if (lVar2 == 0) {
      iVar1 = 7;
      goto LAB_0040d1f8;
    }
    lVar8 = param_1[3];
    if (lVar8 == 0) {
      lVar8 = *(long *)(*param_1 + 0x50);
    }
    iVar1 = FUN_0040ceb4(lVar8,lVar2,uVar6 & 0xffffffff,*(undefined8 *)(param_1[9] + 0x60),
                         *param_1 + 0x10);
    if (iVar1 != 0) goto LAB_0040d1f8;
    lVar8 = lVar2;
  }
  else {
    lVar2 = 0;
  }
  if ((param_3 == 5) && (*(short *)(lVar5 + 6) != 0)) {
    lVar5 = sqlite3_malloc(uVar7 & 0xffffffff);
    if (lVar5 == 0) {
      sqlite3_result_error_nomem(param_2);
      iVar1 = 0;
      goto LAB_0040d1f8;
    }
    local_64 = 0;
    uStack_5c = 0;
    uStack_4c = 0;
    local_44 = 0;
    uStack_3c = 0;
    local_34 = 0;
    uStack_2c = 0;
    local_24 = 0;
    uStack_1c = 0;
    local_14 = 0;
    uStack_c = 0;
    uStack_58 = (undefined4)lVar5;
    local_54 = (undefined4)((ulong)lVar5 >> 0x20);
    local_4 = 0;
    local_70 = lVar8;
    local_68 = (int)uVar6;
    iStack_50 = (int)uVar7;
    iVar1 = inflateInit2_(&local_70,0xfffffff1,"1.2.11",0x70);
    if (iVar1 == 0) {
      iVar1 = inflate(&local_70,0);
      if (iVar1 != 1) {
        pcVar4 = "inflate() failed (%d)";
        goto LAB_0040d264;
      }
      lVar8 = 0;
      sqlite3_result_blob(param_2,lVar5,uVar7 & 0xffffffff,&LAB_004073bc);
    }
    else {
      pcVar4 = "inflateInit2() failed (%d)";
LAB_0040d264:
      FUN_00407e90(param_2,pcVar4,iVar1);
      lVar8 = lVar5;
    }
    sqlite3_free(lVar8);
    inflateEnd(&local_70);
  }
  else {
    sqlite3_result_blob(param_2,lVar8,uVar6 & 0xffffffff,0xffffffffffffffff);
  }
  iVar1 = 0;
LAB_0040d1f8:
  sqlite3_free(lVar2);
  return iVar1;
}

