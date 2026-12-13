// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: usb_hub_adjust_deviceremovable
// address: 0x1077f8
// body: available
// range: 0x1077f8-0x107947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_hub_adjust_deviceremovable(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ushort uVar7;
  uint uVar8;
  
  _mcount();
  if ((((param_1 != 0) && (*(long *)(param_1 + 0x370) != 0)) &&
      (iVar5 = *(int *)(param_1 + 0x4b8), iVar5 != 0)) &&
     (lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x370) + 0x98) + 0xd0), lVar6 != 0)) {
    if (*(char *)(param_1 + 0x34e) == '\x03') {
      uVar7 = *(ushort *)(param_2 + 10);
      uVar8 = (uint)uVar7;
      if (0 < iVar5) {
        uVar3 = 1;
        do {
          while ((uVar7 = (ushort)uVar8,
                 *(int *)(*(long *)(*(long *)(lVar6 + 0x1f8) + (long)(int)uVar3 * 8 + -8) + 0x2d0)
                 != 2 || (uVar4 = 1 << (ulong)(uVar3 & 0x1f) & 0xffff, (uVar4 & uVar8) != 0))) {
            uVar3 = uVar3 + 1;
            if (iVar5 < (int)uVar3) goto LAB_00107938;
          }
          uVar3 = uVar3 + 1;
          uVar8 = uVar4 | uVar8;
          uVar7 = (ushort)uVar8;
        } while ((int)uVar3 <= iVar5);
      }
LAB_00107938:
      *(ushort *)(param_2 + 10) = uVar7;
      return;
    }
    if (0 < iVar5) {
      uVar8 = 1;
      do {
        while (*(int *)(*(long *)(*(long *)(lVar6 + 0x1f8) + (long)(int)uVar8 * 8 + -8) + 0x2d0) ==
               2) {
          uVar3 = uVar8 & 7;
          if (-1 < (int)-uVar8) {
            uVar3 = -(-uVar8 & 7);
          }
          uVar4 = uVar8 + 7;
          if (-1 < (int)uVar8) {
            uVar4 = uVar8;
          }
          uVar3 = 1 << (ulong)(uVar3 & 0x1f);
          lVar1 = param_2 + ((int)uVar4 >> 3);
          bVar2 = *(byte *)(lVar1 + 7);
          if ((uVar3 & 0xff & (uint)bVar2) != 0) break;
          *(byte *)(lVar1 + 7) = (byte)uVar3 | bVar2;
          uVar8 = uVar8 + 1;
          iVar5 = *(int *)(param_1 + 0x4b8);
          if (iVar5 < (int)uVar8) {
            return;
          }
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 <= iVar5);
    }
  }
  return;
}

