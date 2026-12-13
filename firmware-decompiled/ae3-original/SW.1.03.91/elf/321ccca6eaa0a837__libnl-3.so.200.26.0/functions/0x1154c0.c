// 功能：功能未能确认；根据 param_2 - 1 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: nl_hash_any
// address: 0x1154c0
// body: available
// range: 0x1154c0-0x1158bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint nl_hash_any(uint *param_1,ulong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_3 + -0x21524111 + (int)param_2;
  uVar6 = uVar5;
  uVar3 = uVar5;
  if (((ulong)param_1 & 3) == 0) {
    for (; 0xc < param_2; param_2 = param_2 - 0xc) {
      uVar3 = uVar3 + param_1[2];
      uVar6 = (uVar6 + *param_1) - uVar3 ^ (uVar3 >> 0x1c | uVar3 * 0x10);
      iVar1 = uVar5 + param_1[1] + uVar3;
      uVar3 = (uVar5 + param_1[1]) - uVar6 ^ (uVar6 >> 0x1a | uVar6 << 6);
      iVar2 = uVar6 + iVar1;
      uVar5 = iVar1 - uVar3 ^ (uVar3 >> 0x18 | uVar3 << 8);
      iVar1 = uVar3 + iVar2;
      uVar6 = iVar2 - uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
      iVar2 = uVar5 + iVar1;
      uVar5 = iVar1 - uVar6 ^ (uVar6 >> 0xd | uVar6 << 0x13);
      uVar6 = uVar6 + iVar2;
      uVar3 = iVar2 - uVar5 ^ (uVar5 >> 0x1c | uVar5 << 4);
      uVar5 = uVar5 + uVar6;
      param_1 = param_1 + 3;
    }
    if (0xb < param_2 - 1) {
      return uVar3;
    }
    switch(param_2 - 1 & 0xffffffff) {
    case 0:
      goto switchD_00115518_caseD_0;
    case 1:
      goto switchD_00115518_caseD_1;
    case 2:
      goto switchD_00115518_caseD_2;
    case 3:
      goto switchD_001155b4_caseD_3;
    case 4:
      goto switchD_001155b4_caseD_4;
    case 6:
      uVar5 = uVar5 + (uint)*(byte *)((long)param_1 + 6) * 0x10000;
    case 5:
      uVar5 = uVar5 + (uint)*(byte *)((long)param_1 + 5) * 0x100;
      goto switchD_001155b4_caseD_4;
    case 7:
      goto switchD_001155b4_caseD_7;
    case 8:
      goto switchD_001155b4_caseD_8;
    case 10:
      uVar3 = uVar3 + (uint)*(byte *)((long)param_1 + 10) * 0x10000;
    case 9:
      uVar3 = uVar3 + (uint)*(byte *)((long)param_1 + 9) * 0x100;
      goto switchD_001155b4_caseD_8;
    case 0xb:
      uVar4 = param_1[2];
      goto LAB_001155c8;
    default:
      goto switchD_00115518_default;
    }
  }
  if (((ulong)param_1 & 1) != 0) {
    for (; 0xc < param_2; param_2 = param_2 - 0xc) {
      iVar1 = (uint)*(byte *)((long)param_1 + 6) * 0x10000 +
              (uint)*(byte *)((long)param_1 + 5) * 0x100 + (byte)param_1[1] + uVar5 +
              (uint)*(byte *)((long)param_1 + 7) * 0x1000000;
      uVar3 = (uint)*(byte *)((long)param_1 + 10) * 0x10000 +
              (uint)*(byte *)((long)param_1 + 9) * 0x100 + (byte)param_1[2] + uVar3 +
              (uint)*(byte *)((long)param_1 + 0xb) * 0x1000000;
      uVar6 = ((uint)*(byte *)((long)param_1 + 3) * 0x1000000 - uVar3) +
              (uint)*(byte *)((long)param_1 + 2) * 0x10000 +
              (uint)*(byte *)((long)param_1 + 1) * 0x100 + (byte)*param_1 + uVar6 ^
              (uVar3 >> 0x1c | uVar3 * 0x10);
      iVar2 = iVar1 + uVar3;
      uVar3 = iVar1 - uVar6 ^ (uVar6 >> 0x1a | uVar6 << 6);
      iVar1 = uVar6 + iVar2;
      uVar5 = iVar2 - uVar3 ^ (uVar3 >> 0x18 | uVar3 << 8);
      iVar2 = uVar3 + iVar1;
      uVar6 = iVar1 - uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
      iVar1 = uVar5 + iVar2;
      uVar5 = iVar2 - uVar6 ^ (uVar6 >> 0xd | uVar6 << 0x13);
      uVar6 = uVar6 + iVar1;
      uVar3 = iVar1 - uVar5 ^ (uVar5 >> 0x1c | uVar5 << 4);
      uVar5 = uVar5 + uVar6;
      param_1 = param_1 + 3;
    }
    if (0xb < param_2 - 1) {
      return uVar3;
    }
    switch(param_2 - 1 & 0xffffffff) {
    case 0:
      goto switchD_00115518_caseD_0;
    case 1:
      goto switchD_00115518_caseD_1;
    case 2:
      break;
    case 0xb:
      uVar3 = uVar3 + (uint)*(byte *)((long)param_1 + 0xb) * 0x1000000;
    case 10:
      uVar3 = uVar3 + (uint)*(byte *)((long)param_1 + 10) * 0x10000;
    case 9:
      uVar3 = uVar3 + (uint)*(byte *)((long)param_1 + 9) * 0x100;
    case 8:
      uVar3 = uVar3 + (byte)param_1[2];
    case 7:
      uVar5 = uVar5 + (uint)*(byte *)((long)param_1 + 7) * 0x1000000;
    case 6:
      uVar5 = uVar5 + (uint)*(byte *)((long)param_1 + 6) * 0x10000;
    case 5:
      uVar5 = uVar5 + (uint)*(byte *)((long)param_1 + 5) * 0x100;
    case 4:
      uVar5 = uVar5 + (byte)param_1[1];
    case 3:
      uVar6 = uVar6 + (uint)*(byte *)((long)param_1 + 3) * 0x1000000;
      break;
    default:
      goto switchD_00115518_default;
    }
switchD_00115518_caseD_2:
    uVar6 = uVar6 + (uint)*(byte *)((long)param_1 + 2) * 0x10000;
    goto switchD_00115518_caseD_1;
  }
  for (; 0xc < param_2; param_2 = param_2 - 0xc) {
    iVar1 = (ushort)param_1[1] + uVar5 + (uint)*(ushort *)((long)param_1 + 6) * 0x10000;
    uVar3 = (ushort)param_1[2] + uVar3 + (uint)*(ushort *)((long)param_1 + 10) * 0x10000;
    uVar6 = ((uint)*(ushort *)((long)param_1 + 2) * 0x10000 - uVar3) + (ushort)*param_1 + uVar6 ^
            (uVar3 >> 0x1c | uVar3 * 0x10);
    iVar2 = iVar1 + uVar3;
    uVar3 = iVar1 - uVar6 ^ (uVar6 >> 0x1a | uVar6 << 6);
    iVar1 = uVar6 + iVar2;
    uVar5 = iVar2 - uVar3 ^ (uVar3 >> 0x18 | uVar3 << 8);
    iVar2 = uVar3 + iVar1;
    uVar6 = iVar1 - uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10);
    iVar1 = uVar5 + iVar2;
    uVar5 = iVar2 - uVar6 ^ (uVar6 >> 0xd | uVar6 << 0x13);
    uVar6 = uVar6 + iVar1;
    uVar3 = iVar1 - uVar5 ^ (uVar5 >> 0x1c | uVar5 << 4);
    uVar5 = uVar5 + uVar6;
    param_1 = param_1 + 3;
  }
  if (0xb < param_2 - 1) {
    return uVar3;
  }
  switch(param_2 - 1 & 0xffffffff) {
  case 0:
    goto switchD_00115518_caseD_0;
  case 1:
    goto switchD_001156c4_caseD_1;
  case 2:
    uVar6 = uVar6 + (uint)*(byte *)((long)param_1 + 2) * 0x10000;
    goto switchD_001156c4_caseD_1;
  case 3:
    goto switchD_001156c4_caseD_3;
  case 4:
    uVar4 = (uint)(byte)param_1[1];
    goto LAB_00115778;
  case 5:
    goto switchD_001156c4_caseD_5;
  case 6:
    uVar5 = uVar5 + (uint)*(byte *)((long)param_1 + 6) * 0x10000;
    goto switchD_001156c4_caseD_5;
  case 7:
    break;
  case 8:
    uVar4 = (uint)(byte)param_1[2];
    goto LAB_0011575c;
  case 9:
    goto switchD_001156c4_caseD_9;
  case 10:
    uVar3 = uVar3 + (uint)*(byte *)((long)param_1 + 10) * 0x10000;
    goto switchD_001156c4_caseD_9;
  case 0xb:
    uVar3 = (ushort)param_1[2] + uVar3 + (uint)*(ushort *)((long)param_1 + 10) * 0x10000;
    break;
  default:
    goto switchD_00115518_default;
  }
