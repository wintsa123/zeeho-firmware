// 功能：功能未能确认；可见对 _mcount、ieee802_11_parse_elems 的调用。
// rea decompile_all
// name: FUN_0010c700
// address: 0x10c700
// body: available
// range: 0x10c700-0x10c74b inclusive
// range: 0x10c750-0x10c86b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c700(long param_1,long param_2)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long local_208;
  long local_200;
  long local_1f8;
  undefined1 auStack_1f0 [360];
  long local_88;
  long local_50;
  byte local_24;
  char local_1b;
  
  _mcount();
  local_208 = 0;
  local_200 = 0;
  local_1f8 = 0;
  if (*(int *)(param_1 + 0x4f0) == 0xc) {
    lVar3 = *(long *)(param_1 + 0x560);
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x10c86c);
      (*pcVar2)();
    }
    lVar4 = *(long *)(param_2 + 200);
    if ((*(short *)(lVar3 + 0x38) == *(short *)(lVar4 + 0x10) &&
        *(short *)(lVar3 + 0x3a) == *(short *)(lVar4 + 0x12)) &&
        *(short *)(lVar3 + 0x3c) == *(short *)(lVar4 + 0x14)) {
      if (*(char *)(lVar4 + 0x18) == '\0') {
        if (*(char *)(lVar4 + 0x19) != '\x04') {
          return;
        }
        iVar1 = *(int *)(param_2 + 0x78) + -0x1a;
        if (iVar1 < 0) {
          return;
        }
        ieee802_11_parse_elems(lVar4 + 0x1a,(long)iVar1,0,auStack_1f0,lVar4 + 0x10,0);
      }
      else {
        if (*(char *)(lVar4 + 0x18) != '\x04') {
          return;
        }
        if (*(char *)(lVar4 + 0x19) != '\x04') {
          return;
        }
        iVar1 = *(int *)(param_2 + 0x78) + -0x1e;
        if (iVar1 < 0) {
          return;
        }
        local_200 = lVar4 + 0x1a;
        ieee802_11_parse_elems(lVar4 + 0x1e,(long)iVar1,0,auStack_1f0,lVar4 + 0x10,0);
      }
      if ((local_88 != 0) && (2 < local_24)) {
        local_208 = local_88;
      }
      if ((local_50 != 0) && (local_1b != '\0')) {
        local_1f8 = local_50;
      }
      ieee80211_sta_process_chanswitch
                (param_1,&local_208,*(long *)(param_1 + 0x560) + 0x40,
                 *(undefined8 *)(param_2 + 0x28));
    }
  }
  return;
}

