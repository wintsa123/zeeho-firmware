// 功能：功能未能确认；可见对 x_CreateNode、x_InsertNew 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_AddNode
// address: 0x318ff0
// body: available
// range: 0x318ff0-0x319217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_AddNode(int, char const*, int) */

char __thiscall
ECSDK_MARKUP::CMarkup::x_AddNode(CMarkup *this,int param_1,char *param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  int local_64;
  int local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint local_54;
  undefined1 *local_50;
  undefined8 local_48;
  undefined1 local_40 [16];
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_8;
  
  if ((*(uint *)(this + 0x60) >> 4 & 1) != 0) {
    return '\0';
  }
  local_54 = param_3 | 2;
  if ((param_1 & 0x70U) != 0) {
    local_54 = param_3;
  }
  local_50 = local_40;
  local_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  local_48 = 0;
  local_40[0] = 0;
                    /* try { // try from 00319050 to 00319213 has its CatchHandler @ 00319218 */
  cVar3 = x_CreateNode((string *)&local_50,param_1,param_2);
  if (cVar3 == '\0') {
    if (local_50 == local_40) {
      return '\0';
    }
  }
  else {
    local_64 = *(int *)(this + 0x44);
    uStack_5c = *(undefined4 *)(this + 0x58);
    local_58 = *(uint *)(this + 0x5c);
    local_60 = param_1;
    iVar4 = x_InsertNew(this,*(int *)(this + 0x40),&local_64,(NodePos *)&local_60);
    if (param_1 == 1) {
      uVar6 = x_GetFreePos(this);
      iVar8 = (int)uVar6;
      lVar2 = (uVar6 & 0xffff) * 0x20;
      lVar7 = *(long *)(**(long **)(this + 0x78) + (long)(iVar8 >> 0x10) * 8);
      piVar9 = (int *)(lVar7 + lVar2);
      *(undefined4 *)(lVar7 + lVar2) = uStack_5c;
      piVar9[3] = 0;
      piVar9[5] = 0;
      uVar1 = piVar9[2] & 0xffc00000U | local_58 & 0x3fffff;
      piVar9[1] = local_58;
      piVar9[2] = uVar1;
      *(ushort *)((long)piVar9 + 10) = (ushort)(uVar1 >> 0x10) & 0x3f;
      uStack_5c = 0;
      local_58 = 0;
      x_LinkElem(this,*(int *)(this + 0x40),local_64,iVar8);
    }
    else {
      piVar9 = (int *)0x0;
      iVar8 = local_64;
    }
    if ((*(uint *)(this + 0x60) >> 5 & 1) == 0) {
      x_AdjustForNode(this,*(int *)(this + 0x40),iVar8,(int)local_48 - iVar4);
    }
    else {
      uVar5 = x_UnlinkPrevElem(this,*(int *)(this + 0x40),local_64,iVar8);
      *(undefined4 *)(this + 0x40) = uVar5;
      if (param_1 == 1) {
        local_28 = 0;
        local_18 = *(undefined4 *)(this + 0x60);
        local_20 = *(undefined8 *)this;
        local_30 = *piVar9 + 1;
        iStack_2c = *piVar9 + piVar9[1] + -3;
        local_8 = 0;
        ElemStack::PushTagAndCount
                  ((ElemStack *)(*(long *)(this + 0x68) + 0x78),(TokenPos *)&local_30);
      }
    }
    *(int *)(this + 0x44) = iVar8;
    *(undefined4 *)(this + 0x48) = 0;
    *(int *)(this + 0x54) = param_1;
    *(undefined4 *)(this + 0x58) = uStack_5c;
    *(uint *)(this + 0x5c) = local_58;
    if (local_50 == local_40) {
      return cVar3;
    }
  }
  operator_delete(local_50);
  return cVar3;
}

