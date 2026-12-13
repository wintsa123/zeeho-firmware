// 功能：功能未能确认；可见对 MCB_GetPhandleFromFixedCid、dm_acl_find_physical_transport_by_flags 的调用。
// rea decompile_all
// name: MCB_MapFixedCidReq
// address: 0x4dbaa4
// body: available
// range: 0x4dbaa4-0x4dbcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MCB_MapFixedCidReq(undefined8 *param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  long *plVar6;
  long *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  uint local_8;
  
  local_20 = *param_1;
  uStack_18 = param_1[1];
  uVar1 = *(uint *)(param_1 + 3);
  local_10 = param_1[2];
  local_8 = uVar1 & 0xffff7fff;
  if ((uVar1 & 1) == 0) {
    sVar4 = MCB_GetPhandleFromFixedCid(local_10 & 0xffff);
    if (sVar4 == -1) goto LAB_004dbbd0;
    bVar2 = false;
    uVar5 = dm_acl_find_physical_transport_by_flags((undefined2)local_8);
    local_28 = (long *)CHME_GetConHandleBdAddr((long)&local_20 + 4,uVar5);
    uVar5 = 0x800;
  }
  else {
    if ((uVar1 & 0x1c) == 4) {
      return;
    }
    sVar4 = MCB_GetPhandleFromFixedCid(local_10 & 0xffff);
    if (sVar4 == -1) {
LAB_004dbbd0:
      L2CA_BadMessage(0x1c,param_1);
      return;
    }
    bVar2 = true;
    uVar5 = dm_acl_find_physical_transport_by_flags((undefined2)local_8);
    local_28 = (long *)CHME_GetConHandleBdAddr((long)&local_20 + 4,uVar5);
    uVar5 = CH_Connect((long)&local_20 + 4,0,&local_28,(undefined2)local_8);
  }
  if (local_28 == (long *)0x0) {
LAB_004dbcd0:
    L2CA_MapFixedCidCfm(0,param_1,sVar4,uVar5);
    return;
  }
  plVar6 = (long *)CIDME_GetCLCidcbRemote(local_28,local_10 & 0xffff,local_10._2_2_,uVar5);
  if ((plVar6 == (long *)0x0) ||
     ((((short)local_10 == 2 && ((short)plVar6[8] != 0)) && (local_10._4_2_ != (short)plVar6[8]))))
  {
    plVar6 = (long *)CIDME_NewCidcb(0);
    if (plVar6 == (long *)0x0) {
      uVar5 = 0x805;
      if (bVar2) {
        CH_StandardClose(local_28);
        uVar5 = 0x805;
      }
      goto LAB_004dbcd0;
    }
    *(byte *)((long)plVar6 + 0x4c) = bVar2 ^ 1;
    uVar5 = 0x817;
    *(short *)((long)plVar6 + 0x42) = sVar4;
    CIDME_InitCidcb(plVar6,local_28,local_10 & 0xffff,0,local_10._4_2_,local_10._6_2_);
    *plVar6 = *local_28;
    *local_28 = (long)plVar6;
  }
  else {
    if (bVar2) {
      if (*(char *)((long)plVar6 + 0x4c) == '\0') {
        CH_StandardClose(plVar6[1]);
        *(undefined1 *)((long)plVar6 + 0x4c) = 0;
      }
      else {
        *(undefined1 *)((long)plVar6 + 0x4c) = 0;
      }
    }
    uVar5 = 0;
    if (*(char *)((long)plVar6 + 0x4e) != '\v') {
      uVar5 = 0x817;
    }
  }
  *(short *)(plVar6 + 8) = local_10._4_2_;
  *(undefined2 *)((long)plVar6 + 0x44) = local_10._6_2_;
  *(short *)((long)plVar6 + 0x42) = sVar4;
  CID_MapFixedCidReq(plVar6);
  L2CA_MapFixedCidCfm(plVar6,param_1,sVar4,uVar5);
  cVar3 = dm_acl_is_connected(plVar6[1] + -0x70);
  if (cVar3 == '\0') {
    return;
  }
  CID_AclReady(plVar6);
  return;
}

