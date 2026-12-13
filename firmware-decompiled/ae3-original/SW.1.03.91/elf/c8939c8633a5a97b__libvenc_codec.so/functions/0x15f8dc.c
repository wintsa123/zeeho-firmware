// 功能：功能未能确认；可见对 h265FindVPoint、memcpy 的调用。
// rea decompile_all
// name: h265RegionClusterMb
// address: 0x15f8dc
// body: available
// range: 0x15f8dc-0x16007f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0015fb50) */
/* WARNING: Removing unreachable block (ram,0x0015fbb0) */

void h265RegionClusterMb(long param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_160 [32];
  uint auStack_140 [32];
  int aiStack_c0 [33];
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  long local_18;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_1c = *(int *)(param_1 + 0x6058);
  local_20 = *(int *)(param_1 + 0x6054);
  local_18 = param_1;
  memset((void *)(param_1 + 0x7300),0,0x80);
  *(undefined4 *)(local_18 + 0x6ef4) = 0;
  for (local_4 = 0; local_4 < 0x20; local_4 = local_4 + 1) {
    *(undefined1 *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 1) = 0;
    *(undefined1 *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 3) = 0;
    *(char *)(local_18 + ((long)local_4 + 0x1cc0) * 4) = (char)local_1c + -1;
    *(char *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 2) = (char)local_20 + -1;
  }
  local_8 = 3;
  while ((local_8 < local_20 + -3 && (*(int *)(local_18 + 0x6ef4) < 0x21))) {
    local_c = 3;
    while ((local_c < local_1c + -3 && (*(int *)(local_18 + 0x6ef4) < 0x21))) {
      local_24 = local_8 * local_1c + local_c;
      if ((*(char *)(*(long *)(local_18 + 0x7680) + (long)local_24) != '\0') &&
         (*(char *)(*(long *)(local_18 + 0x7670) + (long)local_24) == '\0')) {
        h265FindVPoint(local_18,local_24);
        *(int *)(local_18 + 0x6ef4) = *(int *)(local_18 + 0x6ef4) + 1;
      }
      local_c = local_c + 1;
    }
    local_8 = local_8 + 1;
  }
  local_28 = *(int *)(local_18 + 0x5fc4) + 0xfU >> 4;
  local_2c = *(int *)(local_18 + 0x5fc8) + 0xfU >> 4;
  for (local_4 = 0; local_4 < *(int *)(local_18 + 0x6ef4); local_4 = local_4 + 1) {
    iVar4 = local_28 - 1;
    iVar1 = *(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 1) + 2;
    if (iVar1 < iVar4) {
      iVar4 = iVar1;
    }
    *(char *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 1) = (char)iVar4;
    iVar4 = local_2c - 1;
    iVar1 = *(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 3) + 2;
    if (iVar1 < iVar4) {
      iVar4 = iVar1;
    }
    *(char *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 3) = (char)iVar4;
    bVar3 = *(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 1);
    uVar5 = *(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4) - 2;
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    uVar2 = (uint)bVar3;
    if ((int)uVar5 < (int)(uint)bVar3) {
      uVar2 = uVar5;
    }
    *(char *)(local_18 + ((long)local_4 + 0x1cc0) * 4) = (char)uVar2;
    bVar3 = *(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 3);
    uVar5 = *(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 2) - 2;
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    uVar2 = (uint)bVar3;
    if ((int)uVar5 < (int)(uint)bVar3) {
      uVar2 = uVar5;
    }
    *(char *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 2) = (char)uVar2;
  }
  if (8 < *(int *)(local_18 + 0x6ef4)) {
    local_10 = 0;
    for (local_4 = 0; local_4 < *(int *)(local_18 + 0x6ef4); local_4 = local_4 + 1) {
      local_30 = (uint)*(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 1) -
                 (uint)*(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4);
      local_34 = (uint)*(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 3) -
                 (uint)*(byte *)(local_18 + ((long)local_4 + 0x1cc0) * 4 + 2);
      if ((2 < local_30) || (2 < local_34)) {
        auStack_140[local_10] = local_30 * local_34;
        aiStack_c0[local_10] = local_4;
        local_10 = local_10 + 1;
      }
    }
    if (8 < local_10) {
      for (local_c = 0; local_c < 8; local_c = local_c + 1) {
        for (local_8 = local_c; local_8 < local_10; local_8 = local_8 + 1) {
          if (auStack_140[local_c] < auStack_140[local_8]) {
            local_38 = auStack_140[local_8];
            auStack_140[local_8] = auStack_140[local_c];
            auStack_140[local_c] = local_38;
            local_3c = aiStack_c0[local_8];
            aiStack_c0[local_8] = aiStack_c0[local_c];
            aiStack_c0[local_c] = local_3c;
          }
        }
      }
      local_10 = 8;
    }
    for (local_4 = 0; local_4 < local_10; local_4 = local_4 + 1) {
      memcpy(auStack_160 + (long)local_4 * 4,
             (void *)(local_18 + ((long)aiStack_c0[local_4] + 0x1cc0) * 4),4);
    }
    *(int *)(local_18 + 0x6ef4) = local_10;
    for (local_4 = 0; local_4 < local_10; local_4 = local_4 + 1) {
      memcpy((void *)(local_18 + ((long)local_4 + 0x1cc0) * 4),auStack_160 + (long)local_4 * 4,4);
    }
  }
  return;
}

