// 功能：功能未能确认；可见对 QV4::Value::toInteger 的调用。
// rea decompile_all
// name: FUN_002499ac
// address: 0x2499ac
// body: available
// range: 0x2499ac-0x249aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002499ac(undefined8 *param_1,undefined8 param_2,Value *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  double dVar6;
  long local_8;
  
  lVar5 = *(long *)(*(long *)*param_1 + 8);
  FUN_00249784(&local_8,lVar5);
  if (*(char *)(lVar5 + 0x10) == '\0') {
    iVar3 = 0;
    if (param_4 != 0) {
      dVar6 = (double)QV4::Value::toInteger(param_3);
      iVar3 = (int)dVar6;
    }
    if (((*(char *)(lVar5 + 0x10) == '\0') && (-1 < iVar3)) && (iVar3 < *(int *)(local_8 + 4))) {
      uVar2 = FUN_001f59b4(&local_8,iVar3);
      uVar1 = uVar2 & 0xffff;
      if (((uVar2 & 0xfc00) == 0xd800) && (iVar3 + 1 < *(int *)(local_8 + 4))) {
        uVar2 = FUN_001f59b4(&local_8);
        if ((uVar2 & 0xfc00) == 0xdc00) {
          uVar1 = (uVar2 & 0xffff) + 0xfca02400 + uVar1 * 0x400;
        }
      }
      uVar4 = FUN_00212598(uVar1);
      goto LAB_002499ec;
    }
  }
  uVar4 = 0;
LAB_002499ec:
  FUN_001be5ec(&local_8);
  return uVar4;
}

