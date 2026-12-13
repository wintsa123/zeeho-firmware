// 功能：功能未能确认；可见对 IDEA_encrypt 的调用。
// rea decompile_all
// name: IDEA_cbc_encrypt
// address: 0x229c38
// body: available
// range: 0x229c38-0x229fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void IDEA_cbc_encrypt(uint *param_1,undefined1 *param_2,long param_3,undefined8 param_4,
                     uint *param_5,int param_6)

{
  byte *pbVar1;
  uint *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong local_10;
  ulong local_8;
  
  param_3 = param_3 + -8;
  uVar6 = (*param_5 & 0xff00ff00) >> 8 | (*param_5 & 0xff00ff) << 8;
  local_10 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (param_5[1] & 0xff00ff00) >> 8 | (param_5[1] & 0xff00ff) << 8;
  local_8 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
  if (param_6 == 0) {
    uVar4 = local_10;
    uVar5 = local_8;
    while( true ) {
      uVar7 = (uint)uVar5;
      uVar6 = (uint)uVar4;
      if (param_3 < 0) break;
      uVar6 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
      uVar8 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
      uVar9 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
      local_10 = uVar8;
      local_8 = uVar9;
      IDEA_encrypt(&local_10,param_4);
      param_3 = param_3 + -8;
      param_1 = param_1 + 2;
      uVar4 = uVar4 ^ local_10;
      param_2[3] = (char)uVar4;
      uVar5 = uVar5 ^ local_8;
      *param_2 = (char)(uVar4 >> 0x18);
      param_2[1] = (char)(uVar4 >> 0x10);
      param_2[2] = (char)(uVar4 >> 8);
      param_2[4] = (char)(uVar5 >> 0x18);
      param_2[5] = (char)(uVar5 >> 0x10);
      param_2[6] = (char)(uVar5 >> 8);
      param_2[7] = (char)uVar5;
      param_2 = param_2 + 8;
      uVar4 = uVar8;
      uVar5 = uVar9;
    }
    if (param_3 != -8) {
      uVar6 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      local_10 = (ulong)uVar6;
      uVar7 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      local_8 = (ulong)uVar7;
      IDEA_encrypt(&local_10,param_4);
      uVar4 = uVar4 ^ local_10;
      uVar5 = uVar5 ^ local_8;
      param_2 = param_2 + param_3 + 8;
      if (param_3 + 7U < 7) {
        switch(param_3 + 7U & 0xffffffff) {
        case 6:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar5 >> 8);
        case 5:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar5 >> 0x10);
        case 4:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar5 >> 0x18);
        case 3:
          param_2[-1] = (char)uVar4;
          param_2 = param_2 + -1;
        case 2:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar4 >> 8);
        case 1:
          param_2 = param_2 + -1;
          *param_2 = (char)(uVar4 >> 0x10);
        case 0:
          param_2[-1] = (char)(uVar4 >> 0x18);
        }
      }
    }
    *(char *)param_5 = (char)(uVar6 >> 0x18);
    *(char *)((long)param_5 + 1) = (char)(uVar6 >> 0x10);
    *(char *)((long)param_5 + 2) = (char)(uVar6 >> 8);
    *(char *)(param_5 + 1) = (char)(uVar7 >> 0x18);
    *(char *)((long)param_5 + 3) = (char)uVar6;
    *(char *)((long)param_5 + 5) = (char)(uVar7 >> 0x10);
    *(char *)((long)param_5 + 6) = (char)(uVar7 >> 8);
    *(char *)((long)param_5 + 7) = (char)uVar7;
    return;
  }
  for (; -1 < param_3; param_3 = param_3 + -8) {
    uVar6 = *param_1;
    puVar2 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
    uVar7 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
    local_10 = local_10 ^ (uVar6 >> 0x10 | uVar6 << 0x10);
    local_8 = local_8 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
    IDEA_encrypt(&local_10,param_4);
    param_2[3] = (char)local_10;
    *param_2 = (char)(local_10 >> 0x18);
    param_2[1] = (char)(local_10 >> 0x10);
    param_2[2] = (char)(local_10 >> 8);
    param_2[4] = (char)(local_8 >> 0x18);
    param_2[5] = (char)(local_8 >> 0x10);
    param_2[6] = (char)(local_8 >> 8);
    param_2[7] = (char)local_8;
    param_2 = param_2 + 8;
  }
  if (param_3 == -8) goto LAB_00229e3c;
  lVar3 = (long)param_1 + param_3 + 8;
  if (param_3 + 7U < 7) {
    switch(param_3 + 7U & 0xffffffff) {
    case 0:
      uVar5 = 0;
      uVar4 = 0;
      goto LAB_00229de0;
    case 1:
      uVar5 = 0;
      uVar4 = 0;
      goto LAB_00229dd4;
    case 2:
      uVar5 = 0;
      uVar4 = 0;
      goto LAB_00229dc8;
    case 3:
      uVar5 = 0;
      goto LAB_00229dc0;
    case 4:
      uVar5 = 0;
      goto LAB_00229db4;
    case 5:
      uVar5 = 0;
      break;
    case 6:
      pbVar1 = (byte *)(lVar3 + -1);
      lVar3 = lVar3 + -1;
      uVar5 = (ulong)*pbVar1 << 8;
      break;
    default:
      goto switchD_00229cb8_default;
    }
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar5 = uVar5 | (ulong)*pbVar1 << 0x10;
LAB_00229db4:
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar5 = uVar5 | (ulong)*pbVar1 << 0x18;
LAB_00229dc0:
    uVar4 = (ulong)*(byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
LAB_00229dc8:
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar4 = uVar4 | (ulong)*pbVar1 << 8;
LAB_00229dd4:
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar4 = uVar4 | (ulong)*pbVar1 << 0x10;
LAB_00229de0:
    uVar4 = uVar4 | (ulong)*(byte *)(lVar3 + -1) << 0x18;
  }
  else {
switchD_00229cb8_default:
    uVar5 = 0;
    uVar4 = 0;
  }
  local_10 = uVar4 ^ local_10;
  local_8 = uVar5 ^ local_8;
  IDEA_encrypt(&local_10,param_4);
  param_2[3] = (char)local_10;
  param_2[7] = (char)local_8;
  *param_2 = (char)(local_10 >> 0x18);
  param_2[1] = (char)(local_10 >> 0x10);
  param_2[2] = (char)(local_10 >> 8);
  param_2[4] = (char)(local_8 >> 0x18);
  param_2[5] = (char)(local_8 >> 0x10);
  param_2[6] = (char)(local_8 >> 8);
LAB_00229e3c:
  *(char *)param_5 = (char)(local_10 >> 0x18);
  *(char *)((long)param_5 + 1) = (char)(local_10 >> 0x10);
  *(char *)((long)param_5 + 2) = (char)(local_10 >> 8);
  *(char *)(param_5 + 1) = (char)(local_8 >> 0x18);
  *(char *)((long)param_5 + 3) = (char)local_10;
  *(char *)((long)param_5 + 5) = (char)(local_8 >> 0x10);
  *(char *)((long)param_5 + 6) = (char)(local_8 >> 8);
  *(char *)((long)param_5 + 7) = (char)local_8;
  return;
}

