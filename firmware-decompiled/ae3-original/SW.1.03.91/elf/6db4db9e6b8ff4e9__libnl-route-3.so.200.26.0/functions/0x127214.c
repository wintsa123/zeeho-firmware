// 功能：功能未能确认；可见对 nl_addr_get_len、nl_addr_get_binary_addr 的调用。
// rea decompile_all
// name: rtnl_link_fill_info
// address: 0x127214
// body: available
// range: 0x127214-0x127523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rtnl_link_fill_info(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  size_t sVar4;
  char *__s;
  
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 7 & 1) != 0) {
    uVar1 = nl_addr_get_len(*(undefined8 *)(param_2 + 0x78));
    uVar3 = nl_addr_get_binary_addr(*(undefined8 *)(param_2 + 0x78));
    iVar2 = nla_put(param_1,1,uVar1,uVar3);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
  }
  if (((uint)*(undefined8 *)(param_2 + 0x30) >> 8 & 1) != 0) {
    uVar1 = nl_addr_get_len(*(undefined8 *)(param_2 + 0x80));
    uVar3 = nl_addr_get_binary_addr(*(undefined8 *)(param_2 + 0x80));
    iVar2 = nla_put(param_1,2,uVar1,uVar3);
    if (iVar2 < 0) {
      return 0xfffffff7;
    }
  }
  if (((((*(ulong *)(param_2 + 0x30) & 1) == 0) || (iVar2 = nla_put(param_1,4), -1 < iVar2)) &&
      ((((uint)*(undefined8 *)(param_2 + 0x30) >> 2 & 1) == 0 ||
       (iVar2 = nla_put(param_1,0xd,4), -1 < iVar2)))) &&
     ((((uint)*(undefined8 *)(param_2 + 0x30) >> 3 & 1) == 0 ||
      (iVar2 = nla_put(param_1,0xf,4), -1 < iVar2)))) {
    if (((uint)*(undefined8 *)(param_2 + 0x30) >> 10 & 1) != 0) {
      sVar4 = strlen((char *)(param_2 + 0x38));
      iVar2 = nla_put(param_1,3,(int)sVar4 + 1,(char *)(param_2 + 0x38));
      if (iVar2 < 0) {
        return 0xfffffff7;
      }
    }
    if ((((((uint)*(undefined8 *)(param_2 + 0x30) >> 0x10 & 1) == 0) ||
         (iVar2 = nla_put(param_1,0x10,1), -1 < iVar2)) &&
        ((((uint)*(undefined8 *)(param_2 + 0x30) >> 0x19 & 1) == 0 ||
         (iVar2 = nla_put(param_1,0x21,1), -1 < iVar2)))) &&
       ((((uint)*(undefined8 *)(param_2 + 0x30) >> 0x11 & 1) == 0 ||
        (iVar2 = nla_put(param_1,0x11,1), -1 < iVar2)))) {
      if (((uint)*(undefined8 *)(param_2 + 0x30) >> 0x13 & 1) != 0) {
        __s = *(char **)(param_2 + 0x448);
        sVar4 = strlen(__s);
        iVar2 = nla_put(param_1,0x14,(int)sVar4 + 1,__s);
        if (iVar2 < 0) {
          return 0xfffffff7;
        }
      }
      if (((((((uint)*(undefined8 *)(param_2 + 0x30) >> 1 & 1) == 0) ||
            (iVar2 = nla_put(param_1,5,4), -1 < iVar2)) &&
           (((*(ulong *)(param_2 + 0x30) >> 0x20 & 1) == 0 ||
            (iVar2 = nla_put(param_1,0x25,4), -1 < iVar2)))) &&
          (((((uint)*(undefined8 *)(param_2 + 0x30) >> 4 & 1) == 0 ||
            (iVar2 = nla_put(param_1,10,4), -1 < iVar2)) &&
           ((((uint)*(undefined8 *)(param_2 + 0x30) >> 0x16 & 1) == 0 ||
            (iVar2 = nla_put(param_1,0x1f,4), -1 < iVar2)))))) &&
         (((((uint)*(undefined8 *)(param_2 + 0x30) >> 0x17 & 1) == 0 ||
           (iVar2 = nla_put(param_1,0x20,4), -1 < iVar2)) &&
          ((((uint)*(undefined8 *)(param_2 + 0x30) >> 0x1d & 1) == 0 ||
           (iVar2 = nla_put(param_1,0x1c,4), -1 < iVar2)))))) {
        if (((uint)*(undefined8 *)(param_2 + 0x30) >> 0x1e & 1) == 0) {
          return 0;
        }
        iVar2 = nla_put(param_1,0x13,4);
        uVar1 = 0xfffffff7;
        if (-1 < iVar2) {
          uVar1 = 0;
        }
        return uVar1;
      }
    }
  }
  return 0xfffffff7;
}

