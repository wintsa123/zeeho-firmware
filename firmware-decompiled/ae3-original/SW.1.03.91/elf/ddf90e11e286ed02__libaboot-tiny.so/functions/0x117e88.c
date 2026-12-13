// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00117e88
// address: 0x117e88
// body: available
// range: 0x117e88-0x1182cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117e88(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  undefined1 local_20;
  undefined1 auStack_10 [8];
  void *local_8;
  
  if ((DAT_00151ce7 == -1) && ((&DAT_00151d09)[DAT_00151974] == '\0')) {
    DAT_00147f08 = (undefined *)0x0;
    for (DAT_00147f10 = 4; DAT_00151974 + 0x2c + (uint)DAT_00147f10 < (uint)DAT_001522bc;
        DAT_00147f10 = (ushort)(byte)(&DAT_00151d0d)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] * 8
                       + DAT_00147f10) {
      if ((&DAT_00151d0d)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] == '\0') goto LAB_001182c0;
      if ((&DAT_00151d0c)[(ulong)DAT_00151974 + (ulong)DAT_00147f10] == '\x01') {
        DAT_00147f08 = &DAT_00151d0c + (ulong)DAT_00151974 + (ulong)DAT_00147f10;
      }
    }
    if (DAT_00147f08 != (undefined *)0x0) {
      if (((((DAT_00151ce8 == 0) && (DAT_00151cea == 0)) && (DAT_00151cec == 0)) &&
          ((DAT_00151cee == 0 && (DAT_00151cf0 == 0)))) &&
         ((DAT_00151cf2 == 0 && ((DAT_00151cf4 == 0 && (DAT_00151cf6 == 0)))))) goto LAB_001182c0;
      FUN_00108ff4(auStack_10);
      DAT_00147ef8 = FUN_0011df70(&DAT_00151ce8);
      if (DAT_00147ef8 == 0) {
        FUN_0011ddd4(&DAT_00151ce8,auStack_10,0,2,5,0);
      }
      else {
        local_8 = (void *)FUN_0011dec8(DAT_00147ef8);
        if (local_8 == (void *)0x0) goto LAB_001182c0;
        iVar6 = memcmp(DAT_00147f08 + 2,local_8,6);
        if (iVar6 != 0) {
          uVar3 = *(undefined8 *)(DAT_00147ef8 + 0x18);
          uVar1 = *(undefined8 *)(DAT_00147ef8 + 0x20);
          uVar4 = *(undefined8 *)(DAT_00147ef8 + 0x28);
          uVar2 = *(undefined8 *)(DAT_00147ef8 + 0x30);
          uVar5 = *(undefined8 *)(DAT_00147ef8 + 0x38);
          FUN_0011e05c(DAT_00147ef8);
          lVar7 = FUN_0011ddd4(&DAT_00151ce8,auStack_10,0,2,5,0);
          DAT_00147ef8 = lVar7;
          *(undefined8 *)(lVar7 + 0x18) = uVar3;
          *(undefined8 *)(lVar7 + 0x20) = uVar1;
          lVar7 = DAT_00147ef8;
          *(undefined8 *)(DAT_00147ef8 + 0x28) = uVar4;
          *(undefined8 *)(lVar7 + 0x30) = uVar2;
          local_20 = (undefined1)uVar5;
          *(undefined1 *)(DAT_00147ef8 + 0x38) = local_20;
        }
        *(undefined1 *)(DAT_00147ef8 + 0x10) = 0;
      }
    }
    FUN_0011ece0();
  }
LAB_001182c0:
  FUN_001227d8();
  return;
}

