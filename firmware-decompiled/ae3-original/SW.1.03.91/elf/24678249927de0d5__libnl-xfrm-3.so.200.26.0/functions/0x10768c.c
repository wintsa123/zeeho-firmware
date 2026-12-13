// 功能：功能未能确认；可见对 nl_addr_get_binary_addr、nl_addr_get_len 的调用。
// rea decompile_all
// name: xfrmnl_ae_set
// address: 0x10768c
// body: available
// range: 0x10768c-0x10789f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int xfrmnl_ae_set(undefined8 param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined1 auStack_30 [16];
  uint local_20;
  undefined2 local_1c;
  undefined1 local_1a;
  undefined1 auStack_18 [16];
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(ulong *)(param_2 + 0x30) & 7) != 7) {
    return -0xe;
  }
  pvVar3 = (void *)nl_addr_get_binary_addr(*(undefined8 *)(param_2 + 0x38));
  uVar4 = nl_addr_get_len(*(undefined8 *)(param_2 + 0x38));
  memcpy(auStack_30,pvVar3,uVar4 & 0xffffffff);
  uVar1 = (*(uint *)(param_2 + 0x40) & 0xff00ff00) >> 8 |
          (*(uint *)(param_2 + 0x40) & 0xff00ff) << 8;
  local_20 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_1c = *(undefined2 *)(param_2 + 0x44);
  local_1a = *(undefined1 *)(param_2 + 0x46);
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 3 & 1) != 0) {
    pvVar3 = (void *)nl_addr_get_binary_addr(*(undefined8 *)(param_2 + 0x48));
    uVar4 = nl_addr_get_len(*(undefined8 *)(param_2 + 0x48));
    memcpy(auStack_18,pvVar3,uVar4 & 0xffffffff);
  }
  uVar1 = (uint)*(undefined8 *)(param_2 + 0x30);
  if ((uVar1 >> 4 & 1) != 0) {
    local_8 = *(undefined4 *)(param_2 + 0x50);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    local_4 = *(undefined4 *)(param_2 + 0x54);
  }
  lVar5 = nlmsg_alloc_simple(0x1e,param_3 | 0x100);
  if (lVar5 == 0) {
    return -5;
  }
  iVar2 = nlmsg_append(lVar5,auStack_30,0x30,4);
  if ((((iVar2 < 0) ||
       ((((uint)*(undefined8 *)(param_2 + 0x30) >> 6 & 1) != 0 &&
        (iVar2 = nla_put(lVar5,0x15,8,param_2 + 0x58), iVar2 < 0)))) ||
      ((((uint)*(undefined8 *)(param_2 + 0x30) >> 7 & 1) != 0 &&
       (iVar2 = nla_put(lVar5,9,0x20,param_2 + 0x60), iVar2 < 0)))) ||
     (((((uint)*(undefined8 *)(param_2 + 0x30) >> 8 & 1) != 0 &&
       (iVar2 = nla_put(lVar5,0xc,4), iVar2 < 0)) ||
      ((((uint)*(undefined8 *)(param_2 + 0x30) >> 9 & 1) != 0 &&
       (iVar2 = nla_put(lVar5,0xb,4), iVar2 < 0)))))) {
LAB_00107850:
    iVar2 = -9;
    nlmsg_free(lVar5);
  }
  else {
    if (((uint)*(undefined8 *)(param_2 + 0x30) >> 10 & 1) != 0) {
      piVar7 = *(int **)(param_2 + 0x98);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)(param_2 + 0x88);
        iVar2 = 0xc;
        uVar6 = 10;
      }
      else {
        uVar6 = 0x17;
        iVar2 = (*piVar7 + 6) * 4;
      }
      iVar2 = nla_put(lVar5,uVar6,iVar2,piVar7);
      if (iVar2 < 0) goto LAB_00107850;
    }
    iVar2 = nl_send_auto_complete(param_1,lVar5);
    nlmsg_free(lVar5);
    if (-1 < iVar2) {
      iVar2 = nl_wait_for_ack(param_1);
    }
  }
  return iVar2;
}

