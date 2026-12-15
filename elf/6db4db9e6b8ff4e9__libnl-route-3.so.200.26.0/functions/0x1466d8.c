// 功能：功能未能确认；可见对 nlmsg_alloc_simple、nl_addr_get_prefixlen 的调用。
// rea decompile_all
// name: FUN_001466d8
// address: 0x1466d8
// body: available
// range: 0x1466d8-0x14698b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001466d8(long param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  size_t sVar6;
  undefined4 local_14;
  undefined1 local_10 [2];
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_9;
  undefined4 local_8;
  
  _local_10 = (uint3)*(byte *)(param_1 + 0x38);
  _local_10 = (uint7)CONCAT14((char)*(undefined4 *)(param_1 + 0x3c),
                              CONCAT13(*(undefined1 *)(param_1 + 0x3a),_local_10));
  _local_10 = CONCAT17(*(undefined1 *)(param_1 + 0x39),_local_10);
  local_8 = *(undefined4 *)(param_1 + 0x40);
  if ((*(ulong *)(param_1 + 0x30) & 1) == 0) {
    return 0xfffffff2;
  }
  lVar4 = nlmsg_alloc_simple(param_2,param_3);
  if (lVar4 == 0) {
    return 0xfffffffb;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 10 & 1) != 0) {
    uVar1 = nl_addr_get_prefixlen(*(undefined8 *)(param_1 + 0x58));
    _local_10 = CONCAT12(uVar1,local_10);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xb & 1) != 0) {
    uVar1 = nl_addr_get_prefixlen(*(undefined8 *)(param_1 + 0x60));
    local_10 = (undefined1  [2])CONCAT11(uVar1,local_10[0]);
  }
  iVar2 = nlmsg_append(lVar4,local_10,0xc,4);
  if (-1 < iVar2) {
    local_14 = *(undefined4 *)(param_1 + 0x3c);
    iVar2 = nla_put(lVar4,0xf,4,&local_14);
    if (-1 < iVar2) {
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 10 & 1) != 0) {
        uVar3 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x58));
        uVar5 = nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x58));
        iVar2 = nla_put(lVar4,2,uVar3,uVar5);
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xb & 1) != 0) {
        uVar3 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x60));
        uVar5 = nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x60));
        iVar2 = nla_put(lVar4,1,uVar3,uVar5);
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 4 & 1) != 0) {
        sVar6 = strlen((char *)(param_1 + 0x68));
        iVar2 = nla_put(lVar4,3,(int)sVar6 + 1,(char *)(param_1 + 0x68));
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
        sVar6 = strlen((char *)(param_1 + 0x78));
        iVar2 = nla_put(lVar4,0x11,(int)sVar6 + 1,(char *)(param_1 + 0x78));
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) {
        local_14 = *(undefined4 *)(param_1 + 0x44);
        iVar2 = nla_put(lVar4,6,4,&local_14);
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 7 & 1) != 0) {
        local_14 = *(undefined4 *)(param_1 + 0x48);
        iVar2 = nla_put(lVar4,10,4,&local_14);
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 8 & 1) != 0) {
        local_14 = *(undefined4 *)(param_1 + 0x4c);
        iVar2 = nla_put(lVar4,0x10,4,&local_14);
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 9 & 1) != 0) {
        local_14 = *(undefined4 *)(param_1 + 0x50);
        iVar2 = nla_put(lVar4,4,4,&local_14);
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xd & 1) != 0) {
        local_14 = *(undefined4 *)(param_1 + 0x54);
        iVar2 = nla_put(lVar4,0xb,4,&local_14);
        if (iVar2 < 0) goto LAB_0014696c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xe & 1) != 0) {
        local_14 = CONCAT31(local_14._1_3_,*(undefined1 *)(param_1 + 0x3b));
        iVar2 = nla_put(lVar4,0x13,1,&local_14);
        if (iVar2 < 0) goto LAB_0014696c;
      }
      *param_4 = lVar4;
      return 0;
    }
  }
LAB_0014696c:
  nlmsg_free(lVar4);
  return 0xfffffff7;
}

