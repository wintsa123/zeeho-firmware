// 功能：功能未能确认；可见将 0 写入 DAT_001510f8 的操作。
// rea decompile_all
// name: FUN_00115d00
// address: 0x115d00
// body: available
// range: 0x115d00-0x115f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00115d00(short *param_1,char param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long local_10;
  long local_8;
  
  bVar1 = true;
  if (*param_1 == 0) {
    DAT_001510f8 = 0;
    goto LAB_00115d44;
  }
  if (*param_1 == 0x59) {
    while (bVar1) {
      if (param_2 == -0x79) {
        for (; (DAT_001510f8 != 0 && (*(long *)(DAT_001510f8 + 0x18) == param_3));
            DAT_001510f8 = *(long *)(DAT_001510f8 + 0x10)) {
        }
        if (DAT_001510f8 != 0) {
          local_8 = DAT_001510f8;
          while (*(long *)(local_8 + 0x10) != 0) {
            if (*(long *)(*(long *)(local_8 + 0x10) + 0x18) == param_3) {
              *(undefined8 *)(local_8 + 0x10) = *(undefined8 *)(*(long *)(local_8 + 0x10) + 0x10);
            }
            else {
              local_8 = *(long *)(local_8 + 0x10);
            }
          }
        }
      }
      else if (param_2 == -0x7e) {
LAB_00115e50:
        local_10 = 0;
        local_8 = DAT_001510f8;
        do {
          if (local_8 == 0) break;
          iVar2 = FUN_0011c324(local_8);
          if (iVar2 != 0) {
            iVar2 = FUN_00114c48(*(undefined8 *)(local_8 + 0x18),0xffffff88,local_8);
            if (iVar2 == 0) goto code_r0x00115e94;
            FUN_0010897c();
          }
          local_10 = local_8;
          local_8 = *(long *)(local_8 + 0x10);
        } while( true );
      }
LAB_00115d44:
      bVar1 = false;
      *param_1 = 0x59;
    }
    uVar3 = 1;
  }
  else {
    *param_1 = 0;
    uVar3 = 3;
  }
  return uVar3;
code_r0x00115e94:
  *(undefined8 *)(local_8 + 0x18) = 0;
  if (local_10 == 0) {
    DAT_001510f8 = *(long *)(local_8 + 0x10);
  }
  else {
    *(undefined8 *)(local_10 + 0x10) = *(undefined8 *)(local_8 + 0x10);
  }
  *(undefined8 *)(local_8 + 0x10) = 0;
  FUN_00122e8c();
  goto LAB_00115e50;
}

