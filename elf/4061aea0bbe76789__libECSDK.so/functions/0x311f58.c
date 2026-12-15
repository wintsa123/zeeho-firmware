// 功能：功能未能确认；可见对 x_CreateNode、x_DocChange 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_SetData
// address: 0x311f58
// body: available
// range: 0x311f58-0x3121c7 inclusive
// range: 0x312208-0x312213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_SetData(int, char const*, int) */

char __thiscall
ECSDK_MARKUP::CMarkup::x_SetData(CMarkup *this,int param_1,char *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  int local_94;
  undefined1 *local_90;
  undefined8 local_88;
  undefined1 local_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_40 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_10 [16];
  
  if ((*(uint *)(this + 0x60) >> 4 & 1) != 0) {
    return '\0';
  }
  local_88 = 0;
  local_90 = local_80;
  local_80[0] = 0;
  iVar2 = param_1 >> 0x10;
  if ((*(uint *)(this + 0x60) >> 5 & 1) == 0) {
    if (*(int *)(this + 0x44) == param_1) goto LAB_00312110;
LAB_00311fc8:
    if (param_1 == 0) {
      return '\0';
    }
    plVar6 = *(long **)(this + 0x78);
    uVar5 = (ulong)(param_1 & 0xffff);
  }
  else {
    if (param_1 == 0) {
      return '\0';
    }
    if (*(int *)(this + 0x54) != 1) {
      return '\0';
    }
    plVar6 = *(long **)(this + 0x78);
    uVar5 = (ulong)(param_1 & 0xffff);
    lVar1 = *(long *)(*plVar6 + (long)iVar2 * 8) + uVar5 * 0x20;
    if (*(uint *)(lVar1 + 4) != (*(uint *)(lVar1 + 8) & 0x3fffff)) {
      return '\0';
    }
    if (param_1 == *(int *)(this + 0x44)) {
LAB_00312110:
      if (*(int *)(this + 0x5c) != 0) {
                    /* try { // try from 00312120 to 003121bb has its CatchHandler @ 003121c8 */
        cVar3 = x_CreateNode((string *)&local_90,*(int *)(this + 0x54),param_2);
        if (cVar3 != '\0') {
          x_DocChange(this,*(int *)(this + 0x58),*(int *)(this + 0x5c),(string *)&local_90);
          x_AdjustForNode(this,*(int *)(this + 0x40),param_1,(int)local_88 - *(int *)(this + 0x5c));
          *(int *)(this + 0x5c) = (int)local_88;
        }
        goto LAB_0031212c;
      }
      goto LAB_00311fc8;
    }
  }
  if (*(int *)(*(long *)((char *)*plVar6 + (long)iVar2 * 8) + uVar5 * 0x20 + 0x14) != 0) {
    return '\0';
  }
  if ((param_3 & 1U) == 0) {
    EscapeText_abi_cxx11_((CMarkup *)local_50,param_2,param_3);
    std::__cxx11::string::operator=((string *)&local_90,(string *)local_50);
    local_70[0] = local_50[0];
    if (local_50[0] != auStack_40) goto LAB_00312024;
  }
  else {
                    /* try { // try from 00312004 to 00312007 has its CatchHandler @ 003121c8 */
    x_EncodeCDATASection_abi_cxx11_((CMarkup *)param_2,(char *)*plVar6);
    std::__cxx11::string::operator=((string *)&local_90,(string *)local_70);
    if (local_70[0] != auStack_60) {
LAB_00312024:
      operator_delete(local_70[0]);
    }
  }
  local_20 = local_10;
  local_30 = 0;
  uStack_28 = 0x100200000000;
  local_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 00312048 to 0031207f has its CatchHandler @ 003121e8 */
  std::__cxx11::string::_M_assign((string *)&local_20,(string *)&local_90);
  local_94 = 0;
  iVar4 = x_InsertNew(this,param_1,&local_94,(NodePos *)&local_30);
  iVar4 = (int)local_18 - iVar4;
  x_Adjust(this,param_1,iVar4,false);
  lVar1 = *(long *)(**(long **)(this + 0x78) + (long)iVar2 * 8) + uVar5 * 0x20;
  *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + iVar4;
  if ((*(uint *)(lVar1 + 0xc) >> 0x15 & 1) != 0) {
    *(uint *)(lVar1 + 0xc) = *(uint *)(lVar1 + 0xc) & 0xffdfffff;
  }
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  cVar3 = '\x01';
LAB_0031212c:
  if (local_90 == local_80) {
    return cVar3;
  }
  operator_delete(local_90);
  return cVar3;
}

