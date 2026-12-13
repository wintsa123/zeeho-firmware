// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::rgbToFb
// address: 0x15f908
// body: available
// range: 0x15f908-0x15feaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::rgbToFb() */

void __thiscall mmi::boot_animation::BootAnimationService::rgbToFb(BootAnimationService *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong local_20;
  byte *local_18;
  ulong local_10;
  byte *local_8;
  
  if ((*(int *)(this + 0x50) == 0x18) && (*(int *)(this + 0x54) == *(int *)(this + 0x30) * 3)) {
    memcpy(*(void **)(this + 0x48),*(void **)(this + 0x28),
           (long)(*(int *)(this + 0x30) * *(int *)(this + 0x34) * 3));
  }
  else if (*(int *)(this + 0x50) == 0x20) {
    lVar3 = *(long *)(this + 0x48);
    local_8 = *(byte **)(this + 0x28);
    iVar1 = *(int *)(this + 0x30);
    iVar2 = *(int *)(this + 0x34);
    for (local_10 = 0; local_10 < ((long)(iVar1 * iVar2) & 0xfffffffffffffffcU);
        local_10 = local_10 + 4) {
      *(uint *)(lVar3 + local_10 * 4) =
           (uint)*local_8 << 0x10 | (uint)local_8[1] << 8 | (uint)local_8[2] | 0xff000000;
      *(uint *)(lVar3 + (local_10 + 1) * 4) =
           (uint)local_8[3] << 0x10 | (uint)local_8[4] << 8 | (uint)local_8[5] | 0xff000000;
      *(uint *)(lVar3 + (local_10 + 2) * 4) =
           (uint)local_8[6] << 0x10 | (uint)local_8[7] << 8 | (uint)local_8[8] | 0xff000000;
      *(uint *)(lVar3 + (local_10 + 3) * 4) =
           (uint)local_8[9] << 0x10 | (uint)local_8[10] << 8 | (uint)local_8[0xb] | 0xff000000;
      local_8 = local_8 + 0xc;
    }
    for (; local_10 < (ulong)(long)(iVar1 * iVar2); local_10 = local_10 + 1) {
      *(uint *)(lVar3 + local_10 * 4) =
           (uint)*local_8 << 0x10 | (uint)local_8[1] << 8 | (uint)local_8[2] | 0xff000000;
      local_8 = local_8 + 3;
    }
  }
  else if (*(int *)(this + 0x50) == 0x10) {
    lVar3 = *(long *)(this + 0x48);
    local_18 = *(byte **)(this + 0x28);
    iVar1 = *(int *)(this + 0x30);
    iVar2 = *(int *)(this + 0x34);
    for (local_20 = 0; local_20 < ((long)(iVar1 * iVar2) & 0xfffffffffffffffcU);
        local_20 = local_20 + 4) {
      *(ushort *)(lVar3 + local_20 * 2) =
           (ushort)(((int)(uint)*local_18 >> 3) << 0xb) |
           (ushort)(((int)(uint)local_18[1] >> 2) << 5) | (ushort)((int)(uint)local_18[2] >> 3);
      *(ushort *)(lVar3 + (local_20 + 1) * 2) =
           (ushort)(((int)(uint)local_18[3] >> 3) << 0xb) |
           (ushort)(((int)(uint)local_18[4] >> 2) << 5) | (ushort)((int)(uint)local_18[5] >> 3);
      *(ushort *)(lVar3 + (local_20 + 2) * 2) =
           (ushort)(((int)(uint)local_18[6] >> 3) << 0xb) |
           (ushort)(((int)(uint)local_18[7] >> 2) << 5) | (ushort)((int)(uint)local_18[8] >> 3);
      *(ushort *)(lVar3 + (local_20 + 3) * 2) =
           (ushort)(((int)(uint)local_18[9] >> 3) << 0xb) |
           (ushort)(((int)(uint)local_18[10] >> 2) << 5) | (ushort)((int)(uint)local_18[0xb] >> 3);
      local_18 = local_18 + 0xc;
    }
    for (; local_20 < (ulong)(long)(iVar1 * iVar2); local_20 = local_20 + 1) {
      *(ushort *)(lVar3 + local_20 * 2) =
           (ushort)(((int)(uint)*local_18 >> 3) << 0xb) |
           (ushort)(((int)(uint)local_18[1] >> 2) << 5) | (ushort)((int)(uint)local_18[2] >> 3);
      local_18 = local_18 + 3;
    }
  }
  return;
}

