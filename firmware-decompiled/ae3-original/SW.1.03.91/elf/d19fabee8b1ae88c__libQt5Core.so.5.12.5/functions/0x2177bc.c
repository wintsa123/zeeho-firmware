// 功能：功能未能确认；可见对 z_inflateInit_、z_inflate 的调用。
// rea decompile_all
// name: z_uncompress2
// address: 0x2177bc
// body: available
// range: 0x2177bc-0x217917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int z_uncompress2(undefined1 *param_1,ulong *param_2,undefined8 param_3,ulong *param_4)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  uint local_68;
  undefined1 *local_58;
  uint local_50;
  ulong local_48;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  uVar4 = *param_2;
  uVar5 = *param_4;
  if (uVar4 == 0) {
    uVar4 = 1;
    param_1 = auStack_78;
  }
  else {
    *param_2 = 0;
  }
  local_68 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_70 = param_3;
  iVar2 = z_inflateInit_(&local_70,"1.2.11 (Qt)",0x70);
  if (iVar2 == 0) {
    local_50 = 0;
    local_58 = param_1;
    do {
      if (local_50 == 0) {
        uVar1 = uVar4;
        if (0xffffffff < uVar4) {
          uVar1 = 0xffffffff;
        }
        local_50 = (uint)uVar1;
        uVar4 = uVar4 - uVar1;
      }
      if (local_68 == 0) {
        uVar1 = uVar5;
        if (0xffffffff < uVar5) {
          uVar1 = 0xffffffff;
        }
        local_68 = (uint)uVar1;
        uVar5 = uVar5 - uVar1;
      }
      iVar3 = z_inflate(&local_70,0);
    } while (iVar3 == 0);
    *param_4 = (*param_4 - (ulong)local_68) - uVar5;
    if (param_1 == auStack_78) {
      if ((local_48 != 0) && (iVar3 == -5)) {
        uVar4 = 1;
      }
    }
    else {
      *param_2 = local_48;
    }
    z_inflateEnd(&local_70);
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        iVar2 = -3;
      }
      else if (iVar3 == -5) {
        iVar2 = -3;
        if (local_50 + uVar4 == 0) {
          iVar2 = -5;
        }
      }
      else {
        iVar2 = iVar3;
      }
    }
  }
  return iVar2;
}

