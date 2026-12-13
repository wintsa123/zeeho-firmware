// 功能：功能未能确认；可见对 xtables_strtoul 的调用。
// rea decompile_all
// name: FUN_00103524
// address: 0x103524
// body: available
// range: 0x103524-0x103607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f654edd64fc72d7f997c0605051156f006fcda205d7b0fd562b9c339bc0e8440
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103524(undefined8 ****param_1,int param_2)

{
  undefined8 ****ppppuVar1;
  undefined8 ***pppuVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_w1;
  undefined8 ****ppppuVar6;
  undefined8 ****local_10;
  byte *pbStack_8;
  
  pppuVar2 = (undefined8 ***)0xffffffff;
  if (param_2 != 1) {
    pppuVar2 = (undefined8 ***)0xffffffffffffffff;
  }
  ppppuVar6 = &local_10;
  ppppuVar1 = (undefined8 ****)0x2710;
  if (param_2 != 1) {
    ppppuVar1 = (undefined8 ****)0xf4240;
  }
  cVar3 = xtables_strtoul(param_1,&pbStack_8,ppppuVar6,1,pppuVar2);
  if (cVar3 != '\0') {
    uVar5 = (uint)*pbStack_8;
    ppppuVar6 = local_10;
    if (*pbStack_8 != 0) goto LAB_00103598;
    if (local_10 <= ppppuVar1) goto LAB_001035e8;
  }
  if (param_2 == 1) {
    FUN_00101b34();
  }
  FUN_00101b60();
  uVar5 = extraout_w1;
LAB_00103598:
  if (uVar5 == 0x6b) {
    uVar4 = 0x400;
  }
  else {
    uVar4 = 0x100000;
    if (uVar5 != 0x6d) {
      uVar4 = 1;
    }
  }
  while (local_10 = (undefined8 ****)((ulong)uVar4 * (long)ppppuVar6), pppuVar2 < local_10) {
    ppppuVar6 = param_1;
    (**(code **)(_xt_params + 0x28))
              (2,"bad value for option \"--hashlimit-burst\", value \"%s\" too large (max %lumb).",
               param_1,(ulong)pppuVar2 >> 0x14);
LAB_001035e8:
    uVar4 = 1;
  }
  return;
}

