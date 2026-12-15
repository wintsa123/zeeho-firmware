// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00101b88
// address: 0x101b88
// body: available
// range: 0x101b88-0x101cbb inclusive
// range: 0x101cc0-0x101d0b inclusive
// range: 0x101d10-0x101d1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00101b88(undefined8 *param_1,undefined2 param_2,int param_3,undefined2 *param_4,
                undefined2 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  undefined2 local_4;
  
  _mcount();
  if (param_3 == 0) {
    uVar2 = 4;
    local_8 = 4;
  }
  else {
    uVar2 = 8;
    local_8 = 8;
  }
  iVar5 = 5;
  mutex_lock();
  local_4 = (undefined2)param_3;
  piVar4 = (int *)param_1[1];
  uVar3 = param_1[5];
  do {
    iVar1 = usb_control_msg(piVar4,*piVar4 << 8 | 0x80000080,0,0xffffffa3,local_4,param_2,uVar3,
                            uVar2,1000);
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) break;
  } while (iVar1 == -0x6e || iVar1 == -0x20);
  if (iVar1 < local_8) {
    if ((iVar1 != -0x13) &&
       (dev_err(*param_1,"%s failed (err = %d)\n","hub_ext_port_status",iVar1), -1 < iVar1)) {
      iVar1 = -5;
    }
  }
  else {
    iVar1 = 0;
    *param_4 = *(undefined2 *)param_1[5];
    *param_5 = *(undefined2 *)(param_1[5] + 2);
    if (param_3 != 0 && param_6 != (undefined4 *)0x0) {
      *param_6 = *(undefined4 *)(param_1[5] + 4);
    }
  }
  mutex_unlock(param_1 + 6);
  return iVar1;
}

