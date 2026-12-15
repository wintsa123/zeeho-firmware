// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: CsrBtAvrcpFreeUpstreamMessageContents
// address: 0x39ea7c
// body: available
// range: 0x39ea7c-0x39ec37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpFreeUpstreamMessageContents(short param_1,ushort *param_2)

{
  ushort uVar1;
  
  if (param_1 != 0x11b) {
    return;
  }
  uVar1 = *param_2;
  if (uVar1 == 0x8206) goto LAB_0039eaf0;
  if (uVar1 < 0x8207) {
    if (uVar1 != 0x8109) {
      if (0x8109 < uVar1) {
        if (uVar1 != 0x8203) {
          if (uVar1 < 0x8204) {
            if (uVar1 != 0x8111) {
              return;
            }
            goto LAB_0039eb40;
          }
          if ((uVar1 != 0x8204) && (uVar1 != 0x8205)) {
            return;
          }
        }
        goto LAB_0039eaf0;
      }
      if (uVar1 != 0x8006) {
        if (0x8006 < uVar1) {
          if (uVar1 == 0x8105) goto LAB_0039eaf0;
          if (uVar1 != 0x8106) {
            return;
          }
          goto LAB_0039eb40;
        }
        if (uVar1 != 0x8005) {
          return;
        }
      }
      CsrPmemFree(*(undefined8 *)(param_2 + 0x10));
      param_2[0x10] = 0;
      param_2[0x11] = 0;
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x14));
      param_2[0x14] = 0;
      param_2[0x15] = 0;
      param_2[0x16] = 0;
      param_2[0x17] = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x20));
      param_2[0x20] = 0;
      param_2[0x21] = 0;
      param_2[0x22] = 0;
      param_2[0x23] = 0;
      CsrPmemFree(*(undefined8 *)(param_2 + 0x24));
      param_2[0x24] = 0;
      param_2[0x25] = 0;
      param_2[0x26] = 0;
      param_2[0x27] = 0;
      return;
    }
  }
  else if (uVar1 != 0x8214) {
    if (uVar1 < 0x8215) {
      if (uVar1 != 0x820a) {
        if (uVar1 < 0x820b) {
          if (uVar1 != 0x8207) {
            return;
          }
          goto LAB_0039eaf0;
        }
        if (uVar1 == 0x820d) goto LAB_0039eb40;
        if (uVar1 != 0x8211) {
          return;
        }
      }
      CsrPmemFree(*(undefined8 *)(param_2 + 0xc));
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      return;
    }
    if (uVar1 == 0x8221) {
LAB_0039eaf0:
      CsrPmemFree(*(undefined8 *)(param_2 + 4));
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      return;
    }
    if (uVar1 < 0x8222) {
      if (uVar1 != 0x8215) {
        if (uVar1 != 0x8220) {
          return;
        }
        goto LAB_0039eaf0;
      }
    }
    else {
      if (uVar1 == 0x8222) goto LAB_0039eaf0;
      if (uVar1 != 0x822e) {
        return;
      }
    }
  }
LAB_0039eb40:
  CsrPmemFree(*(undefined8 *)(param_2 + 8));
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  return;
}

