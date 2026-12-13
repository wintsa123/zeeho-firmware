// 功能：功能未能确认；可见对 strncpy、socket 的调用。
// rea decompile_all
// name: FUN_001c50c8
// address: 0x1c50c8
// body: available
// range: 0x1c50c8-0x1c521b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001c50c8(long param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 != 0) {
    DAT_00249da0 = param_1;
  }
  if ((param_3 != 0) && ((param_3 & 0xfffffc07) == 0)) {
    DAT_00247148 = param_3;
  }
  iVar7 = 2;
  DAT_00249da8 = param_2;
  while( true ) {
    lVar3 = tpidr_el0;
    puVar4 = PTR_00246e40;
    if (DAT_0024714c == 0xffffffff) {
      DAT_00249db0 = 1;
      strncpy(&DAT_00249db2,"/dev/log",0x6c);
      if ((DAT_00249da8 >> 3 & 1) == 0) {
        return DAT_00249da8;
      }
      DAT_0024714c = socket(1,DAT_00247150 | 0x80000,0);
      if (DAT_0024714c == 0xffffffff) {
        return 0xffffffff;
      }
    }
    if (DAT_00249e20 != 0) {
      return DAT_0024714c;
    }
    uVar1 = *(undefined4 *)(puVar4 + lVar3);
    uVar5 = connect(DAT_0024714c,(sockaddr *)&DAT_00249db0,0x6e);
    uVar6 = DAT_0024714c;
    if (uVar5 != 0xffffffff) break;
    iVar2 = *(int *)(puVar4 + lVar3);
    DAT_0024714c = uVar5;
    uVar6 = close(uVar6);
    *(undefined4 *)(puVar4 + lVar3) = uVar1;
    if ((iVar2 != 0x5b) || (uVar6 = (DAT_00247150 != 2) + 1, DAT_00247150 = uVar6, iVar7 == 1)) {
      return uVar6;
    }
    iVar7 = 1;
  }
  DAT_00249e20 = 1;
  return 1;
}

