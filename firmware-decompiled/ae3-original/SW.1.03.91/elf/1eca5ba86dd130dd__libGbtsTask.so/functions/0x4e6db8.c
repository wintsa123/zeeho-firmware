// 功能：功能未能确认；可见对 read_uint8 的调用。
// rea decompile_all
// name: att_read_uuid
// address: 0x4e6db8
// body: available
// range: 0x4e6db8-0x4e6f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 att_read_uuid(long param_1,uint *param_2,short param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_3 == 1) {
    uVar6 = 0x10;
    uVar8 = 1;
  }
  else {
    if (param_3 == 0) {
      uVar8 = (uint)*(ushort *)(param_1 + 0x40) -
              ((int)*(undefined8 *)(param_1 + 0x38) - (int)*(undefined8 *)(param_1 + 0x30));
      uVar6 = uVar8 & 0xffff;
      if (uVar6 == 2) {
        uVar6 = 0x10;
        uVar8 = 1;
        goto LAB_004e6df0;
      }
      if (uVar6 != 0x10) {
        uVar5 = 0;
        if ((uVar8 & 0xffff) != 0) {
          uVar5 = 0xffff;
        }
        return uVar5;
      }
    }
    else if (param_3 != 2) {
      return 1;
    }
    uVar6 = 0x80;
    uVar8 = 4;
  }
LAB_004e6df0:
  uVar7 = 0;
  do {
    uVar2 = uVar7 & 0x18;
    uVar3 = uVar8 - 1;
    uVar1 = (ushort)uVar8;
    if ((uVar7 & 0x18) == 0) {
      uVar8 = uVar3 & 0xffff;
      uVar1 = (ushort)uVar3;
      param_2[uVar8] = 0;
    }
    uVar3 = uVar7 + 8;
    uVar4 = read_uint8(param_1 + 0x38);
    uVar7 = uVar3 & 0xffff;
    param_2[uVar1] = param_2[uVar1] | (uVar4 & 0xff) << (ulong)uVar2;
  } while ((uVar3 & 0xffff) < uVar6);
  if (uVar6 != 0x80) {
    return 1;
  }
  if (param_2[1] != 0x1000) {
    return 2;
  }
  if (param_2[2] != 0x80000080) {
    return 2;
  }
  if (param_2[3] != 0x5f9b34fb) {
    return 2;
  }
  uVar5 = 3;
  if ((*param_2 & 0xffff0000) == 0) {
    uVar5 = 1;
  }
  return uVar5;
}

