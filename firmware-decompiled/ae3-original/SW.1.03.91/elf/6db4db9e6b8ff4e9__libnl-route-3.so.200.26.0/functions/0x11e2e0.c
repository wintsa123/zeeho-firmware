// 功能：功能未能确认；可见对 nl_addr_get_binary_addr、nlmsg_alloc_simple 的调用。
// rea decompile_all
// name: FUN_0011e2e0
// address: 0x11e2e0
// body: available
// range: 0x11e2e0-0x11e4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011e2e0(long param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  size_t sVar7;
  char *pcVar8;
  char local_18;
  undefined1 local_17;
  undefined2 local_16;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  local_18 = *(char *)(param_1 + 0x38);
  local_17 = *(undefined1 *)(param_1 + 0x39);
  local_16 = (ushort)(byte)*(undefined4 *)(param_1 + 0x3c);
  local_14 = *(undefined4 *)(param_1 + 0x40);
  uVar2 = (uint)*(undefined8 *)(param_1 + 0x30);
  if ((uVar2 >> 3 & 1) == 0) {
    if (((local_18 == '\x02') && ((uVar2 >> 8 & 1) != 0)) &&
       (pcVar8 = (char *)nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x50)), *pcVar8 == '\x7f'
       )) {
      uVar1 = 0xfe;
      goto LAB_0011e330;
    }
    local_16 = local_16 & 0xff;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x3a);
LAB_0011e330:
    local_16 = CONCAT11(uVar1,(undefined1)local_16);
  }
  lVar5 = nlmsg_alloc_simple(param_2,param_3);
  if (lVar5 == 0) {
    return 0xfffffffb;
  }
  iVar3 = nlmsg_append(lVar5,&local_18,8,4);
  if (iVar3 < 0) goto LAB_0011e4c8;
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 8 & 1) != 0) {
    uVar4 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x50));
    uVar6 = nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x50));
    iVar3 = nla_put(lVar5,2,uVar4,uVar6);
    if (iVar3 < 0) goto LAB_0011e4c8;
  }
  uVar2 = (uint)*(undefined8 *)(param_1 + 0x30);
  if ((uVar2 >> 7 & 1) == 0) {
    if ((uVar2 >> 8 & 1) != 0) {
      uVar4 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x50));
      uVar6 = *(undefined8 *)(param_1 + 0x50);
      goto LAB_0011e37c;
    }
  }
  else {
    uVar4 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x48));
    uVar6 = *(undefined8 *)(param_1 + 0x48);
LAB_0011e37c:
    uVar6 = nl_addr_get_binary_addr(uVar6);
    iVar3 = nla_put(lVar5,1,uVar4,uVar6);
    if (iVar3 < 0) goto LAB_0011e4c8;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
    sVar7 = strlen((char *)(param_1 + 0x80));
    iVar3 = nla_put(lVar5,3,(int)sVar7 + 1,(char *)(param_1 + 0x80));
    if (iVar3 < 0) goto LAB_0011e4c8;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 9 & 1) != 0) {
    uVar4 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x58));
    uVar6 = nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x58));
    iVar3 = nla_put(lVar5,4,uVar4,uVar6);
    if (iVar3 < 0) goto LAB_0011e4c8;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) {
    local_10 = *(uint *)(param_1 + 0x70);
    local_c = *(undefined4 *)(param_1 + 0x74);
    local_8 = 0;
    iVar3 = nla_put(lVar5,6,0x10,&local_10);
    if (iVar3 < 0) goto LAB_0011e4c8;
  }
  local_10 = *(uint *)(param_1 + 0x3c);
  if (((local_10 & 0xffffff00) == 0) || (iVar3 = nla_put(lVar5,8,4), -1 < iVar3)) {
    *param_4 = lVar5;
    return 0;
  }
LAB_0011e4c8:
  nlmsg_free(lVar5);
  return 0xfffffff7;
}

