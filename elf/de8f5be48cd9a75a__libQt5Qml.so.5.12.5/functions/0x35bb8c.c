// 功能：功能未能确认；函数体调用了 FUN_00359000、FUN_0035bb30。
// rea decompile_all
// name: FUN_0035bb8c
// address: 0x35bb8c
// body: available
// range: 0x35bb8c-0x35bccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0035bb8c(long *param_1,int param_2,int param_3,int param_4)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  plVar1 = param_1 + 3;
  uVar2 = param_3 - param_2;
  cVar3 = FUN_00359000(plVar1,uVar2);
  if (cVar3 != '\0') {
    for (uVar10 = 0; uVar10 < uVar2; uVar10 = uVar10 + 1) {
      uVar5 = FUN_0035bb30(plVar1,param_2 + uVar10);
      if ((int)uVar5 < 0x10000) {
        uVar6 = FUN_0035b4dc(plVar1,(uVar2 + param_4) - uVar10);
      }
      else {
        uVar10 = uVar10 + 1;
        uVar6 = FUN_0035b770();
      }
      if (uVar6 != uVar5) {
        if ((*(byte *)(*param_1 + 8) >> 1 & 1) == 0) goto LAB_0035bc28;
        if ((char)param_1[1] == '\0') {
          if (((uVar5 & 0xffffff80) == 0) || ((uVar6 & 0xffffff80) == 0)) {
            uVar8 = 0xffffffff;
            if (uVar5 - 0x61 < 0x1a) {
              uVar8 = 0xffffffdf;
            }
            uVar9 = 0xffffffff;
            if (uVar6 - 0x61 < 0x1a) {
              uVar9 = 0xffffffdf;
            }
            if ((uVar6 & uVar9) != (uVar5 & uVar8)) goto LAB_0035bc28;
            goto LAB_0035bca0;
          }
          uVar7 = 0;
        }
        else {
          uVar7 = 1;
        }
        cVar4 = FUN_00358afc(uVar5,uVar6,uVar7);
        if (cVar4 == '\0') {
LAB_0035bc28:
          FUN_003583a8(param_1 + 4,uVar2);
          return '\0';
        }
      }
LAB_0035bca0:
    }
  }
  return cVar3;
}

