// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00358930
// address: 0x358930
// body: available
// range: 0x358930-0x358b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00358930(long param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  
  if (param_3 == (uint *)0x0) {
    switch(param_2) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x15:
    case 0x17:
    case 0x19:
    case 0x1a:
      return 4;
    case 7:
    case 10:
    case 0x13:
    case 0x16:
    case 0x18:
      return 8;
    }
  }
  if (param_1 == 0) {
    return 0xffffffcd;
  }
  if (*(int *)(param_1 + 0x50) != 0x50435245) {
    return 0xffffffe1;
  }
  uVar4 = *(uint *)(param_1 + 0x60);
  if ((uVar4 >> 1 & 1) == 0) {
    return 0xffffffe0;
  }
  switch(param_2) {
  case 0:
    uVar2 = *(uint *)(param_1 + 0x58);
    break;
  case 1:
    uVar2 = *(uint *)(param_1 + 0x54);
    break;
  case 2:
    uVar2 = (uint)*(ushort *)(param_1 + 0x82);
    break;
  case 3:
    uVar2 = (uint)*(ushort *)(param_1 + 0x78);
    break;
  case 4:
    uVar2 = (uint)*(ushort *)(param_1 + 0x80);
    break;
  case 5:
    if ((uVar4 >> 4 & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x70);
      break;
    }
    goto LAB_00358aac;
  case 6:
    uVar2 = uVar4 >> 8 & 2;
    if ((uVar4 & 0x10) != 0) {
      uVar2 = 1;
    }
    break;
  case 7:
    param_1 = param_1 + 0x28;
    if ((uVar4 & 0x40) == 0) {
      param_1 = 0;
    }
    goto LAB_00358a1c;
  case 8:
    uVar4 = uVar4 >> 0xb & 1;
    goto LAB_00358a38;
  case 9:
    uVar4 = uVar4 >> 10 & 1;
    goto LAB_00358a38;
  case 10:
    if (*(long *)(param_1 + 0x20) == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = FUN_0034da70();
    }
    *(long *)param_3 = lVar3;
    return 0;
  case 0xb:
    if ((uVar4 >> 7 & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x74);
      break;
    }
LAB_00358aac:
    uVar2 = 0;
    break;
  case 0xc:
    uVar4 = uVar4 >> 7 & 1;
    goto LAB_00358a38;
  case 0xd:
    uVar4 = uVar4 >> 0xd & 1;
    goto LAB_00358a38;
  case 0xe:
    *param_3 = *(uint *)(param_1 + 0x68);
    iVar1 = *(int *)(param_1 + 0x68);
    goto LAB_003589d8;
  case 0xf:
    uVar2 = (uint)*(ushort *)(param_1 + 0x7c);
    break;
  case 0x10:
    uVar2 = (uint)*(ushort *)(param_1 + 0x7e);
    break;
  case 0x11:
    uVar2 = (uint)*(ushort *)(param_1 + 0x86);
    break;
  case 0x12:
    uVar2 = (uint)*(ushort *)(param_1 + 0x84);
    break;
  case 0x13:
    param_1 = param_1 + 0x88;
    goto LAB_00358a1c;
  case 0x14:
    uVar2 = (uint)*(ushort *)(param_1 + 0x7a);
    break;
  case 0x15:
    *param_3 = *(uint *)(param_1 + 0x6c);
    iVar1 = *(int *)(param_1 + 0x6c);
    goto LAB_003589d8;
  case 0x16:
    param_1 = *(long *)(param_1 + 0x48);
    goto LAB_00358a1c;
  case 0x17:
    uVar4 = uVar4 >> 0x16 & 1;
LAB_00358a38:
    *param_3 = uVar4;
    return 0;
  case 0x18:
    param_1 = (ulong)*(ushort *)(param_1 + 0x80) * 0x10 + 0x80;
LAB_00358a1c:
    *(long *)param_3 = param_1;
    return 0;
  case 0x19:
    *param_3 = *(uint *)(param_1 + 100);
    iVar1 = *(int *)(param_1 + 100);
LAB_003589d8:
    if (iVar1 == -1) {
      return 0xffffffc9;
    }
    return 0;
  case 0x1a:
    uVar2 = *(uint *)(param_1 + 0x5c);
    break;
  default:
    return 0xffffffde;
  }
  *param_3 = uVar2;
  return 0;
}

