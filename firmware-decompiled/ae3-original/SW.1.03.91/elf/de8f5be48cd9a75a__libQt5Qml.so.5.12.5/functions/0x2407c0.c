// 功能：功能未能确认；可见对 QV4::Value::sameValue 的调用。
// rea decompile_all
// name: FUN_002407c0
// address: 0x2407c0
// body: available
// range: 0x2407c0-0x240913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002407c0(Value *param_1,byte *param_2,ulong *param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 local_8 [8];
  
  uVar1 = param_4 & 0xff;
  local_8[0] = (undefined1)param_4;
  if ((param_4 & 0xff) != 0) {
    bVar2 = *param_2;
    if (((bVar2 >> 3 & 1) == 0) &&
       (((uVar1 >> 7 != 0 && ((uVar1 >> 3 & 1) != 0)) ||
        (((uVar1 >> 6 & 1) != 0 && ((uVar1 >> 2 & 1) != (bVar2 >> 2 & 1))))))) {
      return false;
    }
    cVar3 = FUN_002407b0(local_8);
    if (cVar3 == '\0') {
      cVar3 = FUN_0021b0cc(param_2);
      cVar4 = FUN_0021b0cc(local_8);
      if (cVar3 != cVar4) {
        return (bVar2 & 8) != 0;
      }
      if (cVar3 == '\0') {
        cVar3 = FUN_0021b0e8(param_2);
        if (((cVar3 != '\0') && (cVar3 = FUN_0021b0e8(local_8), cVar3 != '\0')) &&
           ((bVar2 & 8) == 0)) {
          if ((*param_3 >> 0x20 != 0x20000) &&
             (cVar3 = QV4::Value::sameValue(param_1), cVar3 == '\0')) {
            return false;
          }
          if (param_3[1] >> 0x20 != 0x20000) {
            param_1 = param_1 + 8;
            goto LAB_002408f4;
          }
        }
      }
      else if ((bVar2 & 0xb) == 0) {
        if (((uVar1 >> 5 & 1) != 0) && ((param_4 & 3) != 0)) {
          return false;
        }
        if (*param_3 >> 0x20 != 0x20000) {
LAB_002408f4:
          uVar5 = QV4::Value::sameValue(param_1);
          return (bool)uVar5;
        }
      }
    }
  }
  return true;
}

