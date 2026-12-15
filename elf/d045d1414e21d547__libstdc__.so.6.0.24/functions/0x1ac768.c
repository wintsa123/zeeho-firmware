// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x138 处的操作。
// rea decompile_all
// name: FUN_001ac768
// address: 0x1ac768
// body: available
// range: 0x1ac768-0x1acabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ac768(long param_1,undefined4 param_2,long param_3,long *param_4)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  int *piVar9;
  int *piVar10;
  
  pcVar5 = (char *)**(undefined8 **)(param_3 + 8);
  if (*pcVar5 != 'f') {
    return 0;
  }
  piVar9 = (int *)0x0;
  uVar8 = *(undefined8 *)(*param_4 + 8);
  piVar10 = *(int **)(*param_4 + 0x10);
  if (*piVar10 == 0x3b) {
    piVar9 = *(int **)(piVar10 + 4);
    piVar10 = *(int **)(piVar10 + 2);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  bVar2 = pcVar5[1];
  if (bVar2 == 0x52) {
LAB_001ac9d0:
    lVar6 = *(long *)(param_1 + 0x100);
    if (lVar6 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      *(undefined8 *)(param_1 + 0x100) = 0;
      lVar6 = 0;
      *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
    }
    *(long *)(param_1 + 0x100) = lVar6 + 1;
    *(undefined1 *)(param_1 + lVar6) = 0x28;
    *(undefined1 *)(param_1 + 0x108) = 0x28;
    FUN_001ac680(param_1,param_2,piVar10);
    puVar7 = &DAT_0025a020;
    FUN_001ac5c0(param_1,param_2,uVar8);
    lVar6 = *(long *)(param_1 + 0x100);
    do {
      uVar3 = *puVar7;
      if (lVar6 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar4 = 1;
        lVar6 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar4 = lVar6 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar4;
      puVar7 = puVar7 + 1;
      *(undefined1 *)(param_1 + lVar6) = uVar3;
      *(undefined1 *)(param_1 + 0x108) = uVar3;
      lVar6 = lVar4;
    } while (puVar7 != &UNK_0025a023);
    FUN_001ac5c0(param_1,param_2,uVar8);
  }
  else {
    if (bVar2 < 0x53) {
      if (bVar2 != 0x4c) goto LAB_001ac9a0;
      goto LAB_001ac9d0;
    }
    if (bVar2 != 0x6c) {
      if (bVar2 == 0x72) {
        lVar4 = *(long *)(param_1 + 0x100);
        lVar6 = lVar4 + 1;
        if (lVar4 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar6 = 1;
          lVar4 = 0;
          *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
        }
        *(long *)(param_1 + 0x100) = lVar6;
        *(undefined1 *)(param_1 + lVar4) = 0x28;
        *(undefined1 *)(param_1 + 0x108) = 0x28;
        FUN_001ac680(param_1,param_2,piVar10);
        puVar7 = &DAT_0025a150;
        FUN_001ac5c0(param_1,param_2,uVar8);
        lVar6 = *(long *)(param_1 + 0x100);
        do {
          uVar3 = *puVar7;
          if (lVar6 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar4 = 1;
            lVar6 = 0;
            *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
          }
          else {
            lVar4 = lVar6 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar4;
          puVar7 = puVar7 + 1;
          *(undefined1 *)(param_1 + lVar6) = uVar3;
          *(undefined1 *)(param_1 + 0x108) = uVar3;
          lVar6 = lVar4;
        } while (puVar7 != &UNK_0025a154);
      }
      goto LAB_001ac9a0;
    }
    puVar7 = &DAT_0025a148;
    lVar6 = *(long *)(param_1 + 0x100);
    do {
      uVar3 = *puVar7;
      if (lVar6 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar4 = 1;
        lVar6 = 0;
        *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
      }
      else {
        lVar4 = lVar6 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar4;
      puVar7 = puVar7 + 1;
      *(undefined1 *)(param_1 + lVar6) = uVar3;
      *(undefined1 *)(param_1 + 0x108) = uVar3;
      lVar6 = lVar4;
    } while (puVar7 != &UNK_0025a14c);
    FUN_001ac5c0(param_1,param_2,uVar8);
    piVar9 = piVar10;
  }
  FUN_001ac680(param_1,param_2,piVar9);
  lVar4 = *(long *)(param_1 + 0x100);
  lVar6 = lVar4 + 1;
  if (lVar4 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
    lVar6 = 1;
    lVar4 = 0;
    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
  }
  *(long *)(param_1 + 0x100) = lVar6;
  *(undefined1 *)(param_1 + lVar4) = 0x29;
  *(undefined1 *)(param_1 + 0x108) = 0x29;
LAB_001ac9a0:
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  return 1;
}

