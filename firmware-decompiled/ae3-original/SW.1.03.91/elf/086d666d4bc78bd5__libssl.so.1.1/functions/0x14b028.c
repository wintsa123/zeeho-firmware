// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x764 处的操作。
// rea decompile_all
// name: FUN_0014b028
// address: 0x14b028
// body: available
// range: 0x14b028-0x14b12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0014b028(long param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *(int *)(param_1 + 0x488) + 1;
  *(uint *)(param_1 + 0x488) = uVar1;
  if (uVar1 < 0x21) {
    iVar3 = FUN_0012234c(param_1 + 0x818);
    if (iVar3 == 0) {
      if (param_2[1] != 0) {
        lVar4 = param_2[1] + -1;
        bVar2 = *(byte *)*param_2;
        *param_2 = (byte *)*param_2 + 1;
        param_2[1] = lVar4;
        if (lVar4 == 0) {
          if (bVar2 < 2) {
            if ((bVar2 == 1) && ((*(uint *)(param_1 + 0x44) & 1) == 0)) {
              *(undefined4 *)(param_1 + 0x764) = 0;
            }
            iVar3 = FUN_00157750(param_1,0);
            return iVar3 != 0;
          }
          uVar7 = 0x286;
          uVar6 = 0x7a;
          uVar5 = 0x2f;
          goto LAB_0014b064;
        }
      }
      uVar7 = 0x27b;
      uVar6 = 0x7a;
      uVar5 = 0x32;
    }
    else {
      uVar7 = 0x274;
      uVar6 = 0xb6;
      uVar5 = 10;
    }
  }
  else {
    uVar7 = 0x26a;
    uVar6 = 0x84;
    uVar5 = 0x2f;
  }
LAB_0014b064:
  FUN_0014345c(param_1,uVar5,0x206,uVar6,"ssl/statem/statem_lib.c",uVar7);
  return false;
}

