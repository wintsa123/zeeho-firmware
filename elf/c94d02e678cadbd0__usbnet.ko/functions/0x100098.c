// 功能：功能未能确认；可见对 _mcount、usb_set_interface 的调用。
// rea decompile_all
// name: usbnet_get_endpoints
// address: 0x100098
// body: available
// range: 0x100098-0x1000fb inclusive
// range: 0x100100-0x1001fb inclusive
// range: 0x100200-0x100227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usbnet_get_endpoints(undefined8 *param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  _mcount();
  if ((int)param_2[2] == 0) {
LAB_00100220:
    uVar4 = 0xffffffea;
  }
  else {
    iVar5 = 0;
    do {
      lVar6 = *param_2 + (long)iVar5 * 0x28;
      if (*(byte *)(lVar6 + 4) == 0) {
        lVar9 = 0;
        lVar7 = 0;
        lVar8 = 0;
      }
      else {
        lVar3 = *(long *)(lVar6 + 0x18);
        lVar9 = 0;
        lVar7 = 0;
        lVar8 = 0;
        lVar1 = lVar3 + ((ulong)(*(byte *)(lVar6 + 4) - 1) + 1) * 0x50;
        do {
          while (*(char *)(lVar3 + 3) != '\x02') {
            if (((*(char *)(lVar3 + 3) == '\x03') && (*(char *)(lVar3 + 2) < '\0')) && (lVar9 == 0))
            {
              lVar9 = lVar3;
            }
LAB_00100110:
            lVar3 = lVar3 + 0x50;
            if (lVar1 == lVar3) goto LAB_00100144;
          }
          if (*(char *)(lVar3 + 2) < '\0') {
            if (lVar8 == 0) {
              lVar8 = lVar3;
            }
            goto LAB_00100110;
          }
          if (lVar7 == 0) {
            lVar7 = lVar3;
          }
          lVar3 = lVar3 + 0x50;
        } while (lVar1 != lVar3);
LAB_00100144:
        if (lVar8 != 0 && lVar7 != 0) {
          if (lVar6 != 0) goto LAB_00100174;
          goto LAB_00100220;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != (int)param_2[2]);
    uVar4 = 0xffffffea;
    if ((lVar6 != 0 && lVar8 != 0) && lVar7 != 0) {
LAB_00100174:
      if (((*(char *)(lVar6 + 3) == '\0') && ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0)) ||
         (uVar4 = usb_set_interface(*param_1,*(undefined1 *)(lVar6 + 2)), -1 < (int)uVar4)) {
        uVar4 = 0;
        *(uint *)((long)param_1 + 0x74) =
             *(int *)*param_1 << 8 | 0xc0000080U | (*(byte *)(lVar8 + 2) & 0xf) << 0xf;
        iVar5 = *(int *)*param_1;
        bVar2 = *(byte *)(lVar7 + 2);
        param_1[0x10] = lVar9;
        *(uint *)(param_1 + 0xf) = (bVar2 & 0xf) << 0xf | iVar5 << 8 | 0xc0000000U;
      }
    }
  }
  return uVar4;
}

