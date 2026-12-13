// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2095 处的操作。
// rea decompile_all
// name: h265InitRpsSpecialDouble
// address: 0x1498f4
// body: available
// range: 0x1498f4-0x14b16b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265InitRpsSpecialDouble(long param_1,char param_2)

{
  void *__s;
  uint uVar1;
  int iVar2;
  int local_4;
  
  __s = (void *)(param_1 + 0x118);
  uVar1 = *(uint *)(param_1 + 0x7d3c);
  if (param_2 == '\0') {
    memset(__s,0,0x1f7c);
  }
  if (uVar1 == 0) {
    *(undefined1 *)(param_1 + 0x2095) = 1;
    *(undefined4 *)(param_1 + 0x110) = 2;
    *(undefined1 *)(param_1 + 0x2094) = 0;
    *(undefined1 *)(param_1 + 0x115) = 2;
    *(undefined1 *)(param_1 + 0x114) = *(undefined1 *)(param_1 + 0x115);
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0x104); local_4 = local_4 + 1) {
      if (param_2 == '\0') {
        *(int *)((long)__s + (long)local_4 * 0x7c + 4) = local_4 + 1;
      }
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c) = 1;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 8) = 0;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0xc) = 0;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x10) = 0;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x48) = 1;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x4c) = 0xffffffff;
      *(undefined1 *)((long)__s + (long)local_4 * 0x7c + 0x44) = 1;
      *(undefined1 *)((long)__s + (long)local_4 * 0x7c + 0x3c) = 1;
      if (local_4 == 0) {
        *(undefined1 *)(param_1 + 0x154) = 0;
        *(undefined1 *)(param_1 + 0x15c) = 0;
        *(undefined4 *)(param_1 + 300) = 1;
        *(undefined4 *)(param_1 + 0x130) = 1;
        *(undefined4 *)(param_1 + 0x168) = 3;
        *(undefined4 *)(param_1 + 0x16c) = 0xfffffffe;
        *(undefined4 *)(param_1 + 0x170) = 0;
        *(undefined4 *)(param_1 + 0x174) = 0xfffffffd;
        *(undefined4 *)(param_1 + 0x178) = 0;
        *(undefined4 *)(param_1 + 0x17c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x180) = 1;
      }
      else if (local_4 == 1) {
        *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x198) + -2;
        *(undefined4 *)(param_1 + 0x1a8) = 2;
        *(undefined4 *)(param_1 + 0x1ac) = 2;
        *(undefined4 *)(param_1 + 0x1e4) = 2;
        *(undefined4 *)(param_1 + 0x1e8) = 0xfffffffe;
        *(undefined4 *)(param_1 + 0x1ec) = 4;
        *(undefined4 *)(param_1 + 0x1f0) = 0xffffffff;
        *(undefined4 *)(param_1 + 500) = 1;
      }
      else {
        *(int *)((long)__s + (long)local_4 * 0x7c + 0x40) =
             *(int *)((long)__s + (long)local_4 * 0x7c + 4) + -2;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x14) = 2;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x18) = 2;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x50) = 3;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x54) = 0xfffffffe;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x58) = 4;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x5c) = 0xfffffffd;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x60) = 0;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 100) = 0xffffffff;
        *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x68) = 1;
      }
    }
    *(undefined4 *)((long)__s + (long)*(int *)(param_1 + 0x104) * 0x7c) = 0x12;
    *(undefined4 *)((long)__s + (long)*(int *)(param_1 + 0x104) * 0x7c + 4) = 0;
    *(undefined1 *)((long)__s + (long)*(int *)(param_1 + 0x104) * 0x7c + 0x44) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x2095) = 0;
    *(undefined4 *)(param_1 + 0x110) = 3;
    *(undefined1 *)(param_1 + 0x2094) = 1;
    *(undefined1 *)(param_1 + 0x115) = 2;
    *(undefined1 *)(param_1 + 0x114) = *(undefined1 *)(param_1 + 0x115);
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0x104); local_4 = local_4 + 1) {
      if (param_2 == '\0') {
        *(int *)((long)__s + (long)local_4 * 0x7c + 4) = local_4 + 1;
      }
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c) = 1;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 8) = 0;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0xc) = 0;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x10) = 0;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x48) = 1;
      *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x4c) = 0xffffffff;
      *(undefined1 *)((long)__s + (long)local_4 * 0x7c + 0x44) = 1;
      *(undefined1 *)((long)__s + (long)local_4 * 0x7c + 0x3c) = 1;
      if (local_4 == 0) {
        *(undefined1 *)(param_1 + 0x154) = 0;
        *(undefined1 *)(param_1 + 0x15c) = 0;
        *(undefined4 *)(param_1 + 300) = 1;
        *(undefined4 *)(param_1 + 0x130) = 1;
        *(undefined4 *)(param_1 + 0x168) = 3;
        *(undefined4 *)(param_1 + 0x16c) = 0xfffffffe;
        *(undefined4 *)(param_1 + 0x170) = 0;
        *(uint *)(param_1 + 0x174) = ~uVar1;
        *(undefined4 *)(param_1 + 0x178) = 0;
        *(undefined4 *)(param_1 + 0x17c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x180) = 1;
      }
      else {
        iVar2 = 0;
        if (uVar1 != 0) {
          iVar2 = local_4 / (int)uVar1;
        }
        if (local_4 == iVar2 * uVar1) {
          *(int *)((long)__s + (long)local_4 * 0x7c + 0x40) =
               *(int *)((long)__s + (long)local_4 * 0x7c + 4) + -2;
          *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x14) = 2;
          *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x18) = 2;
          *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x50) = 3;
          *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x54) = 0xfffffffe;
          *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x58) = 4;
          *(uint *)((long)__s + (long)local_4 * 0x7c + 0x5c) = ~uVar1;
          *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x60) = 0;
          *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 100) = 0xffffffff;
          *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x68) = 1;
        }
        else if (local_4 == 1) {
          *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x198) + -2;
          *(undefined4 *)(param_1 + 0x1a8) = 2;
          *(undefined4 *)(param_1 + 0x1ac) = 2;
          *(undefined4 *)(param_1 + 0x1e4) = 2;
          *(undefined4 *)(param_1 + 0x1e8) = 0xfffffffe;
          *(undefined4 *)(param_1 + 0x1ec) = 4;
          *(undefined4 *)(param_1 + 0x1f0) = 0xffffffff;
          *(undefined4 *)(param_1 + 500) = 1;
        }
        else {
          iVar2 = 0;
          if (uVar1 != 0) {
            iVar2 = local_4 / (int)uVar1;
          }
          if (local_4 - iVar2 * uVar1 == 1) {
            *(int *)((long)__s + (long)local_4 * 0x7c + 0x40) =
                 *(int *)((long)__s + (long)local_4 * 0x7c + 4) + -2;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x14) = 2;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x18) = 2;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x50) = 3;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x54) = 0xfffffffe;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x58) = 4;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x5c) = 0xfffffffd;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x60) = 0;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 100) = 0xffffffff;
            *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x68) = 1;
          }
          else {
            iVar2 = 0;
            if (uVar1 != 0) {
              iVar2 = local_4 / (int)uVar1;
            }
            if (local_4 - iVar2 * uVar1 == 2) {
              *(int *)((long)__s + (long)local_4 * 0x7c + 0x40) =
                   *(int *)((long)__s + (long)local_4 * 0x7c + 4) + -2;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x14) = 3;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x18) = 2;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x50) = 3;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x54) = 0xfffffffe;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x58) = 4;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x5c) = 0xfffffffd;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x60) = 2;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 100) = 0xffffffff;
              *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x68) = 1;
            }
            else {
              iVar2 = 0;
              if (uVar1 != 0) {
                iVar2 = local_4 / (int)uVar1;
              }
              if (local_4 - iVar2 * uVar1 == uVar1 - 1) {
                *(uint *)((long)__s + (long)local_4 * 0x7c + 0x40) =
                     *(int *)((long)__s + (long)local_4 * 0x7c + 4) - uVar1;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x14) = 2;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x18) = 2;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x50) = 4;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x54) = 0xfffffffe;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x58) = 0;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x5c) = 0xfffffffd;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x60) = 0;
                *(uint *)((long)__s + (long)local_4 * 0x7c + 100) = -uVar1;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x68) = 4;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x6c) = 0xffffffff;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x70) = 1;
              }
              else {
                *(int *)((long)__s + (long)local_4 * 0x7c + 0x40) =
                     *(int *)((long)__s + (long)local_4 * 0x7c + 4) + -2;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x14) = 3;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x18) = 2;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x50) = 4;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x54) = 0xfffffffe;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x58) = 4;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x5c) = 0xfffffffd;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x60) = 0;
                iVar2 = 0;
                if (uVar1 != 0) {
                  iVar2 = -local_4 / (int)uVar1;
                }
                *(uint *)((long)__s + (long)local_4 * 0x7c + 100) = (-local_4 - iVar2 * uVar1) + -1;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x68) = 2;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x6c) = 0xffffffff;
                *(undefined4 *)((long)__s + (long)local_4 * 0x7c + 0x70) = 1;
              }
            }
          }
        }
      }
    }
    *(undefined4 *)((long)__s + (long)*(int *)(param_1 + 0x104) * 0x7c) = 0x12;
    *(undefined4 *)((long)__s + (long)*(int *)(param_1 + 0x104) * 0x7c + 4) = 0;
    *(undefined1 *)((long)__s + (long)*(int *)(param_1 + 0x104) * 0x7c + 0x44) = 0;
    *(undefined4 *)((long)__s + ((long)*(int *)(param_1 + 0x104) + 1) * 0x7c + 0x14) = 1;
    *(undefined1 *)((long)__s + ((long)*(int *)(param_1 + 0x104) + 1) * 0x7c + 0x44) = 1;
    *(undefined4 *)((long)__s + ((long)*(int *)(param_1 + 0x104) + 1) * 0x7c + 0x48) = 1;
    *(undefined4 *)((long)__s + ((long)*(int *)(param_1 + 0x104) + 1) * 0x7c + 0x4c) = 0xffffffff;
    *(undefined4 *)((long)__s + ((long)*(int *)(param_1 + 0x104) + 1) * 0x7c + 0x50) = 1;
    *(undefined4 *)((long)__s + ((long)*(int *)(param_1 + 0x104) + 1) * 0x7c + 0x54) = 0xffffffff;
    *(undefined4 *)((long)__s + ((long)*(int *)(param_1 + 0x104) + 1) * 0x7c + 0x58) = 1;
  }
  return;
}

