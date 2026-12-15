// 功能：AteInputEventListener：处理 InputEvent 事件。
// rea decompile_all
// name: mmi::ate::AteInputEventListener::onInputEvent
// address: 0x16cfc0
// body: available
// range: 0x16cfc0-0x16d24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteInputEventListener::onInputEvent(mmi::input::KeyCode, mmi::input::KeyPressType) */

void __thiscall
mmi::ate::AteInputEventListener::onInputEvent(AteInputEventListener *this,byte param_2,char param_3)

{
  bool bVar1;
  
  bVar1 = false;
  if (param_2 == 4) {
    if (param_3 == '\0') {
      *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) & 0xfb;
    }
    else if (param_3 == '@') {
      *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) | 4;
    }
    bVar1 = true;
  }
  else if (param_2 < 5) {
    if (param_2 == 2) {
      if (param_3 == '\0') {
        *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) & 0xfe;
      }
      else if (param_3 == '@') {
        *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) | 1;
      }
      bVar1 = true;
    }
    else if (param_2 == 3) {
      if (param_3 == '\0') {
        *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) & 0xfd;
      }
      else if (param_3 == '@') {
        *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) | 2;
      }
      bVar1 = true;
    }
  }
  else if (param_2 == 6) {
    if (param_3 == '\0') {
      *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) & 0xef;
    }
    else if (param_3 == '@') {
      *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) | 0x10;
    }
    bVar1 = true;
  }
  else if (param_2 < 6) {
    if (param_3 == '\0') {
      *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) & 0xf7;
    }
    else if (param_3 == '@') {
      *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) | 8;
    }
    bVar1 = true;
  }
  else if (param_2 == 7) {
    if (param_3 == '\0') {
      *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) & 0xdf;
    }
    else if (param_3 == '@') {
      *(byte *)(*(long *)(this + 8) + 0xb9) = *(byte *)(*(long *)(this + 8) + 0xb9) | 0x20;
    }
    bVar1 = true;
  }
  if ((*(char *)(*(long *)(this + 8) + 0xb8) == '\0') || (!bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    AteManagerService::requestKeyTuMcu(*(AteManagerService **)(this + 8));
  }
  return;
}

