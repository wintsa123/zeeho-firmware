// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_00439510
// address: 0x439510
// body: available
// range: 0x439510-0x4396e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00439510(int *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *local_30;
  long local_28;
  undefined1 auStack_20 [16];
  int local_10 [4];
  
  iVar2 = FUN_00439360(param_3,param_4,1,&local_28,&local_30);
  if ((iVar2 < 0) || (local_28 != 0xc)) {
    FUN_00427ff0(3,"FT: Missing required seq in %s from %02x:%02x:%02x:%02x:%02x:%02x",param_5,
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    FUN_00438700(param_3,param_4);
    goto LAB_004395a4;
  }
  FUN_00428090(2,"FT: sequence number",local_30);
  if (((param_1[0x16] != 0) && (*local_30 == *param_1)) &&
     ((iVar2 = FUN_00429244(auStack_20), iVar2 != 0 ||
      (FUN_004384d0(auStack_20,param_1 + 2,local_10),
      (uint)((local_30[2] + 10) - local_10[0]) < 0x15)))) {
    uVar1 = local_30[1] - param_1[(ulong)(uint)param_1[0x17] + 6];
    if (0xc0000000 < uVar1) goto LAB_004395a4;
    if (uVar1 < 0x40000001) {
      piVar3 = param_1 + 6;
      do {
        if (param_1 + 6 + (uint)param_1[0x16] == piVar3) {
          return 0;
        }
        iVar2 = *piVar3;
        piVar3 = piVar3 + 1;
      } while (local_30[1] != iVar2);
      goto LAB_004395a4;
    }
  }
  if (param_6 == 0) {
    FUN_00427ff0(2,"FT: Possibly invalid sequence number in %s from %02x:%02x:%02x:%02x:%02x:%02x",
                 param_5,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return 2;
  }
LAB_004395a4:
  FUN_00427ff0(2,"FT: Invalid sequence number in %s from %02x:%02x:%02x:%02x:%02x:%02x",param_5,
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  return 1;
}

