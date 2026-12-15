// 功能：功能未能确认；函数体调用了 FUN_0048617c、FUN_0048621c。
// rea decompile_all
// name: FUN_00487898
// address: 0x487898
// body: available
// range: 0x487898-0x487a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00487898(undefined8 param_1,undefined8 param_2,long param_3,ulong *param_4,long *param_5,
            undefined8 param_6)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  byte local_20 [16];
  undefined8 local_10 [2];
  
  lVar1 = FUN_0048617c();
  if (lVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    local_20[7] = 0;
    local_20[8] = 0;
    local_20[9] = 0;
    local_20[10] = 0;
    local_20[0xb] = 0;
    local_20[0xc] = 0;
    local_20[0xd] = 0;
    local_20[0xe] = 0;
    local_20[0xf] = 0;
    uVar10 = 0;
    for (lVar2 = 0; lVar2 != param_3; lVar2 = lVar2 + 1) {
      uVar10 = uVar10 + param_5[lVar2];
    }
    pbVar6 = (byte *)*param_4;
    lVar2 = 0;
    pbVar7 = pbVar6 + *param_5;
    for (uVar8 = uVar10; 0xf < uVar8; uVar8 = uVar8 - 0x10) {
      lVar9 = 0;
      pbVar5 = pbVar6;
      do {
        pbVar6 = pbVar5 + 1;
        local_20[lVar9] = local_20[lVar9] ^ *pbVar5;
        if (pbVar7 <= pbVar6) {
          if (lVar9 == 0xf && uVar8 == 0x10) goto LAB_00487a0c;
          lVar2 = lVar2 + 1;
          pbVar6 = (byte *)param_4[lVar2];
          pbVar7 = pbVar6 + param_5[lVar2];
        }
        lVar9 = lVar9 + 1;
        pbVar5 = pbVar6;
      } while (lVar9 != 0x10);
      if (uVar8 != 0x10) {
        FUN_0048621c(lVar1,local_20,local_20);
      }
LAB_00487a0c:
    }
    local_10[0] = 0;
    local_10[1] = 0;
    lVar9 = uVar10 + (uVar10 >> 4) * -0x10;
    FUN_0048621c(lVar1,local_10,local_10);
    FUN_00487850(local_10);
    if (lVar9 != 0 || uVar10 == 0) {
      lVar4 = 0;
      while (lVar4 != lVar9) {
        pbVar5 = pbVar6 + 1;
        local_20[lVar4] = local_20[lVar4] ^ *pbVar6;
        lVar4 = lVar4 + 1;
        if (pbVar7 <= pbVar5) {
          if (lVar4 == lVar9) break;
          lVar2 = lVar2 + 1;
          pbVar5 = (byte *)param_4[lVar2];
          pbVar7 = pbVar5 + param_5[lVar2];
        }
        pbVar6 = pbVar5;
      }
      local_20[lVar9] = local_20[lVar9] ^ 0x80;
      FUN_00487850(local_10);
    }
    lVar2 = 0;
    do {
      *(byte *)((long)local_10 + lVar2) = *(byte *)((long)local_10 + lVar2) ^ local_20[lVar2];
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x10);
    FUN_0048621c(lVar1,local_10,param_6);
    FUN_0048627c(lVar1);
    uVar3 = 0;
  }
  return uVar3;
}

