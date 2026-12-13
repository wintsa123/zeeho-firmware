// 功能：功能未能确认；可见对 memcpy、h265InitRps 的调用。
// rea decompile_all
// name: h265UpdateFrameCount
// address: 0x154c84
// body: available
// range: 0x154c84-0x155503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265UpdateFrameCount(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  lVar1 = param_1 + 0x118;
  if (*(int *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c) == 0x12) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  else {
    *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
  }
  if (*(int *)(param_1 + 0x10c) == *(int *)(param_1 + 0x104)) {
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    memcpy((void *)(param_1 + 0x118),(void *)(param_1 + 0x2098),0x1f7c);
    *(undefined4 *)(param_1 + 0x10c) = 0;
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0x104); local_4 = local_4 + 1) {
      *(int *)(lVar1 + (long)local_4 * 0x7c + 4) =
           *(int *)(lVar1 + (long)local_4 * 0x7c + 4) +
           *(int *)(param_1 + 0x104) * (*(int *)(param_1 + 0x58) + -1);
    }
    h265InitRps(param_1,1);
    if (*(char *)(param_1 + 0x2095) != '\0') {
      for (local_4 = 0; local_4 < *(int *)(param_1 + 0x104); local_4 = local_4 + 1) {
        if (*(char *)(lVar1 + (long)local_4 * 0x7c + 0x3c) != '\0') {
          for (local_8 = 0; local_8 < *(uint *)(lVar1 + (long)local_4 * 0x7c + 0x50);
              local_8 = local_8 + 1) {
            if (*(int *)(lVar1 + (long)local_4 * 0x7c + (ulong)local_8 * 8 + 0x58) == 4) {
              *(int *)(lVar1 + (long)local_4 * 0x7c + 0x40) =
                   *(int *)(lVar1 + (long)local_4 * 0x7c + 4) +
                   *(int *)(lVar1 + (long)local_4 * 0x7c + ((ulong)local_8 + 10) * 8 + 4);
              break;
            }
          }
        }
      }
      if (*(char *)(param_1 + 0x2097) == '\x05') {
        *(undefined1 *)(param_1 + 0x2097) = 0;
      }
    }
  }
  *(int *)(param_1 + 0x5fb0) = *(int *)(param_1 + 0x5fb0) + 1;
  *(undefined4 *)(param_1 + 0x5fa8) = 0;
  iVar2 = *(int *)(param_1 + 0x108);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0x5fb0) / iVar2;
  }
  if (*(int *)(param_1 + 0x5fb0) == iVar3 * iVar2) {
    for (local_c = 0; local_c < *(uint *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x50);
        local_c = local_c + 1) {
      *(undefined4 *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + (ulong)local_c * 8 + 0x58) =
           0;
    }
    *(undefined4 *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c) = 2;
    *(undefined4 *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x18) = 0;
    *(undefined4 *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x14) = 0;
    *(undefined1 *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x3c) = 0;
    *(undefined1 *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x44) = 0;
  }
  if ((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(param_1 + 0x5fb0) == *(int *)(param_1 + 0xfc))) {
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
    *(undefined4 *)(param_1 + 0x5fb0) = 0;
    if (*(char *)(param_1 + 0x116) == '\0') {
      h265InitGop(param_1,0);
    }
    else {
      h265InitGop(param_1,param_1 + 0x4014);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if ((*(char *)(param_1 + 0x2095) != '\0') &&
     ((*(char *)(param_1 + 0x2097) == '\x02' || (*(char *)(param_1 + 0x2097) == '\x04')))) {
    for (local_10 = *(int *)(param_1 + 0x10c); local_10 < *(int *)(param_1 + 0x104);
        local_10 = local_10 + 1) {
      if (*(int *)(param_1 + 0x10c) == local_10) {
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x14) = 1;
        *(undefined1 *)(lVar1 + (long)local_10 * 0x7c + 0x3c) = 0;
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x60) = 0;
      }
      else if (*(int *)(param_1 + 0x10c) + 1 == local_10) {
        *(undefined1 *)(lVar1 + (long)local_10 * 0x7c + 0x3c) = 1;
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x40) =
             *(undefined4 *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + -0x78);
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x50) = 2;
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x54) = 0xfffffffe;
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x58) = 4;
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x5c) = 0xffffffff;
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x60) = 1;
      }
      else {
        *(undefined1 *)(lVar1 + (long)local_10 * 0x7c + 0x3c) = 1;
        *(undefined4 *)(lVar1 + (long)local_10 * 0x7c + 0x40) =
             *(undefined4 *)(lVar1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + -0x78);
        *(int *)(lVar1 + (long)local_10 * 0x7c + 0x5c) = (*(int *)(param_1 + 0x10c) + -1) - local_10
        ;
      }
    }
    *(undefined1 *)(param_1 + 0x2097) = 5;
  }
  *(int *)(param_1 + 0x7880) = *(int *)(param_1 + 0x7880) + 1;
  return;
}

