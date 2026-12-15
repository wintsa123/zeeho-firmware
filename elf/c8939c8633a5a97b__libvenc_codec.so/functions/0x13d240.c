// 功能：功能未能确认；可见对 h264FindVPoint、memcpy 的调用。
// rea decompile_all
// name: h264RegionClusterMb
// address: 0x13d240
// body: available
// range: 0x13d240-0x13d9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013d4c4) */
/* WARNING: Removing unreachable block (ram,0x0013d51c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h264RegionClusterMb(long param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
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
  
  local_1c = *(int *)(param_1 + 0xf38);
  local_20 = *(int *)(param_1 + 0xf3c);
  local_18 = param_1;
  memset((void *)(param_1 + 0x1028),0,0x80);
  *(undefined4 *)(local_18 + 0x1a74) = 0;
  for (local_4 = 0; local_4 < 0x20; local_4 = local_4 + 1) {
    *(undefined1 *)(local_18 + ((long)local_4 + 0x408) * 4 + 9) = 0;
    *(undefined1 *)(local_18 + ((long)local_4 + 0x408) * 4 + 0xb) = 0;
    *(char *)(local_18 + ((long)local_4 + 0x408) * 4 + 8) = (char)local_1c + -1;
    *(char *)(local_18 + ((long)local_4 + 0x408) * 4 + 10) = (char)local_20 + -1;
  }
  local_8 = 3;
  while ((local_8 < local_20 + -3 && (*(int *)(local_18 + 0x1a74) < 0x21))) {
    local_c = 3;
    while ((local_c < local_1c + -3 && (*(int *)(local_18 + 0x1a74) < 0x21))) {
      local_24 = local_8 * local_1c + local_c;
      if ((*(char *)(*(long *)(local_18 + 0x1a68) + (long)local_24) != '\0') &&
         (*(char *)(*(long *)(local_18 + 0x1a58) + (long)local_24) == '\0')) {
        h264FindVPoint(local_18,local_24);
        *(int *)(local_18 + 0x1a74) = *(int *)(local_18 + 0x1a74) + 1;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: p_enc->roi_num:%d\n",_BitStreamReset,"cedarc",
                 "h264RegionClusterMb",0x11b,*(int *)(local_18 + 0x1a74));
        }
      }
      local_c = local_c + 1;
    }
    local_8 = local_8 + 1;
  }
  local_28 = *(int *)(local_18 + 0xeec) + 0xfU >> 4;
  local_2c = *(int *)(local_18 + 0xef0) + 0xfU >> 4;
  for (local_4 = 0; local_4 < *(int *)(local_18 + 0x1a74); local_4 = local_4 + 1) {
    uVar2 = local_28 - 1;
    uVar3 = *(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 9) + 2;
    if (uVar3 < uVar2) {
      uVar2 = uVar3;
    }
    *(char *)(local_18 + ((long)local_4 + 0x408) * 4 + 9) = (char)uVar2;
    uVar2 = local_2c - 1;
    uVar3 = *(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 0xb) + 2;
    if (uVar3 < uVar2) {
      uVar2 = uVar3;
    }
    *(char *)(local_18 + ((long)local_4 + 0x408) * 4 + 0xb) = (char)uVar2;
    bVar1 = *(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 9);
    uVar3 = *(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 8) - 2;
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    uVar2 = (uint)bVar1;
    if ((int)uVar3 < (int)(uint)bVar1) {
      uVar2 = uVar3;
    }
    *(char *)(local_18 + ((long)local_4 + 0x408) * 4 + 8) = (char)uVar2;
    bVar1 = *(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 0xb);
    uVar3 = *(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 10) - 2;
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    uVar2 = (uint)bVar1;
    if ((int)uVar3 < (int)(uint)bVar1) {
      uVar2 = uVar3;
    }
    *(char *)(local_18 + ((long)local_4 + 0x408) * 4 + 10) = (char)uVar2;
  }
  if (8 < *(int *)(local_18 + 0x1a74)) {
    local_10 = 0;
    for (local_4 = 0; local_4 < *(int *)(local_18 + 0x1a74); local_4 = local_4 + 1) {
      local_30 = (uint)*(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 9) -
                 (uint)*(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 8);
      local_34 = (uint)*(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 0xb) -
                 (uint)*(byte *)(local_18 + ((long)local_4 + 0x408) * 4 + 10);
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
             (void *)(local_18 + ((long)aiStack_c0[local_4] + 0x408) * 4 + 8),4);
    }
    *(int *)(local_18 + 0x1a74) = local_10;
    for (local_4 = 0; local_4 < local_10; local_4 = local_4 + 1) {
      memcpy((void *)(local_18 + ((long)local_4 + 0x408) * 4 + 8),auStack_160 + (long)local_4 * 4,4)
      ;
    }
  }
  return;
}

