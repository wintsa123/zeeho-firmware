// 功能：功能未能确认；可见对 __errno_location、access 的调用。
// rea decompile_all
// name: FUN_00293510
// address: 0x293510
// body: available
// range: 0x293510-0x2937ef inclusive
// range: 0x293804-0x293847 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00293510(undefined8 param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint local_b8 [3];
  int local_ac;
  long local_a8;
  int *local_a0;
  uint *local_98;
  long *local_90;
  uint *puStack_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_b8[0] = param_3;
  cVar2 = FUN_00294ddc();
  if (cVar2 != '\0') {
    FUN_00292ddc();
    return false;
  }
  if ((local_b8[0] & 0x72a67077) != 0) {
    local_b8[0] = local_b8[0] | 0x72a67077;
  }
  param_2[1] = param_2[1] & (local_b8[0] ^ 0xffffffff);
  FUN_00278118(&local_a8,param_1);
  local_ac = 0;
  if ((local_b8[0] >> 0x10 & 1) != 0) {
    iVar3 = FUN_0035c1f0(local_a8 + *(long *)(local_a8 + 0x10),auStack_80);
    if (iVar3 == 0) {
      if ((local_70 & 0xf000) == 0xa000) {
        iVar3 = -1;
        param_2[1] = param_2[1] | 0x10000;
      }
      else {
        FUN_00292f34(param_2,auStack_80);
LAB_002936ec:
        *param_2 = *param_2 | 0x72e67077;
        param_2[1] = param_2[1] | 0x400000;
      }
    }
    else {
      if (-1 < iVar3) goto LAB_002936ec;
      piVar4 = __errno_location();
      local_ac = *piVar4;
      *param_2 = *param_2 | 0x400000;
    }
    *param_2 = *param_2 | 0x10000;
    if (iVar3 != -1) goto LAB_002935b8;
  }
  if ((local_b8[0] & 0x72a67077) == 0) goto LAB_002935b8;
  if (local_ac == 0) {
    param_2[1] = param_2[1] & 0x8d598f88;
    iVar3 = FUN_0035c1d0(local_a8 + *(long *)(local_a8 + 0x10),auStack_80);
    if (iVar3 != 0) goto LAB_00293824;
    FUN_00292f34(param_2,auStack_80);
  }
  else {
LAB_00293824:
    piVar4 = __errno_location();
    local_ac = *piVar4;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0xfffffffe;
    param_2[0xd] = 0xfffffffe;
  }
  *param_2 = *param_2 | 0x72e67077;
LAB_002935b8:
  if ((local_b8[0] & 0x400700) != 0) {
    local_a0 = &local_ac;
    local_98 = local_b8;
    local_90 = &local_a8;
    puStack_88 = param_2;
    FUN_00292d50(&local_a0,0x400,4);
    FUN_00292d50(&local_a0,0x200,2);
    FUN_00292d50(&local_a0,0x100,1);
    if ((local_ac == 0) && ((param_2[1] >> 0x16 & 1) == 0)) {
      iVar3 = access((char *)(local_a8 + *(long *)(local_a8 + 0x10)),0);
      if (iVar3 == -1) {
        piVar4 = __errno_location();
        local_ac = *piVar4;
      }
      else {
        param_2[1] = param_2[1] | 0x400000;
      }
    }
    *param_2 = *param_2 | local_b8[0] & 0x700 | 0x400000;
  }
  if (((local_b8[0] >> 0x14 & 1) != 0) && ((param_2[1] >> 0x14 & 1) == 0)) {
                    /* try { // try from 0029367c to 0029367f has its CatchHandler @ 002937f0 */
    FUN_00278230(&local_a0,param_1);
    if ((0 < local_a0[1]) && (*(short *)((long)local_a0 + *(long *)(local_a0 + 4)) == 0x2e)) {
      param_2[1] = param_2[1] | 0x100000;
    }
    *param_2 = *param_2 | 0x100000;
    FUN_00198570(&local_a0);
  }
  bVar1 = local_ac == 0;
  if (!bVar1) {
    local_b8[0] = local_b8[0] & 0xfffeffff;
    *param_2 = *param_2 & (local_b8[0] ^ 0xffffffff);
  }
  FUN_00198484(&local_a8);
  return bVar1;
}

