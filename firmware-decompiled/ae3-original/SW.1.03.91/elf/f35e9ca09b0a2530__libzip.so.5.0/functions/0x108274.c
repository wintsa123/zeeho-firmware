// 功能：功能未能确认；可见对 zip_error_set、zip_source_seek 的调用。
// rea decompile_all
// name: FUN_00108274
// address: 0x108274
// body: available
// range: 0x108274-0x108373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00108274(undefined8 *param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_8 [8];
  
  uVar3 = FUN_001081d8();
  if (uVar3 == 0) {
    return 0;
  }
  lVar6 = *(long *)(param_1[0xb] + param_2 * 0x20);
  uVar5 = uVar3 + *(long *)(lVar6 + 0x28);
  if ((uVar5 < uVar3) || ((long)uVar5 < 0)) {
LAB_001082bc:
    zip_error_set(param_3,4,0x1b);
  }
  else {
    if ((*(ushort *)(lVar6 + 0xc) >> 3 & 1) == 0) {
      return uVar5;
    }
    iVar2 = zip_source_seek(*param_1,uVar5,0);
    if (-1 < iVar2) {
      lVar4 = zip_source_read(*param_1,auStack_8,4);
      if (lVar4 == 4) {
        iVar2 = memcmp(auStack_8,&DAT_00110269,4);
        if (iVar2 == 0) {
          uVar5 = uVar5 + 4;
        }
        cVar1 = FUN_00105778(lVar6,0);
        uVar3 = uVar5 + 0x14;
        if (cVar1 == '\0') {
          uVar3 = uVar5 + 0xc;
        }
        if (-1 < (long)uVar3) {
          return uVar3;
        }
        goto LAB_001082bc;
      }
    }
    FUN_00106be0(param_3,*param_1);
  }
  return 0;
}

