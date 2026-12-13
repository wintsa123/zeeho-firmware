// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: rate_control_send_low
// address: 0x1419d8
// body: available
// range: 0x1419d8-0x141a63 inclusive
// range: 0x141a68-0x141ad3 inclusive
// range: 0x141ad8-0x141b03 inclusive
// range: 0x141b08-0x141b17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rate_control_send_low(uint *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  short sVar3;
  code *pcVar4;
  undefined1 uVar5;
  ulong uVar6;
  long lVar7;
  
  _mcount();
  if (*(char *)((long)param_3 + 0x11) == '\0') {
    return 0;
  }
  lVar2 = *param_3;
  if ((*(uint *)(lVar2 + 0x10) == 0) && ((*(uint *)param_3[1] >> 0x1b & 1) != 0)) {
    uVar5 = 0;
    if (0 < (int)*(uint *)(lVar2 + 0x18)) {
      lVar7 = *(long *)(lVar2 + 8);
      uVar6 = 0;
      do {
        sVar3 = *(short *)(lVar7 + 4);
        if (((sVar3 != 0x6e && sVar3 != 0x37) && (sVar3 != 10 && sVar3 != 0x14)) &&
           ((param_1 == (uint *)0x0 || ((*param_1 >> (uVar6 & 0x3f) & 1) != 0)))) {
          uVar5 = *(undefined1 *)(lVar7 + 6);
          goto LAB_00141a50;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        lVar7 = lVar7 + 0xc;
      } while (*(uint *)(lVar2 + 0x18) != uVar1);
      uVar5 = 0;
    }
  }
  else if ((int)*(uint *)(lVar2 + 0x18) < 1) {
LAB_00141ae8:
    uVar5 = 0;
    if (DAT_002d09a1 == '\0') {
      DAT_002d09a1 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x141b04);
      (*pcVar4)();
    }
  }
  else {
    if ((param_1 == (uint *)0x0) || ((param_1[*(uint *)(lVar2 + 0x10)] & 1) != 0)) {
      lVar7 = 0;
    }
    else {
      uVar6 = 0;
      do {
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        if (*(uint *)(lVar2 + 0x18) == uVar1) goto LAB_00141ae8;
      } while ((param_1[*(uint *)(lVar2 + 0x10)] >> (uVar6 & 0x3f) & 1) == 0);
      lVar7 = (long)(int)uVar1 * 0xc;
    }
    uVar5 = *(undefined1 *)(*(long *)(lVar2 + 8) + lVar7 + 6);
  }
LAB_00141a50:
  *(undefined1 *)((uint *)param_3[1] + 6) = uVar5;
  return 1;
}

