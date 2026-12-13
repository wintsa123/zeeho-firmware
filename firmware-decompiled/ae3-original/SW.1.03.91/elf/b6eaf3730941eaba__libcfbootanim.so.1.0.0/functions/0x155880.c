// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00155880
// address: 0x155880
// body: available
// range: 0x155880-0x155b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x155958 to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x1989b8 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x1989a8 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00155880(undefined8 *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  byte bVar7;
  code *pcVar8;
  int *piVar9;
  long lVar10;
  byte *local_10;
  uint local_4;
  
  piVar9 = (int *)*param_1;
  uVar4 = *piVar9 * piVar9[1];
  local_10 = (byte *)param_1[3];
  if (piVar9[3] == 3) {
    for (local_4 = 0; local_4 < uVar4; local_4 = local_4 + 1) {
      bVar2 = *local_10;
      *local_10 = local_10[2];
      local_10[2] = bVar2;
      local_10 = local_10 + 3;
    }
  }
  else {
    if (piVar9[3] != 4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("s->img_out_n == 4",
                    "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                    ,0x13b7,"void stbi__de_iphone(stbi__png*)");
    }
    pcVar8 = (code *)PTR_001989b8;
    lVar10 = (*pcVar8)(&PTR_001989b8);
    lVar6 = tpidr_el0;
    if (*(int *)(lVar6 + lVar10) == 0) {
      iVar1 = DAT_00198ab0;
    }
    else {
      pcVar8 = (code *)PTR_001989a8;
      lVar10 = (*pcVar8)(&PTR_001989a8);
      lVar6 = tpidr_el0;
      iVar1 = *(int *)(lVar6 + lVar10);
    }
    if (iVar1 == 0) {
      for (local_4 = 0; local_4 < uVar4; local_4 = local_4 + 1) {
        bVar2 = *local_10;
        *local_10 = local_10[2];
        local_10[2] = bVar2;
        local_10 = local_10 + 4;
      }
    }
    else {
      for (local_4 = 0; local_4 < uVar4; local_4 = local_4 + 1) {
        bVar2 = local_10[3];
        bVar3 = *local_10;
        if (bVar2 == 0) {
          *local_10 = local_10[2];
          local_10[2] = bVar3;
        }
        else {
          bVar7 = bVar2 >> 1;
          bVar5 = 0;
          if (bVar2 != 0) {
            bVar5 = (byte)(((uint)local_10[2] * 0xff + (uint)bVar7) / (uint)bVar2);
          }
          *local_10 = bVar5;
          bVar5 = 0;
          if (bVar2 != 0) {
            bVar5 = (byte)(((uint)local_10[1] * 0xff + (uint)bVar7) / (uint)bVar2);
          }
          local_10[1] = bVar5;
          bVar5 = 0;
          if (bVar2 != 0) {
            bVar5 = (byte)(((uint)bVar3 * 0xff + (uint)bVar7) / (uint)bVar2);
          }
          local_10[2] = bVar5;
        }
        local_10 = local_10 + 4;
      }
    }
  }
  return;
}

