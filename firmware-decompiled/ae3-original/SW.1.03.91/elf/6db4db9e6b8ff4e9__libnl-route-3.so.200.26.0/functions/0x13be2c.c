// 功能：功能未能确认；可见对 nlmsg_alloc_simple、nlmsg_append 的调用。
// rea decompile_all
// name: rtnl_neightbl_build_change_request
// address: 0x13be2c
// body: available
// range: 0x13be2c-0x13c1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_neightbl_build_change_request(long param_1,long param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  uint local_10 [2];
  undefined8 local_8;
  
  local_10[0] = *(uint *)(param_1 + 0x58) & 0xff;
  lVar2 = nlmsg_alloc_simple(0x43,0);
  if (lVar2 == 0) {
    return 0xfffffffb;
  }
  iVar1 = nlmsg_append(lVar2,local_10,4,4);
  if (iVar1 < 0) goto LAB_0013c1a8;
  sVar3 = strlen((char *)(param_1 + 0x38));
  iVar1 = nla_put(lVar2,1,(int)sVar3 + 1,(char *)(param_1 + 0x38));
  if (iVar1 < 0) goto LAB_0013c1a8;
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 3 & 1) != 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x5c));
    iVar1 = nla_put(lVar2,2,4);
    if (iVar1 < 0) goto LAB_0013c1a8;
  }
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 4 & 1) != 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x60));
    iVar1 = nla_put(lVar2,3,4);
    if (iVar1 < 0) goto LAB_0013c1a8;
  }
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 4 & 1) != 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x60));
    iVar1 = nla_put(lVar2,3,4);
    if (iVar1 < 0) goto LAB_0013c1a8;
  }
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 8 & 1) != 0) {
    local_8 = *(undefined8 *)(param_2 + 0x68);
    iVar1 = nla_put(lVar2,8);
    if (iVar1 < 0) goto LAB_0013c1a8;
  }
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 7 & 1) == 0) goto LAB_0013c17c;
  lVar4 = nlmsg_alloc();
  if (lVar4 == 0) goto LAB_0013c1a8;
  if ((*(uint *)(param_1 + 0xec) & 1) == 0) {
LAB_0013bf7c:
    if ((*(uint *)(param_2 + 0xec) >> 2 & 1) != 0) {
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x98));
      iVar1 = nla_put(lVar4,8,4);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 3 & 1) != 0) {
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x9c));
      iVar1 = nla_put(lVar4,9,4);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 4 & 1) != 0) {
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0xa0));
      iVar1 = nla_put(lVar4,10,4);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 5 & 1) != 0) {
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0xa4));
      iVar1 = nla_put(lVar4,0xb,4);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 6 & 1) != 0) {
      local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0xe8));
      iVar1 = nla_put(lVar4,0xe,4);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 8 & 1) != 0) {
      local_8 = *(undefined8 *)(param_2 + 0xa8);
      iVar1 = nla_put(lVar4,4,8);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 9 & 1) != 0) {
      local_8 = *(undefined8 *)(param_2 + 0xb8);
      iVar1 = nla_put(lVar4,5,8);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 10 & 1) != 0) {
      local_8 = *(undefined8 *)(param_2 + 0xc0);
      iVar1 = nla_put(lVar4,6,8);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 0xb & 1) != 0) {
      local_8 = *(undefined8 *)(param_2 + 0xe0);
      iVar1 = nla_put(lVar4,7,8);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 0xc & 1) != 0) {
      local_8 = *(undefined8 *)(param_2 + 0xd0);
      iVar1 = nla_put(lVar4,0xc,8);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 0xd & 1) != 0) {
      local_8 = *(undefined8 *)(param_2 + 0xe0);
      iVar1 = nla_put(lVar4,0xd,8);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    if ((*(uint *)(param_2 + 0xec) >> 0xe & 1) != 0) {
      local_8 = *(undefined8 *)(param_2 + 0xd8);
      iVar1 = nla_put(lVar4,0xf,8);
      if (iVar1 < 0) goto LAB_0013c1a0;
    }
    iVar1 = nla_put_nested(lVar2,6,lVar4);
    if (-1 < iVar1) {
      nlmsg_free(lVar4);
LAB_0013c17c:
      *param_3 = lVar2;
      return 0;
    }
  }
  else {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_1 + 0x90));
    iVar1 = nla_put(lVar4,1,4);
    if (-1 < iVar1) goto LAB_0013bf7c;
  }
LAB_0013c1a0:
  nlmsg_free(lVar4);
LAB_0013c1a8:
  nlmsg_free(lVar2);
  return 0xfffffff7;
}

