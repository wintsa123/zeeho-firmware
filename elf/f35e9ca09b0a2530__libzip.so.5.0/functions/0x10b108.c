// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: zip_set_file_compression
// address: 0x10b108
// body: available
// range: 0x10b108-0x10b22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 zip_set_file_compression(long param_1,ulong param_2,uint param_3,uint param_4)

{
  long lVar1;
  char cVar2;
  uint *puVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  
  if ((param_2 < *(ulong *)(param_1 + 0x48)) && (param_4 < 10)) {
    if ((*(uint *)(param_1 + 0x24) >> 1 & 1) == 0) {
      cVar2 = FUN_0010c600(param_3,1);
      if (cVar2 != '\0') {
        lVar1 = *(long *)(param_1 + 0x58) + param_2 * 0x20;
        lVar5 = *(long *)(*(long *)(param_1 + 0x58) + param_2 * 0x20);
        if (lVar5 == 0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = *(uint *)(lVar5 + 0x10);
        }
        puVar3 = *(uint **)(lVar1 + 8);
        if (uVar6 == param_3) {
          if (puVar3 != (uint *)0x0) {
            uVar6 = *puVar3;
            *(undefined2 *)(puVar3 + 0x1a) = 0;
            *puVar3 = uVar6 & 0xfffffffe;
            if ((uVar6 & 0xfffffffe) == 0) {
              FUN_00105694();
              *(undefined8 *)(lVar1 + 8) = 0;
            }
          }
        }
        else {
          if (puVar3 == (uint *)0x0) {
            lVar5 = FUN_00105720(lVar5);
            *(long *)(lVar1 + 8) = lVar5;
            if (lVar5 == 0) {
              uVar4 = 0xe;
              goto LAB_0010b140;
            }
          }
          puVar3 = *(uint **)(lVar1 + 8);
          puVar3[4] = param_3;
          *puVar3 = *puVar3 | 1;
          *(short *)(puVar3 + 0x1a) = (short)param_4;
        }
        return 0;
      }
      uVar4 = 0x10;
    }
    else {
      uVar4 = 0x19;
    }
  }
  else {
    uVar4 = 0x12;
  }
LAB_0010b140:
  zip_error_set(param_1 + 0x10,uVar4,0);
  return 0xffffffff;
}

