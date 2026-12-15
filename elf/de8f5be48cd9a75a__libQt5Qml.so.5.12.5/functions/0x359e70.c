// 功能：功能未能确认；函数体调用了 FUN_00358fd4、FUN_0035990c。
// rea decompile_all
// name: FUN_00359e70
// address: 0x359e70
// body: available
// range: 0x359e70-0x359f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00359e70(long *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  param_3 = param_3 - param_2;
  cVar2 = FUN_00358fd4(param_1 + 3,param_3);
  if (cVar2 != '\0') {
    for (iVar8 = 0; iVar8 != param_3; iVar8 = iVar8 + 1) {
      bVar1 = *(byte *)(param_1[3] + (ulong)(uint)(param_2 + iVar8));
      uVar4 = FUN_0035990c(param_1 + 3,(param_3 + param_4) - iVar8);
      if (uVar4 != bVar1) {
        if ((*(byte *)(*param_1 + 8) >> 1 & 1) == 0) goto LAB_00359efc;
        if ((char)param_1[1] == '\0') {
          if ((-1 < (char)bVar1) || ((uVar4 & 0xffffff80) == 0)) {
            uVar6 = 0xffffffdf;
            if (0x19 < bVar1 - 0x61) {
              uVar6 = 0xffffffff;
            }
            uVar7 = 0xffffffdf;
            if (0x19 < uVar4 - 0x61) {
              uVar7 = 0xffffffff;
            }
            if ((uVar4 & uVar7) != (bVar1 & uVar6)) goto LAB_00359efc;
            goto LAB_00359f68;
          }
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
        cVar3 = FUN_00358afc(bVar1,uVar4,uVar5);
        if (cVar3 == '\0') {
LAB_00359efc:
          FUN_00358384(param_1 + 4,param_3);
          return '\0';
        }
      }
LAB_00359f68:
    }
  }
  return cVar2;
}

