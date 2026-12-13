// 功能：功能未能确认；检查条件 *param_1 == 2。
// rea decompile_all
// name: FUN_001b4b70
// address: 0x1b4b70
// body: available
// range: 0x1b4b70-0x1b4cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001b4b70(short *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte local_18;
  byte abStack_17 [7];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if (*param_1 == 2) {
    local_10 = 0;
    uVar1 = *(uint *)(param_2 + 0x10);
    local_e = 0xffff;
    local_c = *(undefined4 *)(param_1 + 2);
    uStack_8 = 0;
    uVar3 = (uint)*param_2;
    if (uVar1 < 8) goto LAB_001b4cd0;
    do {
      pbVar2 = param_2;
      if (uVar3 == 0) {
        pbVar4 = param_2;
        pbVar5 = &local_18;
        do {
          uVar1 = uVar1 - 8;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
          if (uVar1 < 8) {
            uVar3 = (uint)(*pbVar4 ^ *pbVar5) & 0xff00 >> (uVar1 & 0x1f);
            goto joined_r0x001b4cb8;
          }
        } while (*pbVar4 == *pbVar5);
      }
      while( true ) {
        param_2 = pbVar2 + 0x18;
        uVar1 = *(uint *)(pbVar2 + 0x28);
        uVar3 = (uint)*param_2;
        if (7 < uVar1) break;
LAB_001b4cd0:
        uVar3 = uVar3 & 0xff00 >> (uVar1 & 0x1f);
joined_r0x001b4cb8:
        pbVar2 = param_2;
        if (uVar3 == 0) {
          return *(undefined4 *)(param_2 + 0x14);
        }
      }
    } while( true );
  }
  if (*param_1 != 10) {
    return param_3;
  }
  uVar1 = *(uint *)(param_2 + 0x10);
  uVar3 = (uint)*param_2;
  uVar6 = (uint)*(byte *)(param_1 + 4);
  if (uVar1 < 8) goto LAB_001b4c08;
  do {
    pbVar2 = param_2;
    if (uVar6 == uVar3) {
      pbVar4 = param_2;
      pbVar5 = (byte *)(param_1 + 4);
      do {
        uVar1 = uVar1 - 8;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
        if (uVar1 < 8) {
          uVar1 = (uint)(*pbVar4 ^ *pbVar5) & 0xff00 >> (uVar1 & 0x1f);
          goto joined_r0x001b4bf0;
        }
      } while (*pbVar4 == *pbVar5);
    }
    while( true ) {
      param_2 = pbVar2 + 0x18;
      uVar1 = *(uint *)(pbVar2 + 0x28);
      uVar3 = (uint)*param_2;
      if (7 < uVar1) break;
LAB_001b4c08:
      uVar1 = (uVar3 ^ uVar6) & 0xff00 >> (uVar1 & 0x1f);
joined_r0x001b4bf0:
      pbVar2 = param_2;
      if (uVar1 == 0) {
        return *(undefined4 *)(param_2 + 0x14);
      }
    }
  } while( true );
}

