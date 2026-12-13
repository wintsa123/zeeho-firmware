// 功能：设置 menu_format。
// rea decompile_all
// name: set_menu_format
// address: 0x102c90
// body: available
// range: 0x102c90-0x102dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int set_menu_format(long param_1,int param_2,ulong param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = (int)param_3;
  piVar4 = __errno_location();
  if ((param_3 >> 0x1f & 1) == 0 && -1 < param_2) {
    if (param_1 == 0) {
      if (param_2 != 0) {
        _DAT_00116200 = (undefined2)param_2;
      }
      if (iVar6 != 0) {
        _DAT_00116202 = (short)param_3;
      }
LAB_00102d8c:
      *piVar4 = 0;
      return 0;
    }
    if ((*(ushort *)(param_1 + 0xb4) & 1) == 0) {
      if (*(long *)(param_1 + 0x50) != 0) {
        if (param_2 == 0) {
          param_2 = (int)*(short *)(param_1 + 8);
        }
        if (iVar6 == 0) {
          iVar6 = (int)*(short *)(param_1 + 10);
        }
        if (*(undefined1 **)(param_1 + 0x20) != (undefined1 *)0x0) {
          *(undefined2 *)(param_1 + 0x28) = 0;
          **(undefined1 **)(param_1 + 0x20) = 0;
        }
        sVar5 = *(short *)(param_1 + 0x58);
        iVar2 = sVar5 + -1;
        *(short *)(param_1 + 8) = (short)param_2;
        *(short *)(param_1 + 10) = (short)iVar6;
        iVar1 = 0;
        if (iVar6 != 0) {
          iVar1 = iVar2 / iVar6;
        }
        iVar1 = iVar1 + 1;
        if ((*(uint *)(param_1 + 0xb0) >> 2 & 1) == 0) {
          sVar5 = 0;
          if (iVar1 != 0) {
            sVar5 = (short)(iVar2 / iVar1);
          }
          sVar5 = sVar5 + 1;
        }
        else {
          iVar2 = (int)sVar5;
          if (sVar5 != iVar6 && iVar6 <= sVar5) {
            iVar2 = iVar6;
          }
          sVar5 = (short)iVar2;
        }
        uVar3 = (short)param_2;
        if (iVar1 < param_2) {
          uVar3 = (short)iVar1;
        }
        *(short *)(param_1 + 4) = (short)iVar1;
        *(short *)(param_1 + 6) = sVar5;
        *(undefined2 *)(param_1 + 0xc) = uVar3;
        *(undefined8 *)(param_1 + 0x60) = **(undefined8 **)(param_1 + 0x50);
        *(undefined2 *)(param_1 + 0x68) = 0;
        *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) | 4;
        _nc_Calculate_Item_Length_and_Width(param_1);
        goto LAB_00102d8c;
      }
      iVar6 = -0xb;
    }
    else {
      iVar6 = -3;
    }
  }
  else {
    iVar6 = -2;
  }
  *piVar4 = iVar6;
  return iVar6;
}