switchD_001156c4_caseD_7:
  uVar5 = (ushort)param_1[1] + uVar5 + (uint)*(ushort *)((long)param_1 + 6) * 0x10000;
switchD_001156c4_caseD_3:
  uVar4 = (ushort)*param_1 + uVar6 + (uint)*(ushort *)((long)param_1 + 2) * 0x10000;
  goto LAB_001156f8;
switchD_001155b4_caseD_8:
  uVar4 = (uint)(byte)param_1[2];
LAB_001155c8:
  uVar3 = uVar3 + uVar4;
switchD_001155b4_caseD_7:
  uVar4 = param_1[1];
  goto LAB_001155d0;
switchD_00115518_caseD_1:
  uVar6 = uVar6 + (uint)*(byte *)((long)param_1 + 1) * 0x100;
switchD_00115518_caseD_0:
  uVar4 = (uint)(byte)*param_1;
  goto LAB_001155d8;
switchD_001156c4_caseD_9:
  uVar4 = (uint)(ushort)param_1[2];
LAB_0011575c:
  uVar3 = uVar3 + uVar4;
  goto switchD_001156c4_caseD_7;
switchD_001156c4_caseD_5:
  uVar4 = (uint)(ushort)param_1[1];
LAB_00115778:
  uVar5 = uVar5 + uVar4;
  goto switchD_001156c4_caseD_3;
