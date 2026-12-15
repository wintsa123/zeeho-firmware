// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042e068
// address: 0x42e068
// body: available
// range: 0x42e068-0x42e123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042e068(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2 >> 9 & 1) == 0) {
    if ((param_2 >> 8 & 1) == 0) {
      if ((param_2 >> 4 & 1) == 0) {
        if ((param_2 >> 6 & 1) != 0) {
          uVar1 = 0xac08;
          goto LAB_0042e0ec;
        }
        if ((param_2 >> 3 & 1) == 0) {
          if ((param_2 & 1) == 0) {
            if ((param_2 >> 0xe & 1) == 0) {
              if ((param_2 >> 5 & 1) == 0) {
                if ((param_2 >> 0xb & 1) == 0) {
                  if ((param_2 >> 0xc & 1) == 0) {
                    uVar1 = 0xfac0d;
                    if ((param_2 & 0x2000) == 0) {
                      uVar1 = 0;
                    }
                    return uVar1;
                  }
                  uVar1 = 0xac0c;
                }
                else {
                  uVar1 = 0xac0b;
                }
              }
              else {
                uVar1 = 0xac06;
              }
            }
            else {
              uVar1 = 0xac07;
            }
            goto LAB_0042e0ec;
          }
          uVar2 = 0xf200;
          uVar1 = 0xfac00;
        }
        else {
          uVar2 = 0xf202;
          uVar1 = 0xfac02;
        }
      }
      else {
        uVar2 = 0xf204;
        uVar1 = 0xfac04;
      }
      if (param_1 != 2) {
        uVar1 = uVar2 | 0x500000;
      }
      return uVar1;
    }
    uVar1 = 0xac09;
  }
  else {
    uVar1 = 0xac0a;
  }
LAB_0042e0ec:
  return uVar1 | 0xf0000;
}

