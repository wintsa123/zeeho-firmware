// 功能：功能未能确认；可见对 x_ReleasePos 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_LinkElem
// address: 0x310b28
// body: available
// range: 0x310b28-0x310ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_LinkElem(int, int, int) */

void __thiscall ECSDK_MARKUP::CMarkup::x_LinkElem(CMarkup *this,int param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  
  uVar7 = (ulong)(uint)param_1;
  plVar9 = *(long **)(this + 0x78);
  plVar8 = (long *)*plVar9;
  lVar1 = plVar8[param_3 >> 0x10] + ((ulong)(uint)param_3 & 0xffff) * 0x20;
  if ((*(uint *)(this + 0x60) >> 5 & 1) == 0) {
    *(int *)(lVar1 + 0x10) = param_1;
    iVar4 = param_1 >> 0x10;
    if (param_2 == 0) {
      *(uint *)(lVar1 + 0xc) = *(uint *)(lVar1 + 0xc) | 0x80000;
      lVar2 = plVar8[iVar4] + (uVar7 & 0xffff) * 0x20;
      uVar5 = *(uint *)(lVar2 + 0x14);
      if (uVar5 == 0) {
        *(undefined4 *)(lVar1 + 0x18) = 0;
        *(int *)(lVar1 + 0x1c) = param_3;
        *(int *)(lVar2 + 0x14) = param_3;
      }
      else {
        lVar3 = plVar8[(int)uVar5 >> 0x10] + ((ulong)uVar5 & 0xffff) * 0x20;
        uVar6 = *(undefined4 *)(lVar3 + 0x1c);
        *(uint *)(lVar1 + 0x18) = uVar5;
        uVar5 = *(uint *)(lVar3 + 0xc);
        *(undefined4 *)(lVar1 + 0x1c) = uVar6;
        *(uint *)(lVar3 + 0xc) = uVar5 ^ 0x80000;
        *(int *)(lVar3 + 0x1c) = param_3;
        *(int *)(lVar2 + 0x14) = param_3;
      }
    }
    else {
      *(uint *)(lVar1 + 0xc) = *(uint *)(lVar1 + 0xc) & 0xfff7ffff;
      lVar2 = plVar8[param_2 >> 0x10] + ((ulong)(uint)param_2 & 0xffff) * 0x20;
      uVar5 = *(uint *)(lVar2 + 0x18);
      *(uint *)(lVar1 + 0x18) = uVar5;
      if (uVar5 == 0) {
        uVar5 = *(uint *)(plVar8[iVar4] + (uVar7 & 0xffff) * 0x20 + 0x14);
        *(int *)(plVar8[(int)uVar5 >> 0x10] + ((ulong)uVar5 & 0xffff) * 0x20 + 0x1c) = param_3;
        *(int *)(lVar2 + 0x18) = param_3;
        *(int *)(lVar1 + 0x1c) = param_2;
      }
      else {
        *(int *)(plVar8[(int)uVar5 >> 0x10] + ((ulong)uVar5 & 0xffff) * 0x20 + 0x1c) = param_3;
        *(int *)(lVar2 + 0x18) = param_3;
        *(int *)(lVar1 + 0x1c) = param_2;
      }
    }
    if (param_1 == 0) {
      return;
    }
    *(uint *)(lVar1 + 0xc) =
         *(ushort *)(*(long *)(*plVar9 + (long)iVar4 * 8) + (uVar7 & 0xffff) * 0x20 + 0xc) + 1 |
         *(uint *)(lVar1 + 0xc) & 0xffff0000;
    return;
  }
  if (param_1 == 0) {
    if (param_2 == 0) goto LAB_00310b6c;
    param_1 = param_2;
  }
  x_ReleasePos(this,param_1);
  plVar8 = (long *)**(undefined8 **)(this + 0x78);
LAB_00310b6c:
  uVar5 = *(uint *)(lVar1 + 0xc);
  *(int *)(*plVar8 + 0x14) = param_3;
  *(undefined4 *)(lVar1 + 0x18) = 0;
  *(int *)(lVar1 + 0x1c) = param_3;
  *(uint *)(lVar1 + 0xc) = uVar5 | 0x80000;
  *(undefined4 *)(lVar1 + 0x10) = 0;
  return;
}

