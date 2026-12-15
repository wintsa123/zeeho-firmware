// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: qrcodegen_encodeSegmentsAdvanced
// address: 0x2b0e54
// body: available
// range: 0x2b0e54-0x2b1493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b0eb8 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b0f04 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b0f58 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b1008 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b11f0 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b1238 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b12ec to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2b1460 to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8
qrcodegen_encodeSegmentsAdvanced
          (long param_1,ulong param_2,int param_3,int param_4,int param_5,int param_6,char param_7,
          undefined8 param_8,undefined1 *param_9)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_80;
  int local_74;
  uint local_58;
  uint local_54;
  undefined4 *local_50;
  long local_48;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  long local_28;
  byte local_19;
  int local_18;
  uint local_14;
  ulong local_10;
  int local_8;
  int local_4;
  
  if ((param_1 == 0) && (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("segs != NULL || len == 0","qrcodegen.c",0xce,"qrcodegen_encodeSegmentsAdvanced");
  }
  if (((param_4 < 1) || (param_5 < param_4)) || (0x28 < param_5)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("qrcodegen_VERSION_MIN <= minVersion && minVersion <= maxVersion && maxVersion <= qrcodegen_VERSION_MAX"
                  ,"qrcodegen.c",0xcf,"qrcodegen_encodeSegmentsAdvanced");
  }
  if (((param_3 < 0) || (3 < param_3)) || ((param_6 < -1 || (7 < param_6)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)ecl && (int)ecl <= 3 && -1 <= (int)mask && (int)mask <= 7",
                  "qrcodegen.c",0xd0,"qrcodegen_encodeSegmentsAdvanced");
  }
  local_4 = param_4;
  while( true ) {
    local_30 = FUN_002b1760(local_4,param_3);
    local_30 = local_30 << 3;
    local_34 = FUN_002b4400(param_1,param_2,local_4);
    if ((local_34 != 0xffffffff) && ((int)local_34 <= local_30)) break;
    if (param_5 <= local_4) {
      *param_9 = 0;
      return 0;
    }
    local_4 = local_4 + 1;
  }
  if (local_34 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dataUsedBits != -1","qrcodegen.c",0xde,"qrcodegen_encodeSegmentsAdvanced");
  }
  local_74 = param_3;
  for (local_8 = 1; local_8 < 4; local_8 = local_8 + 1) {
    if ((param_7 != '\0') && (iVar4 = FUN_002b1760(local_4,local_8), (int)local_34 <= iVar4 * 8)) {
      local_74 = local_8;
    }
  }
  iVar6 = (local_4 * 4 + 0x11) * (local_4 * 4 + 0x11);
  iVar4 = iVar6 + 7;
  iVar6 = iVar6 + 0xe;
  if (-1 < iVar4) {
    iVar6 = iVar4;
  }
  memset(param_9,0,(long)((iVar6 >> 3) + 1));
  local_58 = 0;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    local_50 = (undefined4 *)(param_1 + local_10 * 0x18);
    FUN_002b0ce0(*local_50,4,param_9,&local_58);
    uVar2 = local_50[1];
    uVar5 = FUN_002b4654(*local_50,local_4);
    FUN_002b0ce0(uVar2,uVar5,param_9,&local_58);
    for (local_14 = 0; (int)local_14 < (int)local_50[4]; local_14 = local_14 + 1) {
      local_54 = (int)(uint)*(byte *)(*(long *)(local_50 + 2) + (long)((int)local_14 >> 3)) >>
                 (~local_14 & 7) & 1;
      FUN_002b0ce0(local_54,1,param_9,&local_58);
    }
  }
  if (local_34 != local_58) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen == dataUsedBits","qrcodegen.c",0xf2,"qrcodegen_encodeSegmentsAdvanced");
  }
  local_38 = FUN_002b1760(local_4,local_74);
  local_38 = local_38 * 8;
  if (local_38 < (int)local_58) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen <= dataCapacityBits","qrcodegen.c",0xf6,"qrcodegen_encodeSegmentsAdvanced"
                 );
  }
  local_18 = local_38 - local_58;
  if (4 < local_18) {
    local_18 = 4;
  }
  FUN_002b0ce0(0,local_18,param_9,&local_58);
  uVar1 = local_58 & 7;
  if (-1 < (int)-local_58) {
    uVar1 = -(-local_58 & 7);
  }
  uVar3 = -(8 - uVar1);
  uVar1 = 8 - uVar1 & 7;
  if (-1 < (int)uVar3) {
    uVar1 = -(uVar3 & 7);
  }
  FUN_002b0ce0(0,uVar1,param_9,&local_58);
  if ((local_58 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bitLen % 8 == 0","qrcodegen.c",0xfc,"qrcodegen_encodeSegmentsAdvanced");
  }
  local_19 = 0xec;
  while ((int)local_58 < local_38) {
    FUN_002b0ce0(local_19,8,param_9,&local_58);
    local_19 = local_19 ^ 0xfd;
  }
  FUN_002b1494(param_9,local_4,local_74,param_8);
  FUN_002b1ce4(local_4,param_9);
  iVar6 = FUN_002b184c(local_4);
  iVar4 = iVar6 + 7;
  if (-1 < iVar6) {
    iVar4 = iVar6;
  }
  FUN_002b27f4(param_8,iVar4 >> 3,param_9);
  FUN_002b1f10(param_9,local_4);
  FUN_002b1ce4(local_4,param_8);
  local_80 = param_6;
  if (param_6 == -1) {
    local_28 = 0x7fffffffffffffff;
    for (local_2c = 0; local_2c < 8; local_2c = local_2c + 1) {
      local_3c = local_2c;
      FUN_002b29bc(param_8,param_9,local_2c);
      FUN_002b2358(local_74,local_3c,param_9);
      local_48 = FUN_002b2d70(param_9);
      if (local_48 < local_28) {
        local_80 = local_3c;
        local_28 = local_48;
      }
      FUN_002b29bc(param_8,param_9,local_3c);
    }
  }
  if ((local_80 < 0) || (7 < local_80)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)mask && (int)mask <= 7","qrcodegen.c",0x118,
                  "qrcodegen_encodeSegmentsAdvanced");
  }
  FUN_002b29bc(param_8,param_9,local_80);
  FUN_002b2358(local_74,local_80,param_9);
  return 1;
}

