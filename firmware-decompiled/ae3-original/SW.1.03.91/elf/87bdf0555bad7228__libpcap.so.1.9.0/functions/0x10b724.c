// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010b724
// address: 0x10b724
// body: available
// range: 0x10b724-0x10b86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010b724(long param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  long local_30;
  long local_28;
  ulong local_20;
  undefined8 local_18;
  long lStack_10;
  int local_8;
  int iStack_4;
  
  local_30 = *(long *)(param_1 + 0x18);
  uVar2 = *(int *)(param_1 + 0x60) - 0x30;
  local_28 = local_30 + 0x30;
  lVar6 = *(long *)(param_1 + 0x30);
  local_20 = (ulong)uVar2;
  while( true ) {
    iVar3 = ioctl(*(int *)(param_1 + 0x10),0x40189206,&local_30);
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return 0xfffffffe;
    }
    if (iVar3 != -1) break;
    piVar4 = __errno_location();
    if (*piVar4 != 4) {
LAB_0010b7c8:
      piVar4 = __errno_location();
      if (*piVar4 == 0xb) {
LAB_0010b7d8:
        uVar5 = 0;
      }
      else {
        FUN_0011b094(param_1 + 0xe0,0x100,*piVar4,"Can\'t read from fd %d",
                     *(undefined4 *)(param_1 + 0x10));
        uVar5 = 0xffffffff;
      }
      return uVar5;
    }
  }
  if (-1 < iVar3) {
    local_18 = *(undefined8 *)(local_30 + 0x10);
    uVar1 = *(uint *)(local_30 + 0x24);
    if (uVar2 < *(uint *)(local_30 + 0x24)) {
      uVar1 = uVar2;
    }
    *(uint *)(local_30 + 0x24) = uVar1;
    lStack_10 = (long)*(int *)(local_30 + 0x18);
    local_8 = uVar1 + 0x30;
    iStack_4 = local_8;
    if ((*(long *)(param_1 + 0xd8) == 0) ||
       (iVar3 = bpf_filter(*(long *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0x18),local_8),
       iVar3 != 0)) {
      uVar5 = *(undefined8 *)(param_1 + 0x18);
      *(int *)(lVar6 + 0x14) = *(int *)(lVar6 + 0x14) + 1;
      (*param_3)(param_4,&local_18,uVar5);
      return 1;
    }
    goto LAB_0010b7d8;
  }
  goto LAB_0010b7c8;
}

