// 功能：功能未能确认；可见对 nl_addr_cmp 的调用。
// rea decompile_all
// name: rtnl_route_nh_compare
// address: 0x13cf94
// body: available
// range: 0x13cf94-0x13d233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte rtnl_route_nh_compare(byte *param_1,byte *param_2,uint param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  
  if ((param_3 >> 2 & 1) == 0) {
LAB_0013d0fc:
    bVar9 = 0;
  }
  else if (((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) >> 2 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 4 & *(uint *)(param_1 + 0x10)) == 0) goto LAB_0013d0fc;
    bVar9 = (*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) << 2;
  }
  else {
    bVar9 = 4;
  }
  if ((param_3 >> 1 & 1) == 0) {
LAB_0013d10c:
    bVar2 = 0;
  }
  else if (((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) >> 1 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 2 & *(uint *)(param_1 + 0x10)) == 0) goto LAB_0013d10c;
    bVar2 = (param_1[2] != param_2[2]) << 1;
  }
  else {
    bVar2 = 2;
  }
  if ((param_3 >> 4 & 1) == 0) {
LAB_0013d11c:
    bVar3 = 0;
  }
  else if (((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x10 & *(uint *)(param_1 + 0x10)) == 0) goto LAB_0013d11c;
    bVar3 = (*(int *)(param_1 + 0x28) != *(int *)(param_2 + 0x28)) << 4;
  }
  else {
    bVar3 = 0x10;
  }
  if ((param_3 >> 3 & 1) == 0) {
LAB_0013d060:
    bVar4 = 0;
  }
  else {
    if ((((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) >> 3 & 1) == 0) &&
       (((*(uint *)(param_2 + 0x10) & 8 & *(uint *)(param_1 + 0x10)) == 0 ||
        (iVar8 = nl_addr_cmp(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 8)), iVar8 == 0)
        ))) goto LAB_0013d060;
    bVar4 = 8;
  }
  if ((param_3 >> 5 & 1) == 0) {
LAB_0013d070:
    bVar5 = 0;
  }
  else {
    if ((((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) >> 5 & 1) == 0) &&
       (((*(uint *)(param_2 + 0x10) & 0x20 & *(uint *)(param_1 + 0x10)) == 0 ||
        (iVar8 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_2 + 0x30)),
        iVar8 == 0)))) goto LAB_0013d070;
    bVar5 = 0x20;
  }
  if ((param_3 >> 6 & 1) == 0) {
LAB_0013d07c:
    bVar6 = 0;
  }
  else {
    if ((((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) >> 6 & 1) == 0) &&
       (((*(uint *)(param_2 + 0x10) & 0x40 & *(uint *)(param_1 + 0x10)) == 0 ||
        (iVar8 = nl_addr_cmp(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_2 + 0x38)),
        iVar8 == 0)))) goto LAB_0013d07c;
    bVar6 = 0x40;
  }
  if ((param_3 >> 7 & 1) == 0) {
LAB_0013d08c:
    bVar7 = 0;
  }
  else {
    if ((((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) >> 7 & 1) == 0) &&
       (((*(uint *)(param_2 + 0x10) & 0x80 & *(uint *)(param_1 + 0x10)) == 0 ||
        (iVar8 = FUN_0013daf8(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_2 + 0x40)),
        iVar8 == 0)))) goto LAB_0013d08c;
    bVar7 = 0x80;
  }
  if (param_4 == 0) {
    if ((param_3 & 1) != 0) {
      if (((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) & 1) != 0) goto LAB_0013d224;
      if ((*(uint *)(param_2 + 0x10) & 1 & *(uint *)(param_1 + 0x10)) != 0) {
        bVar1 = *param_1 == *param_2;
        goto LAB_0013d0d8;
      }
    }
  }
  else if ((param_3 & 1) != 0) {
    if (((*(uint *)(param_1 + 0x10) ^ *(uint *)(param_2 + 0x10)) & 1) != 0) {
LAB_0013d224:
      bVar1 = true;
      goto LAB_0013d0dc;
    }
    if ((*(uint *)(param_2 + 0x10) & 1 & *(uint *)(param_1 + 0x10)) != 0) {
      bVar1 = ((*param_1 ^ *param_2) & param_2[1]) == 0;
LAB_0013d0d8:
      bVar1 = !bVar1;
      goto LAB_0013d0dc;
    }
  }
  bVar1 = false;
LAB_0013d0dc:
  return bVar5 | bVar6 | bVar3 | bVar4 | bVar9 | bVar2 | bVar7 | bVar1;
}

