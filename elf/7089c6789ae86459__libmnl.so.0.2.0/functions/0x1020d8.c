// 功能：功能未能确认；可见对 mnl_nlmsg_ok、mnl_nlmsg_portid_ok 的调用。
// rea decompile_all
// name: mnl_cb_run2
// address: 0x1020d8
// body: available
// range: 0x1020d8-0x1020db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2645f90ee9ee52c74ead7e607fb11e8db9ba837d601ab1697466a6ad00b6bfe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mnl_cb_run2(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,code *param_5,
               undefined8 param_6,long param_7,uint param_8)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uStack_4;
  
  iVar3 = 1;
  uStack_4 = param_2;
  do {
    cVar2 = mnl_nlmsg_ok(param_1,uStack_4);
    if (cVar2 == '\0') {
      return iVar3;
    }
    cVar2 = mnl_nlmsg_portid_ok(param_1,param_4);
    if (cVar2 == '\0') {
      piVar4 = __errno_location();
      iVar3 = 3;
LAB_00101f9c:
      *piVar4 = iVar3;
      return -1;
    }
    cVar2 = mnl_nlmsg_seq_ok(param_1,param_3);
    if (cVar2 == '\0') {
      piVar4 = __errno_location();
      iVar3 = 0x47;
      goto LAB_00101f9c;
    }
    if ((*(ushort *)(param_1 + 6) >> 4 & 1) != 0) {
      piVar4 = __errno_location();
      iVar3 = 4;
      goto LAB_00101f9c;
    }
    uVar1 = *(ushort *)(param_1 + 4);
    if (uVar1 < 0x10) {
      if (uVar1 < param_8) {
        if (param_7 == 0) goto LAB_00102020;
        pcVar5 = *(code **)(param_7 + (ulong)uVar1 * 8);
      }
      else {
        pcVar5 = *(code **)(&DAT_00113d50 + (long)(int)(uint)uVar1 * 8);
      }
      if (pcVar5 != (code *)0x0) {
        iVar3 = (*pcVar5)(param_1,param_6);
        goto LAB_00102014;
      }
    }
    else if (param_5 != (code *)0x0) {
      iVar3 = (*param_5)(param_1,param_6);
LAB_00102014:
      if (iVar3 < 1) {
        return iVar3;
      }
    }
LAB_00102020:
    param_1 = mnl_nlmsg_next(param_1,&uStack_4);
  } while( true );
}

