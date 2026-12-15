// 功能：功能未能确认；可见对 x_DocChange、x_Adjust 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_RemoveElem
// address: 0x311090
// body: available
// range: 0x311090-0x3111cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_RemoveElem(int) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::x_RemoveElem(CMarkup *this,int param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  lVar5 = ((ulong)(uint)param_1 & 0xffff) * 0x20;
  lVar6 = *(long *)(**(long **)(this + 0x78) + (long)(param_1 >> 0x10) * 8);
  iVar1 = *(int *)(lVar6 + lVar5);
  iVar7 = iVar1 + *(int *)(lVar6 + lVar5 + 4);
  bVar2 = *(byte *)(*(long *)this + (long)iVar7);
  if (bVar2 != 0) {
    uVar3 = bVar2 - 9;
    if ((uVar3 & 0xff) < 0x18) {
      if ((&DAT_00423c28)[(int)uVar3] != '\0') {
        lVar5 = (long)(iVar7 + 1);
        do {
          bVar2 = *(byte *)(*(long *)this + lVar5);
          if (bVar2 == 0) {
            iVar7 = (int)lVar5;
            break;
          }
          uVar3 = bVar2 - 9;
          iVar8 = (int)lVar5;
          if (0x17 < (uVar3 & 0xff)) goto LAB_003111b0;
          lVar5 = lVar5 + 1;
        } while ((&DAT_00423c28)[(int)uVar3] != '\0');
      }
    }
    else {
      iVar8 = iVar7;
LAB_003111b0:
      if (bVar2 == 0x3c || bVar2 == 0) {
        iVar7 = iVar8;
      }
    }
  }
  local_20 = local_10;
  local_10[0] = 0;
  uStack_18 = 0;
                    /* try { // try from 00311150 to 00311153 has its CatchHandler @ 003111cc */
  x_DocChange(this,iVar1,iVar7 - iVar1,(string *)&local_20);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  x_Adjust(this,param_1,-(iVar7 - iVar1),true);
  uVar4 = x_UnlinkElem(this,param_1);
  x_CheckSavedPos(this);
  return uVar4;
}

