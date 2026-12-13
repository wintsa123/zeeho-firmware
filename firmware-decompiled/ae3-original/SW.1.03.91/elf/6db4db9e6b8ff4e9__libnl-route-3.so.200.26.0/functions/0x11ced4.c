// 功能：功能未能确认；可见对 nla_nest_start、strlen 的调用。
// rea decompile_all
// name: rtnl_act_fill
// address: 0x11ced4
// body: available
// range: 0x11ced4-0x11d027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_act_fill(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  int iVar8;
  
  lVar2 = nla_nest_start();
  if (lVar2 == 0) {
    uVar3 = 0xfffffff7;
  }
  else {
    iVar8 = 0;
    for (; param_3 != 0; param_3 = *(long *)(param_3 + 0xf8)) {
      iVar8 = iVar8 + 1;
      lVar4 = nla_nest_start(param_1,iVar8);
      if (lVar4 == 0) {
        return 0xfffffffb;
      }
      if (((uint)*(undefined8 *)(param_3 + 0x30) >> 3 & 1) != 0) {
        sVar6 = strlen((char *)(param_3 + 0x5c));
        iVar1 = nla_put(param_1,1,(int)sVar6 + 1,(char *)(param_3 + 0x5c));
        if (iVar1 < 0) {
          return 0xfffffffb;
        }
      }
      lVar5 = rtnl_tc_get_ops(param_3);
      if ((lVar5 != 0) && ((*(long *)(lVar5 + 0x30) != 0 || (*(long *)(lVar5 + 0x38) != 0)))) {
        uVar3 = rtnl_tc_data(param_3);
        if (*(long *)(lVar5 + 0x30) == 0) {
          uVar3 = (**(code **)(lVar5 + 0x38))(param_3,uVar3,param_1);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
        else {
          lVar7 = nla_nest_start(param_1,2);
          if (lVar7 == 0) {
            return 0xfffffffb;
          }
          uVar3 = (**(code **)(lVar5 + 0x30))(param_3,uVar3,param_1);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          nla_nest_end(param_1,lVar7);
        }
      }
      nla_nest_end(param_1,lVar4);
    }
    nla_nest_end(param_1,lVar2);
    uVar3 = 0;
  }
  return uVar3;
}

