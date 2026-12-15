// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0019baa8
// address: 0x19baa8
// body: available
// range: 0x19baa8-0x19be63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019baa8(long param_1,uint param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char *pcVar12;
  size_t sVar13;
  undefined1 *puVar14;
  char local_20 [32];
  
  if (param_3 == (undefined8 *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x130) == 0) {
    do {
      if (*(int *)(param_3 + 2) == 0) {
        piVar9 = (int *)param_3[1];
        iVar4 = *piVar9;
        if ((param_4 != 0) || (iVar3 = FUN_00193190(iVar4), iVar3 == 0)) {
          uVar10 = *(undefined8 *)(param_1 + 0x120);
          *(undefined4 *)(param_3 + 2) = 1;
          *(undefined8 *)(param_1 + 0x120) = param_3[3];
          if (iVar4 == 0x29) {
            FUN_0019b7f8(param_1,param_2,piVar9 + 4,*param_3);
            *(undefined8 *)(param_1 + 0x120) = uVar10;
            return;
          }
          if (iVar4 == 0x2a) {
            FUN_0019be68(param_1,param_2,piVar9 + 2,*param_3);
            *(undefined8 *)(param_1 + 0x120) = uVar10;
            return;
          }
          if (iVar4 == 2) {
            uVar7 = *(undefined8 *)(piVar9 + 2);
            uVar11 = *(undefined8 *)(param_1 + 0x128);
            *(undefined8 *)(param_1 + 0x128) = 0;
            FUN_0019afb8(param_1,param_2,uVar7);
            *(undefined8 *)(param_1 + 0x128) = uVar11;
            if ((param_2 >> 2 & 1) == 0) {
              puVar14 = &DAT_002355d0;
              lVar8 = *(long *)(param_1 + 0x100);
              do {
                uVar2 = *puVar14;
                if (lVar8 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                  lVar6 = 1;
                  lVar8 = 0;
                  *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
                }
                else {
                  lVar6 = lVar8 + 1;
                }
                *(long *)(param_1 + 0x100) = lVar6;
                puVar14 = puVar14 + 1;
                *(undefined1 *)(param_1 + lVar8) = uVar2;
                *(undefined1 *)(param_1 + 0x108) = uVar2;
                lVar8 = lVar6;
              } while (puVar14 != &DAT_002355d2);
            }
            else {
              lVar6 = *(long *)(param_1 + 0x100);
              lVar8 = lVar6 + 1;
              if (lVar6 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                lVar8 = 1;
                lVar6 = 0;
                *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
              }
              *(long *)(param_1 + 0x100) = lVar8;
              *(undefined1 *)(param_1 + lVar6) = 0x2e;
              *(undefined1 *)(param_1 + 0x108) = 0x2e;
            }
            piVar9 = *(int **)(param_3[1] + 0x10);
            iVar4 = *piVar9;
            if (iVar4 == 0x46) {
              pcVar12 = "{default arg#";
              lVar8 = *(long *)(param_1 + 0x100);
              do {
                cVar1 = *pcVar12;
                if (lVar8 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                  lVar6 = 1;
                  lVar8 = 0;
                  *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
                }
                else {
                  lVar6 = lVar8 + 1;
                }
                *(long *)(param_1 + 0x100) = lVar6;
                pcVar12 = pcVar12 + 1;
                *(char *)(param_1 + lVar8) = cVar1;
                *(char *)(param_1 + 0x108) = cVar1;
                lVar8 = lVar6;
              } while (pcVar12 != "");
              sprintf(local_20,"%d",(ulong)(piVar9[4] + 1));
              sVar5 = strlen(local_20);
              lVar8 = *(long *)(param_1 + 0x100);
              if (sVar5 != 0) {
                sVar13 = 0;
                lVar6 = lVar8;
                do {
                  cVar1 = local_20[sVar13];
                  if (lVar6 == 0xff) {
                    *(undefined1 *)(param_1 + 0xff) = 0;
                    (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                    lVar8 = 1;
                    lVar6 = 0;
                    *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
                  }
                  else {
                    lVar8 = lVar6 + 1;
                  }
                  *(long *)(param_1 + 0x100) = lVar8;
                  sVar13 = sVar13 + 1;
                  *(char *)(param_1 + lVar6) = cVar1;
                  *(char *)(param_1 + 0x108) = cVar1;
                  lVar6 = lVar8;
                } while (sVar5 != sVar13);
              }
              puVar14 = &DAT_002355e8;
              do {
                uVar2 = *puVar14;
                if (lVar8 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                  lVar6 = 1;
                  lVar8 = 0;
                  *(long *)(param_1 + 0x140) = *(long *)(param_1 + 0x140) + 1;
                }
                else {
                  lVar6 = lVar8 + 1;
                }
                *(long *)(param_1 + 0x100) = lVar6;
                puVar14 = puVar14 + 1;
                *(undefined1 *)(param_1 + lVar8) = uVar2;
                *(undefined1 *)(param_1 + 0x108) = uVar2;
                lVar8 = lVar6;
              } while (puVar14 != &UNK_002355eb);
              piVar9 = *(int **)(piVar9 + 2);
              iVar4 = *piVar9;
            }
            while (iVar4 = FUN_00193190(iVar4), iVar4 != 0) {
              piVar9 = *(int **)(piVar9 + 2);
              iVar4 = *piVar9;
            }
            FUN_0019afb8(param_1,param_2,piVar9);
            *(undefined8 *)(param_1 + 0x120) = uVar10;
            return;
          }
          FUN_0019b038(param_1,param_2,piVar9);
          *(undefined8 *)(param_1 + 0x120) = uVar10;
        }
      }
      param_3 = (undefined8 *)*param_3;
    } while ((param_3 != (undefined8 *)0x0) && (*(int *)(param_1 + 0x130) == 0));
  }
  return;
}

