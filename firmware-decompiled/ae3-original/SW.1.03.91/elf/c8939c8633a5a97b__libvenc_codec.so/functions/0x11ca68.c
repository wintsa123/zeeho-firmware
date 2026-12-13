// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: h264_set_roi
// address: 0x11ca68
// body: available
// range: 0x11ca68-0x11d1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h264_set_roi(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  char local_10;
  char local_c;
  int local_4;
  
  bVar6 = false;
  lVar7 = *(long *)(param_1 + 0x10);
  for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
    memcpy((void *)(param_1 + ((long)local_4 + 0x85) * 0x20 + 8),
           (void *)(param_1 + (long)local_4 * 0x20 + 0x16f8),0x20);
    if (*(int *)(param_1 + ((long)local_4 + 0x85) * 0x20 + 8) != 0) {
      bVar6 = true;
    }
  }
  if (bVar6) {
    *(byte *)(param_1 + 0xfa6) = *(byte *)(param_1 + 0xfa6) | 2;
    for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
      if (*(int *)(param_1 + ((long)local_4 + 0x85) * 0x20 + 8) == 0) {
        *(undefined1 *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xc) = 0;
        *(undefined1 *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xd) = 0;
        *(undefined1 *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xe) = 0;
        *(undefined1 *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xf) = 0;
        switch(local_4) {
        case 0:
          *(byte *)(param_1 + 0xfb8) = *(byte *)(param_1 + 0xfb8) & 0xc0;
          break;
        case 1:
          *(byte *)(param_1 + 0xfb9) = *(byte *)(param_1 + 0xfb9) & 0xc0;
          break;
        case 2:
          *(byte *)(param_1 + 0xfba) = *(byte *)(param_1 + 0xfba) & 0xc0;
          break;
        case 3:
          *(byte *)(param_1 + 0xfbb) = *(byte *)(param_1 + 0xfbb) & 0xc0;
        }
      }
      else {
        *(char *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xc) =
             (char)(*(int *)(param_1 + (long)local_4 * 0x20 + 0x10b8) >> 4);
        *(char *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xd) =
             (char)(*(int *)(param_1 + (long)local_4 * 0x20 + 0x10b8) >> 4) +
             (char)(*(int *)(param_1 + (long)local_4 * 0x20 + 0x10c0) >> 4) + -1;
        *(char *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xe) =
             (char)(*(int *)(param_1 + (long)local_4 * 0x20 + 0x10bc) >> 4);
        *(char *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xf) =
             (char)(*(int *)(param_1 + (long)local_4 * 0x20 + 0x10bc) >> 4) +
             (char)(*(int *)(param_1 + (long)local_4 * 0x20 + 0x10c4) >> 4) + -1;
        switch(local_4) {
        case 0:
          *(byte *)(param_1 + 0xfb8) =
               *(byte *)(param_1 + 0xfb8) & 0xc0 |
               (byte)*(undefined4 *)(param_1 + ((long)local_4 + 0x85) * 0x20 + 0x10) & 0x3f;
          break;
        case 1:
          *(byte *)(param_1 + 0xfb9) =
               *(byte *)(param_1 + 0xfb9) & 0xc0 |
               (byte)*(undefined4 *)(param_1 + ((long)local_4 + 0x85) * 0x20 + 0x10) & 0x3f;
          break;
        case 2:
          *(byte *)(param_1 + 0xfba) =
               *(byte *)(param_1 + 0xfba) & 0xc0 |
               (byte)*(undefined4 *)(param_1 + ((long)local_4 + 0x85) * 0x20 + 0x10) & 0x3f;
          break;
        case 3:
          *(byte *)(param_1 + 0xfbb) =
               *(byte *)(param_1 + 0xfbb) & 0xc0 |
               (byte)*(undefined4 *)(param_1 + ((long)local_4 + 0x85) * 0x20 + 0x10) & 0x3f;
        }
      }
      puVar1 = (undefined4 *)(param_1 + ((long)local_4 + 0x3ec) * 4 + 0xc);
      switch(local_4) {
      case 0:
        *(undefined4 *)(lVar7 + 0xd0) = *puVar1;
        break;
      case 1:
        *(undefined4 *)(lVar7 + 0xd4) = *puVar1;
        break;
      case 2:
        *(undefined4 *)(lVar7 + 0xd8) = *puVar1;
        break;
      case 3:
        *(undefined4 *)(lVar7 + 0xdc) = *puVar1;
      }
    }
    *(undefined4 *)(lVar7 + 0xcc) = *(undefined4 *)(param_1 + 0xfb8);
  }
  else {
    *(byte *)(param_1 + 0xfa6) = *(byte *)(param_1 + 0xfa6) & 0xfd;
  }
  *(int *)(lVar7 + 0xc0) = (int)*(undefined8 *)(param_1 + 0x1330);
  *(int *)(lVar7 + 0xc4) = (int)*(undefined8 *)(param_1 + 0x1340);
  if ((*(int *)(param_1 + 0x3d8) == 0) && (*(int *)(param_1 + 0xcb0) != 0)) {
    uVar4 = 0;
    if (*(uint *)(param_1 + 0xcb4) != 0) {
      uVar4 = *(uint *)(param_1 + 0xf38) / *(uint *)(param_1 + 0xcb4);
    }
    uVar2 = *(uint *)(param_1 + 0xcb4);
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = *(uint *)(param_1 + 0xf38) / uVar2;
    }
    iVar3 = *(uint *)(param_1 + 0xf38) - uVar5 * uVar2;
    if (uVar4 == 0) {
      *(undefined4 *)(param_1 + 0xcb0) = 0;
    }
    else {
      local_10 = (char)uVar4;
      if (iVar3 == 0) {
        local_c = (char)*(undefined4 *)(param_1 + 0xcbc) * local_10;
        local_10 = local_c + local_10;
      }
      else if (*(int *)(param_1 + 0xcbc) < iVar3) {
        local_c = (local_10 + '\x01') * (char)*(undefined4 *)(param_1 + 0xcbc);
        local_10 = local_10 + local_c + '\x01';
      }
      else if (*(int *)(param_1 + 0xcbc) == iVar3) {
        local_c = (local_10 + '\x01') * (char)*(undefined4 *)(param_1 + 0xcbc);
        local_10 = local_c + local_10;
      }
      else {
        local_c = (char)*(undefined4 *)(param_1 + 0xcbc) * local_10 + (char)iVar3;
        local_10 = local_c + local_10;
      }
      *(byte *)(param_1 + 0xfb7) = *(byte *)(param_1 + 0xfb7) | 0x80;
      *(char *)(param_1 + 0xfb6) = local_c;
      *(char *)(param_1 + 0xfb4) = local_10 + -1;
      *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(param_1 + 0xfb4);
      *(int *)(param_1 + 0xcbc) = *(int *)(param_1 + 0xcbc) + 1;
      if (*(int *)(param_1 + 0xcb4) <= *(int *)(param_1 + 0xcbc)) {
        *(undefined4 *)(param_1 + 0xcbc) = 0;
      }
    }
  }
  else {
    *(undefined4 *)(lVar7 + 0x28) = 0;
  }
  return;
}

