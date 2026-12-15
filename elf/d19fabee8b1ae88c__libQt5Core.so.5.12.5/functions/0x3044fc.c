// 功能：功能未能确认；根据 local_2 分派处理分支。
// rea decompile_all
// name: FUN_003044fc
// address: 0x3044fc
// body: available
// range: 0x3044fc-0x3046eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003044fc(long param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined4 uVar8;
  byte local_2;
  byte local_1;
  
  *(undefined1 *)(param_1 + 0x16) = 0xff;
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) & 0x60;
  lVar7 = FUN_0030412c(param_1,&local_2,0,1);
  if (lVar7 == 0) {
    return 0x101;
  }
  uVar1 = local_2 & 0x1f;
  uVar2 = local_2 & 0xe0;
  bVar3 = (byte)uVar1;
  *(short *)(param_1 + 0x14) = (short)uVar1;
  *(char *)(param_1 + 0x16) = (char)uVar2;
  if (uVar1 < 0x1c) {
    if (0x17 < uVar1) {
      lVar7 = *(long *)(param_1 + 8);
      if ((ulong)(long)(*(int *)(*(long *)(lVar7 + 8) + 4) - *(int *)(lVar7 + 0x44)) <
          (long)(1 << (ulong)(uVar1 - 0x18 & 0x1f)) + 1U) {
        return 0x101;
      }
      *(undefined2 *)(param_1 + 0x14) = 0;
      if (uVar1 == 0x18) {
        local_2 = bVar3;
        FUN_003040f4(lVar7,&local_1,1);
        uVar5 = (ushort)local_1;
      }
      else {
        if (uVar1 != 0x19) {
          *(byte *)(param_1 + 0x17) = local_2 & 3 | *(byte *)(param_1 + 0x17);
          goto LAB_00304608;
        }
        local_2 = bVar3;
        FUN_003040f4(lVar7,param_1 + 0x14,1,2);
        uVar5 = *(ushort *)(param_1 + 0x14) >> 8 | *(ushort *)(param_1 + 0x14) << 8;
      }
      *(ushort *)(param_1 + 0x14) = uVar5;
      bVar3 = local_2;
    }
LAB_00304608:
    local_2 = bVar3;
    if ((int)uVar2 >> 5 == 1) {
      *(undefined1 *)(param_1 + 0x16) = 0;
      *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 4;
    }
    else if ((int)uVar2 >> 5 == 7) {
      switch(local_2) {
      case 0x14:
        *(undefined2 *)(param_1 + 0x14) = 0;
        *(undefined1 *)(param_1 + 0x16) = 0xf5;
        break;
      case 0x18:
        if (*(ushort *)(param_1 + 0x14) < 0x20) {
          *(undefined1 *)(param_1 + 0x16) = 0xff;
          return 0x106;
        }
        return 0;
      case 0x1a:
      case 0x1b:
        *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x19:
        FUN_003040f4(*(undefined8 *)(param_1 + 8),param_1 + 0x16,0,1);
        break;
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
        return 0x101;
      }
    }
switchD_0030468c_default:
    uVar6 = 0;
  }
  else {
    if (uVar1 == 0x1f) {
      local_2 = bVar3;
      cVar4 = FUN_003040d0(uVar2);
      if (cVar4 == '\0') {
        *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 0x10;
        goto switchD_0030468c_default;
      }
      uVar8 = 0x102;
    }
    else {
      uVar8 = 0x103;
    }
    uVar6 = 0x105;
    if (uVar2 == 0xe0) {
      uVar6 = uVar8;
    }
  }
  return uVar6;
}

