// 功能：功能未能确认；可见对 xt_xlate_add、xtables_ip6addr_to_numeric 的调用。
// rea decompile_all
// name: FUN_00101494
// address: 0x101494
// body: available
// range: 0x101494-0x10160f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8955f68f87e46f7b4279fc617ee8db99128da94f1e46e5a4d1fbba76e40bc604
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101494(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  ushort uVar5;
  int iVar6;
  undefined8 uVar7;
  
  xt_xlate_add(param_1,"dnat to ");
  uVar1 = *param_2 & 2;
  if ((*param_2 & 1) != 0) {
    pcVar3 = "[";
    if (uVar1 == 0) {
      pcVar3 = "";
    }
    uVar7 = xtables_ip6addr_to_numeric(param_2 + 1);
    pcVar4 = "]";
    if (uVar1 == 0) {
      pcVar4 = "";
    }
    xt_xlate_add(param_1,"%s%s%s",pcVar3,uVar7,pcVar4);
    iVar6 = memcmp(param_2 + 1,param_2 + 5,0x10);
    if (iVar6 != 0) {
      uVar7 = xtables_ip6addr_to_numeric(param_2 + 5);
      xt_xlate_add(param_1,&DAT_0010190c,pcVar3,uVar7,pcVar4);
    }
  }
  if (uVar1 != 0) {
    xt_xlate_add(param_1,&DAT_00101914,(ushort)param_2[9] >> 8 | (ushort)param_2[9] << 8);
    uVar5 = *(ushort *)((long)param_2 + 0x26);
    if ((ushort)param_2[9] != uVar5) {
      xt_xlate_add(param_1,&DAT_0010179a,uVar5 >> 8 | uVar5 << 8);
    }
  }
  bVar2 = (*param_2 >> 2 & 1) != 0;
  if (bVar2) {
    xt_xlate_add(param_1," random");
  }
  if ((*param_2 >> 3 & 1) != 0) {
    pcVar3 = " ";
    if (bVar2) {
      pcVar3 = ",";
    }
    xt_xlate_add(param_1,"%spersistent",pcVar3);
  }
  return 1;
}

