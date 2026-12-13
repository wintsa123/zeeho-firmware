// 功能：功能未能确认；可见对 QV4::Value::sameValue 的调用。
// rea decompile_all
// name: FUN_00239ddc
// address: 0x239ddc
// body: available
// range: 0x239ddc-0x239eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00239ddc(Value *param_1,byte *param_2,ulong *param_3,byte param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  byte local_8 [8];
  
  local_8[0] = param_4;
  iVar3 = FUN_00239c10(param_2);
  if ((((((iVar3 == 2) || (iVar4 = FUN_00239c10(local_8), iVar3 == iVar4)) &&
        ((bVar1 = *param_2, (bVar1 >> 6 & 1) == 0 || ((local_8[0] >> 2 & 1) == (bVar1 >> 2 & 1)))))
       && ((-1 < (char)bVar1 || ((local_8[0] >> 3 & 1) == (bVar1 >> 3 & 1))))) &&
      (((bVar1 >> 5 & 1) == 0 || (((local_8[0] & 3) != 0) == ((bVar1 & 3) != 0))))) &&
     ((iVar3 != 0 || (cVar2 = QV4::Value::sameValue(param_1,*param_3), cVar2 != '\0')))) {
    iVar3 = FUN_00239c10(param_2);
    if (iVar3 != 1) {
      return true;
    }
    uVar6 = *(ulong *)param_1;
    uVar5 = *param_3;
    if (uVar6 >> 0x31 != 0) {
      uVar6 = 0;
    }
    if (uVar5 >> 0x31 != 0) {
      uVar5 = 0;
    }
    if (uVar6 == uVar5) {
      uVar6 = *(ulong *)(param_1 + 8);
      uVar5 = param_3[1];
      if (uVar6 >> 0x31 != 0) {
        uVar6 = 0;
      }
      if (uVar5 >> 0x31 != 0) {
        uVar5 = 0;
      }
      return uVar6 == uVar5;
    }
  }
  return false;
}

