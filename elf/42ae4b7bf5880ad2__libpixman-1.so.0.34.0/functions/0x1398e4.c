// 功能：功能未能确认；可见将 param_3 写入 lVar4 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_001398e4
// address: 0x1398e4
// body: available
// range: 0x1398e4-0x139b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1592a0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001398e4(undefined8 param_1,undefined8 param_2,int param_3,uint param_4,int param_5,
                 uint param_6,int param_7,uint param_8,long *param_9,undefined8 *param_10)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  int extraout_w8;
  int extraout_w8_00;
  undefined8 *puVar8;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  long extraout_x10_02;
  undefined8 extraout_x11;
  long lVar9;
  int extraout_w12;
  undefined1 auVar10 [12];
  
  uVar2 = tpidr_el0;
  pcVar3 = (code *)PTR_001592a0;
  auVar10 = (*pcVar3)(&PTR_001592a0);
  piVar5 = (int *)(extraout_x10 + auVar10._0_8_ + 8);
  iVar7 = 0;
  do {
    if ((((*piVar5 == auVar10._8_4_) && (piVar5[1] == param_3)) && (piVar5[3] == param_5)) &&
       (((piVar5[5] == param_7 && (piVar5[2] == param_4)) &&
        ((piVar5[4] == param_6 && ((piVar5[6] == param_8 && (*(long *)(piVar5 + 8) != 0)))))))) {
      pcVar3 = (code *)PTR_001592a0;
      lVar4 = (*pcVar3)(&PTR_001592a0);
      *param_9 = *(long *)(extraout_x10_00 + lVar4 + (long)extraout_w8 * 0x30);
      *param_10 = extraout_x11;
      if (extraout_w8 == 0) {
        return;
      }
LAB_00139a88:
      pcVar3 = (code *)PTR_001592a0;
      lVar4 = (*pcVar3)(&PTR_001592a0);
      lVar9 = (long)(int)extraout_x9_00 * (long)extraout_w12;
      puVar6 = (undefined8 *)(extraout_x10_01 + lVar4 + lVar9);
      puVar8 = (undefined8 *)((long)puVar6 - (long)extraout_w8_00 * (long)extraout_w12);
      for (; puVar8 != puVar6; puVar6 = puVar6 + -6) {
        puVar1 = (undefined8 *)((long)puVar6 + lVar9 + 0x30 + extraout_x9_00 * -0x30);
        uVar2 = puVar6[1];
        *puVar1 = *puVar6;
        puVar1[1] = uVar2;
        uVar2 = puVar6[3];
        puVar1[2] = puVar6[2];
        puVar1[3] = uVar2;
        uVar2 = puVar6[5];
        puVar1[4] = puVar6[4];
        puVar1[5] = uVar2;
      }
      pcVar3 = (code *)PTR_001592a0;
      auVar10 = (*pcVar3)(&PTR_001592a0);
      lVar4 = extraout_x10_02 + auVar10._0_8_;
      *(long *)(extraout_x10_02 + auVar10._0_8_) = *param_9;
      *(int *)(lVar4 + 8) = auVar10._8_4_;
      *(int *)(lVar4 + 0xc) = param_3;
      *(uint *)(lVar4 + 0x10) = param_4;
      *(int *)(lVar4 + 0x14) = param_5;
      *(uint *)(lVar4 + 0x18) = param_6;
      *(int *)(lVar4 + 0x1c) = param_7;
      *(uint *)(lVar4 + 0x20) = param_8;
      *(undefined8 *)(lVar4 + 0x28) = *param_10;
      return;
    }
    iVar7 = iVar7 + 1;
    piVar5 = piVar5 + 0xc;
    lVar4 = extraout_x9;
  } while (iVar7 != 8);
  do {
    if (lVar4 == 0) {
      FUN_0014391c("_pixman_implementation_lookup_composite",
                   "No composite function found\n\nThe most likely cause of this is that this system has issues with\nthread local storage\n"
                  );
      *param_9 = 0;
      *param_10 = &DAT_00139854;
      return;
    }
    for (piVar5 = *(int **)(lVar4 + 0x10); iVar7 = *piVar5, iVar7 != 0x3f; piVar5 = piVar5 + 10) {
      if ((((iVar7 == auVar10._8_4_) || (iVar7 == 0x40)) &&
          (((piVar5[1] == param_3 || (piVar5[1] == 0x50000)) &&
           ((piVar5[3] == param_5 || (piVar5[3] == 0x50000)))))) &&
         (((piVar5[5] == param_7 || (piVar5[5] == 0x50000)) &&
          ((((piVar5[2] & (param_4 ^ 0xffffffff)) == 0 &&
            ((piVar5[4] & (param_6 ^ 0xffffffff)) == 0)) &&
           ((piVar5[6] & (param_8 ^ 0xffffffff)) == 0)))))) {
        *param_9 = lVar4;
        *param_10 = *(undefined8 *)(piVar5 + 8);
        goto LAB_00139a88;
      }
    }
    lVar4 = *(long *)(lVar4 + 8);
  } while( true );
}

