// 功能：功能未能确认；检查条件 param_2 != 2。
// rea decompile_all
// name: QPageSize::id
// address: 0x3205ac
// body: available
// range: 0x3205ac-0x3205af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPageSize::id(QSize const&, QPageSize::SizeMatchPolicy) */

undefined4 QPageSize::id(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  
  cVar4 = FUN_00247ac4();
  if (cVar4 != '\0') {
    piVar5 = &DAT_00481b54;
    iVar2 = *param_1;
    piVar7 = &DAT_00481b54;
    uVar6 = 0;
    do {
      if ((iVar2 == *piVar7) && (param_1[1] == piVar7[1])) goto LAB_0031fc84;
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar1;
      piVar7 = piVar7 + 0x10;
    } while (uVar1 != 0x77);
    if (param_2 != 2) {
      iVar3 = param_1[1];
      piVar7 = &DAT_00481b54;
      uVar6 = 0;
      do {
        if ((iVar2 + -3 <= *piVar7 && *piVar7 <= iVar2 + 3) &&
           (iVar3 + -3 <= piVar7[1] && piVar7[1] <= iVar3 + 3)) {
LAB_0031fc84:
          return *(undefined4 *)
                  ((long)&DAT_00481b48 + (-(uVar6 >> 0x1f) & 0xffffffc000000000 | uVar6 << 6));
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        piVar7 = piVar7 + 0x10;
      } while (uVar1 != 0x77);
      if (param_2 == 1) {
        piVar7 = &DAT_00481b54;
        uVar6 = 0;
        do {
          if ((iVar2 == piVar7[1]) && (iVar3 == *piVar7)) goto LAB_0031fd60;
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          piVar7 = piVar7 + 0x10;
        } while (uVar1 != 0x77);
        uVar6 = 0;
        do {
          if ((iVar2 + -3 <= piVar5[1] && piVar5[1] <= iVar2 + 3) &&
             (iVar3 + -3 <= *piVar5 && *piVar5 <= iVar3 + 3)) {
LAB_0031fd60:
            return *(undefined4 *)
                    ((long)&DAT_00481b48 + (-(uVar6 >> 0x1f) & 0xffffffc000000000 | uVar6 << 6));
          }
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          piVar5 = piVar5 + 0x10;
        } while (uVar1 != 0x77);
      }
    }
  }
  return 0x1e;
}

