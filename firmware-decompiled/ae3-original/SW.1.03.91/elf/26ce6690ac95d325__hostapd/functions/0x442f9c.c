// 功能：功能未能确认；可见对 nlmsg_hdr、nlmsg_data 的调用。
// rea decompile_all
// name: FUN_00442f9c
// address: 0x442f9c
// body: available
// range: 0x442f9c-0x4430af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00442f9c(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *__s1;
  char *__s2;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  long local_50;
  long local_48;
  undefined1 auStack_40 [56];
  long local_8;
  
  nlmsg_hdr();
  uVar3 = nlmsg_data();
  uVar4 = genlmsg_attrdata(uVar3,0);
  uVar1 = genlmsg_attrlen(uVar3,0);
  nla_parse(auStack_40,7,uVar4,uVar1,0);
  if (local_8 != 0) {
    uVar3 = nla_data();
    local_5c = nla_len(local_8);
    while (iVar2 = nla_ok(uVar3,local_5c), iVar2 != 0) {
      uVar4 = nla_data(uVar3);
      uVar1 = nla_len(uVar3);
      nla_parse(auStack_58,2,uVar4,uVar1,0);
      if ((local_50 != 0) && (local_48 != 0)) {
        __s1 = (char *)nla_data();
        __s2 = (char *)*param_2;
        iVar2 = nla_len(local_50);
        iVar2 = strncmp(__s1,__s2,(long)iVar2);
        if (iVar2 == 0) {
          uVar1 = nla_get_u32(local_48);
          *(undefined4 *)(param_2 + 1) = uVar1;
          return 1;
        }
      }
      uVar3 = nla_next(uVar3,&local_5c);
    }
  }
  return 1;
}

