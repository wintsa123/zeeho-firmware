// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004cafe8
// address: 0x4cafe8
// body: available
// range: 0x4cafe8-0x4cb10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004cafe8(byte *param_1,undefined4 param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  ulong unaff_x19;
  byte *local_8;
  
  piVar3 = DAT_00529350;
  if ((0x2d < *param_1) || ((0x280100003e00U >> ((ulong)*param_1 & 0x3f) & 1) == 0)) {
    iVar4 = *DAT_00529350;
    *DAT_00529350 = 0;
    uVar5 = FUN_0041bab8(param_1,&local_8,param_2);
    unaff_x19 = uVar5 & 0xffffffff;
    if (0xffffffff < uVar5) {
      unaff_x19 = 0xffffffff;
      *piVar3 = 0x22;
    }
    if ((*piVar3 == 0) && (param_1 != local_8)) {
      *piVar3 = iVar4;
      if (param_5 != 0) {
        for (; uVar1 = *(uint *)(param_5 + 4), uVar1 != 0; param_5 = param_5 + 8) {
          iVar4 = FUN_00400fc0(param_5,local_8);
          if (iVar4 == 0) {
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = 0xffffffff / uVar1;
            }
            if (uVar2 < (uint)unaff_x19) goto LAB_004cb0cc;
            unaff_x19 = (ulong)((uint)unaff_x19 * uVar1);
            goto LAB_004cb0c0;
          }
        }
      }
      if (*local_8 == 0) {
LAB_004cb0c0:
        if (param_3 <= (uint)unaff_x19 && (uint)unaff_x19 <= param_4) goto LAB_004cb0f4;
LAB_004cb0cc:
        FUN_004a50f4("number %s is not in %llu..%llu range",param_1,param_3,param_4);
      }
    }
  }
  FUN_004a50f4("invalid number \'%s\'",param_1);
LAB_004cb0f4:
  return unaff_x19 & 0xffffffff;
}

