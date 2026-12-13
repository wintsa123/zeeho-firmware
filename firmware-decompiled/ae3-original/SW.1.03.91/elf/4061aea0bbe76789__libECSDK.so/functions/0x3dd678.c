// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x138 处的操作。
// rea decompile_all
// name: FUN_003dd678
// address: 0x3dd678
// body: available
// range: 0x3dd678-0x3dd9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003dd678(long param_1,undefined4 param_2,long param_3,long *param_4)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  int *piVar10;
  int *piVar11;
  
  pcVar6 = (char *)**(undefined8 **)(param_3 + 8);
  if (*pcVar6 != 'f') {
    return 0;
  }
  piVar10 = (int *)0x0;
  uVar9 = *(undefined8 *)(*param_4 + 8);
  piVar11 = *(int **)(*param_4 + 0x10);
  if (*piVar11 == 0x3b) {
    piVar10 = *(int **)(piVar11 + 4);
    piVar11 = *(int **)(piVar11 + 2);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  bVar2 = pcVar6[1];
  if (bVar2 == 0x52) {
LAB_003dd8e0:
    lVar7 = *(long *)(param_1 + 0x100);
    if (lVar7 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *(undefined8 *)(param_1 + 0x100) = 0;
      lVar7 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar7 + 1;
    *(undefined1 *)(param_1 + lVar7) = 0x28;
    *(undefined1 *)(param_1 + 0x108) = 0x28;
    FUN_003dd590(param_1,param_2,piVar11);
    pcVar6 = "...";
    FUN_003dd4d0(param_1,param_2,uVar9);
    lVar7 = *(long *)(param_1 + 0x100);
    do {
      cVar4 = *pcVar6;
      if (lVar7 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar7 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar5 = lVar7 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      pcVar6 = pcVar6 + 1;
      *(char *)(param_1 + lVar7) = cVar4;
      *(char *)(param_1 + 0x108) = cVar4;
      lVar7 = lVar5;
    } while (pcVar6 != "");
    FUN_003dd4d0(param_1,param_2,uVar9);
  }
  else {
    if (bVar2 < 0x53) {
      if (bVar2 != 0x4c) goto LAB_003dd8b0;
      goto LAB_003dd8e0;
    }
    if (bVar2 != 0x6c) {
      if (bVar2 == 0x72) {
        lVar5 = *(long *)(param_1 + 0x100);
        lVar7 = lVar5 + 1;
        if (lVar5 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar7 = 1;
          lVar5 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        *(long *)(param_1 + 0x100) = lVar7;
        *(undefined1 *)(param_1 + lVar5) = 0x28;
        *(undefined1 *)(param_1 + 0x108) = 0x28;
        FUN_003dd590(param_1,param_2,piVar11);
        puVar8 = &DAT_004308f0;
        FUN_003dd4d0(param_1,param_2,uVar9);
        lVar7 = *(long *)(param_1 + 0x100);
        do {
          uVar3 = *puVar8;
          if (lVar7 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar5 = 1;
            lVar7 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          else {
            lVar5 = lVar7 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar5;
          puVar8 = puVar8 + 1;
          *(undefined1 *)(param_1 + lVar7) = uVar3;
          *(undefined1 *)(param_1 + 0x108) = uVar3;
          lVar7 = lVar5;
        } while (puVar8 != &UNK_004308f4);
      }
      goto LAB_003dd8b0;
    }
    puVar8 = &DAT_004308e8;
    lVar7 = *(long *)(param_1 + 0x100);
    do {
      uVar3 = *puVar8;
      if (lVar7 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar5 = 1;
        lVar7 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar5 = lVar7 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar5;
      puVar8 = puVar8 + 1;
      *(undefined1 *)(param_1 + lVar7) = uVar3;
      *(undefined1 *)(param_1 + 0x108) = uVar3;
      lVar7 = lVar5;
    } while (puVar8 != &UNK_004308ec);
    FUN_003dd4d0(param_1,param_2,uVar9);
    piVar10 = piVar11;
  }
  FUN_003dd590(param_1,param_2,piVar10);
  lVar5 = *(long *)(param_1 + 0x100);
  lVar7 = lVar5 + 1;
  if (lVar5 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    lVar7 = 1;
    lVar5 = 0;
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
  }
  *(long *)(param_1 + 0x100) = lVar7;
  *(undefined1 *)(param_1 + lVar5) = 0x29;
  *(undefined1 *)(param_1 + 0x108) = 0x29;
LAB_003dd8b0:
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  return 1;
}

