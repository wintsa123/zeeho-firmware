// 功能：功能未能确认；可见对 _mcount、queue_delayed_work_on 的调用。
// rea decompile_all
// name: FUN_00101eb0
// address: 0x101eb0
// body: available
// range: 0x101eb0-0x101fbb inclusive
// range: 0x101fc0-0x101fcb inclusive
// range: 0x101fd0-0x101fdb inclusive
// range: 0x101fe0-0x101ffb inclusive
// range: 0x102000-0x10200b inclusive
// range: 0x102010-0x10205f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101eb0(long param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  
  _mcount();
  lVar6 = *(long *)(param_1 + -0x110);
  if ((*(int *)(lVar6 + 0x18) == 7) && ((*(byte *)(param_1 + -0x20) >> 1 & 1) == 0)) {
    uVar4 = *(uint *)(lVar6 + 0x4b8);
    if (uVar4 == 0) {
      iVar7 = -1;
    }
    else {
      puVar8 = (undefined1 *)(param_1 + -0x1f);
      iVar7 = -1;
      bVar3 = false;
      uVar5 = 1;
      do {
        switch(*puVar8) {
        case 1:
          iVar7 = uVar5 - 1;
          uVar9 = 0;
          uVar4 = 0;
          goto LAB_00101f5c;
        case 2:
          uVar4 = 0x200;
          uVar9 = 3;
          break;
        case 3:
          uVar4 = 0x300;
          uVar9 = 2;
          break;
        case 4:
          uVar4 = 0x100;
          uVar9 = 5;
          break;
        case 5:
          uVar4 = 0x300;
          uVar9 = 4;
          break;
        case 6:
          uVar4 = 0x200;
          uVar9 = 7;
          break;
        case 7:
          uVar4 = 0x100;
          uVar9 = 6;
          break;
        default:
          goto switchD_00101f4c_default;
        }
        bVar3 = true;
LAB_00101f5c:
        FUN_00101240(*(undefined8 *)(param_1 + -0x110),uVar5 | uVar4,0x16);
        *puVar8 = uVar9;
        uVar4 = *(uint *)(lVar6 + 0x4b8);
switchD_00101f4c_default:
        puVar8 = puVar8 + 1;
        bVar1 = uVar5 < uVar4;
        uVar5 = uVar5 + 1;
      } while (bVar1);
      if (bVar3) goto LAB_00101f88;
    }
    if (DAT_0012801c != '\0') {
      iVar2 = 0;
      if (uVar4 != 0) {
        iVar2 = (iVar7 + 1) / (int)uVar4;
      }
      iVar7 = (iVar7 + 1) - iVar2 * uVar4;
      FUN_00101240(*(undefined8 *)(param_1 + -0x110),iVar7 + 1U | 0x200,0x16);
      *(undefined1 *)(param_1 + iVar7 + -0x1f) = 1;
LAB_00101f88:
      queue_delayed_work_on(4,_system_power_efficient_wq,param_1,0xa6);
      return;
    }
  }
  return;
}