switchD_001156c4_caseD_1:
  uVar4 = (uint)(ushort)*param_1;
  goto LAB_001155d8;
switchD_001155b4_caseD_4:
  uVar4 = (uint)(byte)param_1[1];
LAB_001155d0:
  uVar5 = uVar5 + uVar4;
switchD_001155b4_caseD_3:
  uVar4 = *param_1;
LAB_001155d8:
  uVar4 = uVar4 + uVar6;
LAB_001156f8:
  uVar3 = (uVar5 ^ uVar3) - (uVar5 >> 0x12 | uVar5 << 0xe);
  uVar6 = (uVar3 ^ uVar4) - (uVar3 >> 0x15 | uVar3 * 0x800);
  uVar5 = (uVar5 ^ uVar6) - (uVar6 >> 7 | uVar6 * 0x2000000);
  uVar3 = (uVar3 ^ uVar5) - (uVar5 >> 0x10 | uVar5 * 0x10000);
  uVar6 = (uVar6 ^ uVar3) - (uVar3 >> 0x1c | uVar3 * 0x10);
  uVar6 = (uVar5 ^ uVar6) - (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar3 = (uVar3 ^ uVar6) - (uVar6 >> 8 | uVar6 * 0x1000000);
switchD_00115518_default:
  return uVar3;
}

