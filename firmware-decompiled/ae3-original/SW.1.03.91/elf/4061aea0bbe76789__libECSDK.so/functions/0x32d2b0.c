// 功能：功能未能确认；可见对 __xstat、access 的调用。
// rea decompile_all
// name: FUN_0032d2b0
// address: 0x32d2b0
// body: available
// range: 0x32d2b0-0x32d49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032d2b0(long param_1,char *param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  char *__path;
  int iVar4;
  undefined1 auStack_80 [16];
  uint local_70;
  __off_t local_50;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar4 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(long *)(param_1 + 0x40) = param_1;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = __xstat(0,param_2,(stat *)auStack_80);
  if ((iVar2 == 0) && (iVar2 = access(param_2,4), iVar2 == 0)) {
    lVar3 = (*(code *)PTR_strdup_004f1848)(param_2);
    *(long *)(param_1 + 0x20) = lVar3;
    if (lVar3 != 0) {
      *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
      if ((local_70 & 0xf000) == 0x8000) {
        *(__off_t *)(param_1 + 0x78) = local_50;
        *(code **)(param_1 + 0x30) = FUN_0032c5c0;
      }
      goto LAB_0032d344;
    }
  }
  else {
    lVar3 = (*(code *)PTR_strdup_004f1848)(param_2);
    *(long *)(param_1 + 0x20) = lVar3;
    if (lVar3 != 0) {
      iVar4 = 0x1a;
      *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
      goto LAB_0032d344;
    }
  }
  iVar4 = 0x1b;
  *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
LAB_0032d344:
  *(code **)(param_1 + 0x28) = FUN_0032cd60;
  *(code **)(param_1 + 0x38) = FUN_0032c428;
  puVar1 = PTR_strdup_004f1848;
  *(undefined4 *)(param_1 + 0x18) = 2;
  __path = (char *)(*(code *)puVar1)(param_2);
  puVar1 = PTR_strdup_004f1848;
  if (__path != (char *)0x0) {
    __xpg_basename(__path);
    lVar3 = (*(code *)puVar1)();
    (*(code *)PTR_free_004f1838)(__path);
    if (lVar3 != 0) {
      iVar2 = FUN_0032d140(param_1,lVar3);
      if (iVar2 != 0) {
        iVar4 = iVar2;
      }
      (*(code *)PTR_free_004f1838)(lVar3);
      return iVar4;
    }
  }
  return 0x1b;
}

