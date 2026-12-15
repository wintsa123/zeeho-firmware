// 功能：功能未能确认；可见对 x_ReleaseSubDoc、x_CheckSavedPos 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_SetElemContent
// address: 0x319240
// body: available
// range: 0x319240-0x3194ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_SetElemContent(char const*) */

uint __thiscall ECSDK_MARKUP::CMarkup::x_SetElemContent(CMarkup *this,char *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int local_64;
  undefined8 local_60;
  undefined4 local_58;
  char *local_50;
  uint local_48;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  *(undefined8 *)(this + 0x28) = 0;
  **(undefined1 **)(this + 0x20) = 0;
  local_48 = *(uint *)(this + 0x60);
  if ((local_48 & 0x30) != 0) {
    return 0;
  }
  uVar3 = *(uint *)(this + 0x44);
  if ((uVar3 == 0) || (*(int *)(this + 0x5c) != 0)) {
    return 0;
  }
  lVar5 = ((ulong)uVar3 & 0xffff) * 0x20;
  lVar11 = (long)((int)uVar3 >> 0x10);
  iVar6 = *(int *)(*(long *)(**(long **)(this + 0x78) + lVar11 * 8) + lVar5 + 0x14);
  if (iVar6 != 0) {
    do {
      iVar6 = x_ReleaseSubDoc(this,iVar6);
    } while (iVar6 != 0);
    x_CheckSavedPos(this);
    local_48 = *(uint *)(this + 0x60);
  }
  local_60 = 0xffffffff00000000;
  local_58 = 0;
  local_38 = 0;
  local_50 = param_1;
  uVar8 = x_GetFreePos(this);
  iVar12 = (int)uVar8;
  lVar10 = (uVar8 & 0xffff) * 0x20;
  lVar13 = (long)(iVar12 >> 0x10);
  puVar1 = (undefined8 *)(*(long *)(**(long **)(this + 0x78) + lVar13 * 8) + lVar10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  lVar9 = *(long *)(**(long **)(this + 0x78) + lVar13 * 8) + lVar10;
  *(uint *)(lVar9 + 0xc) =
       *(ushort *)(*(long *)(**(long **)(this + 0x78) + lVar11 * 8) + lVar5 + 0xc) + 1 |
       *(uint *)(lVar9 + 0xc) & 0xffff0000;
  uVar7 = x_ParseElem(this,iVar12,(TokenPos *)&local_60);
  local_20 = local_10;
  lVar9 = *(long *)(**(long **)(this + 0x78) + lVar11 * 8) + lVar5;
  uVar4 = *(uint *)(*(long *)(**(long **)(this + 0x78) + lVar13 * 8) + lVar10 + 0xc);
  *(uint *)(lVar9 + 0xc) = *(uint *)(lVar9 + 0xc) & 0xffdfffff | uVar4 & 0x200000;
  local_30 = 0;
  uStack_28 = 0x100200000000;
  local_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 003193b8 to 0031949b has its CatchHandler @ 00319500 */
  std::__cxx11::string::assign((string *)&local_20,param_1);
  local_64 = 0;
  iVar6 = x_InsertNew(this,uVar3,&local_64,(NodePos *)&local_30);
  x_Adjust(this,uVar7,local_30._4_4_,false);
  uVar8 = (ulong)(uVar7 & 0xffff);
  lVar10 = **(long **)(this + 0x78);
  lVar9 = *(long *)(lVar10 + (long)((int)uVar7 >> 0x10) * 8);
  lVar13 = *(long *)(lVar10 + lVar11 * 8);
  *(int *)(lVar9 + uVar8 * 0x20) = *(int *)(lVar9 + uVar8 * 0x20) + local_30._4_4_;
  *(uint *)(lVar13 + lVar5 + 0x14) = uVar7;
  if (uVar7 != 0) {
    while( true ) {
      lVar9 = lVar9 + uVar8 * 0x20;
      uVar7 = *(uint *)(lVar9 + 0x18);
      *(uint *)(lVar9 + 0x10) = uVar3;
      if (uVar7 == 0) break;
      uVar8 = (ulong)(uVar7 & 0xffff);
      lVar9 = *(long *)(lVar10 + (long)((int)uVar7 >> 0x10) * 8);
    }
  }
  x_ReleasePos(this,iVar12);
  iVar6 = (int)local_18 - iVar6;
  x_Adjust(this,uVar3,iVar6,true);
  iVar12 = *(int *)(this + 0x40);
  iVar2 = *(int *)(this + 0x44);
  lVar5 = *(long *)(**(long **)(this + 0x78) + lVar11 * 8) + lVar5;
  *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + iVar6;
  x_SetPos(this,iVar12,iVar2,0);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  return (uVar4 ^ 0x800000) >> 0x17 & 1;
}

