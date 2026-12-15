// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: pcre_fullinfo
// address: 0x11c584
// body: available
// range: 0x11c584-0x11c793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 pcre_fullinfo(int *param_1,ulong *param_2,undefined4 param_3,ulong *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  uint *puVar5;
  
  if (param_1 == (int *)0x0 || param_4 == (ulong *)0x0) {
    return 0xfffffffe;
  }
  if ((param_2 == (ulong *)0x0) || ((*param_2 & 1) == 0)) {
    puVar5 = (uint *)0x0;
  }
  else {
    puVar5 = (uint *)param_2[1];
  }
  if (*param_1 != 0x50435245) {
    uVar1 = 0xffffffe3;
    if (*param_1 != 0x45524350) {
      uVar1 = 0xfffffffc;
    }
    return uVar1;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 1) == 0) {
    return 0xffffffe4;
  }
  switch(param_3) {
  case 0:
    *param_4 = (ulong)(param_1[2] & 0x27ff7a7f);
    return param_3;
  case 1:
    puVar3 = (undefined *)(ulong)(uint)param_1[1];
    goto LAB_0011c620;
  case 2:
    uVar2 = (uint)*(ushort *)((long)param_1 + 0x1e);
    break;
  case 3:
    uVar2 = (uint)*(ushort *)(param_1 + 8);
    break;
  case 4:
    if ((uVar4 >> 4 & 1) == 0) {
      uVar4 = (uVar4 >> 8 & 1) - 2;
    }
    else {
      uVar4 = (uint)*(ushort *)(param_1 + 6);
    }
    goto LAB_0011c65c;
  case 5:
    if ((puVar5 != (uint *)0x0) && ((puVar5[1] & 1) != 0)) {
      puVar3 = (undefined *)(param_2[1] + 8);
      goto LAB_0011c620;
    }
    goto LAB_0011c6a8;
  case 6:
    if ((uVar4 >> 6 & 1) != 0) {
LAB_0011c6e4:
      uVar2 = (uint)*(ushort *)((long)param_1 + 0x1a);
      break;
    }
    goto LAB_0011c6ec;
  case 7:
    uVar2 = (uint)*(ushort *)(param_1 + 9);
    break;
  case 8:
    uVar2 = (uint)*(ushort *)((long)param_1 + 0x26);
    break;
  case 9:
    puVar3 = (undefined *)((long)param_1 + (ulong)*(ushort *)((long)param_1 + 0x22));
    goto LAB_0011c620;
  case 10:
    if (puVar5 != (uint *)0x0) {
      puVar3 = (undefined *)(ulong)*puVar5;
      goto LAB_0011c620;
    }
LAB_0011c6a8:
    puVar3 = (undefined *)0x0;
    goto LAB_0011c620;
  case 0xb:
    puVar3 = &DAT_00133bb6;
LAB_0011c620:
    *param_4 = (ulong)puVar3;
    return 0;
  case 0xc:
    uVar4 = (uint)(((ulong)uVar4 ^ 0x200) >> 9) & 1;
    goto LAB_0011c65c;
  case 0xd:
    uVar4 = uVar4 >> 10 & 1;
    goto LAB_0011c65c;
  case 0xe:
    uVar4 = uVar4 >> 0xb & 1;
    goto LAB_0011c65c;
  case 0xf:
    if ((puVar5 != (uint *)0x0) && ((puVar5[1] >> 1 & 1) != 0)) {
      uVar2 = puVar5[10];
      break;
    }
LAB_0011c6ec:
    uVar2 = 0xffffffff;
    break;
  case 0x10:
    if ((param_2 != (ulong *)0x0) && (((uint)*param_2 >> 6 & 1) != 0)) {
      uVar2 = (uint)(param_2[7] != 0);
      break;
    }
    goto LAB_0011c6f8;
  case 0x11:
    *param_4 = 0;
    return 0;
  case 0x12:
    uVar2 = (uint)*(ushort *)(param_1 + 7);
    break;
  case 0x13:
    if ((uVar4 >> 4 & 1) != 0) {
      uVar2 = (uint)*(ushort *)(param_1 + 6);
      break;
    }
    goto LAB_0011c6f8;
  case 0x14:
    uVar2 = uVar4 >> 7 & 2;
    if ((uVar4 & 0x10) != 0) {
      uVar2 = 1;
    }
    break;
  case 0x15:
    if ((uVar4 >> 6 & 1) != 0) goto LAB_0011c6e4;
LAB_0011c6f8:
    uVar2 = 0;
    break;
  case 0x16:
    uVar4 = uVar4 >> 6 & 1;
    goto LAB_0011c65c;
  case 0x17:
    if ((uVar4 >> 0xd & 1) == 0) {
      return 0xffffffdf;
    }
    uVar2 = param_1[4];
    break;
  case 0x18:
    if ((uVar4 >> 0xe & 1) == 0) {
      return 0xffffffdf;
    }
    uVar2 = param_1[5];
    break;
  case 0x19:
    uVar4 = uVar4 >> 0xf & 1;
LAB_0011c65c:
    *(uint *)param_4 = uVar4;
    return 0;
  default:
    return 0xfffffffd;
  }
  *(uint *)param_4 = uVar2;
  return 0;
}

