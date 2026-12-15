// 功能：功能未能确认；可见将 0x130 写入 param_3 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0041aa48
// address: 0x41aa48
// body: available
// range: 0x41aa48-0x41adb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_0041aa48(undefined8 param_1,long param_2,long param_3,code **param_4,long param_5)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  code **ppcVar5;
  uint uVar6;
  code **ppcVar7;
  undefined1 *local_60;
  long lStack_58;
  undefined1 auStack_50 [16];
  code **local_40;
  long lStack_38;
  code *local_30;
  undefined8 uStack_28;
  code **local_20;
  long lStack_18;
  code *local_10;
  undefined1 *local_8;
  
  FUN_0040cdd8(&local_20,"If-None-Match");
  param_2 = param_2 + 0x90;
  if (local_20 == (code **)((long)local_20 + lStack_18)) goto LAB_0041aae4;
  uVar6 = 0;
  ppcVar5 = local_20;
  do {
    ppcVar7 = (code **)((long)ppcVar5 + 1);
    uVar6 = (uint)*(byte *)ppcVar5 ^ uVar6 * 0x21 & 0x3ffffff;
    ppcVar5 = ppcVar7;
  } while ((code **)((long)local_20 + lStack_18) != ppcVar7);
  if (uVar6 == 0x1023988) {
LAB_0041ab40:
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
  }
  else {
    if (uVar6 < 0x1023989) {
      if (uVar6 == 0xf9e4e2) goto LAB_0041ab40;
    }
    else if ((uVar6 == 0x2e536ab) || (uVar6 == 0x2f09981)) goto LAB_0041ab40;
LAB_0041aae4:
    lVar3 = FUN_00419a68(param_2,&local_20);
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
    if (lVar3 != 0) {
      if (param_4[1] == (code *)0x0) {
        return false;
      }
      FUN_0040cdd8(&local_20,"If-None-Match");
                    /* try { // try from 0041ac94 to 0041aca3 has its CatchHandler @ 0041addc */
      uVar4 = FUN_00419e48(param_2,&local_20,"",0);
      FUN_0040cdd8(&local_60,uVar4);
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      lVar3 = lStack_38;
      local_40 = local_20;
      lStack_38 = lStack_18;
      local_30 = (code *)0x0;
      uStack_28 = local_8;
      lStack_18 = lVar3;
      local_10 = FUN_0040a680;
      local_8 = &LAB_0040b3f0;
      local_20 = param_4;
                    /* try { // try from 0041acfc to 0041acff has its CatchHandler @ 0041ade0 */
      cVar2 = FUN_0040d800(local_60,local_60 + lStack_58,0x2c,0xffffffffffffffff,&local_20);
      if (local_10 != (code *)0x0) {
        (*local_10)(&local_20,&local_20,3);
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,&local_40,3);
      }
      if (cVar2 == '\0') {
        if (local_60 == auStack_50) {
          return false;
        }
        operator_delete(local_60);
        return false;
      }
      *(undefined4 *)(param_3 + 0x20) = 0x130;
      if (local_60 == auStack_50) {
        return (bool)cVar2;
      }
      operator_delete(local_60);
      return (bool)cVar2;
    }
  }
  FUN_0040cdd8(&local_20,"If-Modified-Since");
  if (local_20 == (code **)((long)local_20 + lStack_18)) goto LAB_0041abc4;
  uVar6 = 0;
  ppcVar5 = local_20;
  do {
    ppcVar7 = (code **)((long)ppcVar5 + 1);
    uVar6 = (uint)*(byte *)ppcVar5 ^ uVar6 * 0x21 & 0x3ffffff;
    ppcVar5 = ppcVar7;
  } while ((code **)((long)local_20 + lStack_18) != ppcVar7);
  if (uVar6 == 0x1023988) {
LAB_0041ad90:
    if (local_20 == &local_10) {
      return false;
    }
    operator_delete(local_20);
    return false;
  }
  if (uVar6 < 0x1023989) {
    if (uVar6 == 0xf9e4e2) goto LAB_0041ad90;
  }
  else if ((uVar6 == 0x2e536ab) || (uVar6 == 0x2f09981)) goto LAB_0041ad90;
LAB_0041abc4:
  lVar3 = FUN_00419a68(param_2,&local_20);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (lVar3 == 0) {
    return false;
  }
  FUN_0040cdd8(&local_20,"If-Modified-Since");
                    /* try { // try from 0041ac0c to 0041ac1b has its CatchHandler @ 0041adb8 */
  uVar4 = FUN_00419e48(param_2,&local_20,"",0);
  FUN_0040cdd8(&local_40,uVar4);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0041ac34 to 0041ac37 has its CatchHandler @ 0041ae2c */
  lVar3 = FUN_0040ef00(&local_40);
  bVar1 = lVar3 != -1 && param_5 <= lVar3;
  if (lVar3 != -1 && param_5 <= lVar3) {
    *(undefined4 *)(param_3 + 0x20) = 0x130;
  }
  if (local_40 == &local_30) {
    return bVar1;
  }
  operator_delete(local_40);
  return bVar1;
}

