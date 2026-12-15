// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_00108370
// address: 0x108370
// body: available
// range: 0x108370-0x108513 inclusive
// range: 0x108518-0x10852b inclusive
// range: 0x108530-0x108593 inclusive
// range: 0x108598-0x1085e3 inclusive
// range: 0x1085e8-0x10861f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108370(long param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  long *plVar9;
  uint *puVar10;
  ulong uVar11;
  uint uVar12;
  
  _mcount();
  if ((char)param_2[0x21] == '\x01') {
    puVar1 = param_2 + 0x10;
    if (puVar1 != *(uint **)(param_2 + 0x10)) {
      lVar4 = *(long *)(param_2 + 0x10);
      plVar9 = *(long **)(param_2 + 0x12);
      *(long **)(lVar4 + 8) = plVar9;
      *plVar9 = lVar4;
      *(uint **)(param_2 + 0x10) = puVar1;
      *(uint **)(param_2 + 0x12) = puVar1;
    }
    uVar11 = (ulong)*(ushort *)((long)param_2 + 0x76);
    uVar8 = *(uint *)(param_1 + 0x128);
    uVar12 = (uint)(ushort)param_2[0x1d];
    if (uVar12 == 0) {
      uVar12 = 1;
    }
    if (*(ushort *)((long)param_2 + 0x76) < uVar8) {
LAB_001083e4:
      do {
        puVar10 = (uint *)(*(long *)(param_1 + 0x158) + uVar11 * 8);
        puVar3 = *(uint **)(*(long *)(param_1 + 0x158) + uVar11 * 8);
        puVar6 = (uint *)(*(long *)(param_1 + 0x130) + uVar11 * 4);
        while (puVar7 = puVar3, puVar7 != (uint *)0x0) {
          if (param_2 == puVar7) {
            uVar8 = *puVar6 & 6;
            if ((uVar8 == 2) || (uVar8 == 6)) {
              *(long *)puVar10 = *(long *)(puVar7 + 4);
              if ((*(byte *)(param_1 + 0x2b5) >> 1 & 1) == 0) goto LAB_00108568;
LAB_001085ac:
              uVar8 = *puVar6 & 6;
              if (uVar8 == 2) {
                uVar8 = **(uint **)puVar7;
                if (uVar8 != 1) goto LAB_0010857c;
              }
              else if (*puVar7 != 1) goto LAB_00108570;
              uVar8 = (uint)*(undefined8 *)(*(long *)(param_1 + 0xf0) + 8);
            }
            else {
              puVar3 = puVar7 + 0x1a;
              if (uVar8 != 0) {
                puVar3 = puVar7 + 0xc;
              }
              *(long *)puVar10 = *(long *)puVar3;
              if ((*(byte *)(param_1 + 0x2b5) >> 1 & 1) != 0) goto LAB_001085ac;
LAB_00108568:
              uVar8 = *puVar6 & 6;
LAB_00108570:
              if (uVar8 == 2) {
                uVar8 = **(uint **)puVar7;
              }
              else {
                uVar8 = *puVar7;
              }
            }
LAB_0010857c:
            *puVar6 = uVar8;
            uVar2 = (int)uVar11 + uVar12;
            uVar11 = (ulong)uVar2;
            uVar8 = *(uint *)(param_1 + 0x128);
            if (uVar2 < uVar8) goto LAB_001083e4;
            goto LAB_00108448;
          }
          uVar2 = *puVar6 & 6;
          if (uVar2 == 2) {
            puVar10 = puVar7 + 4;
LAB_00108430:
            puVar7 = *(uint **)puVar7;
          }
          else if (uVar2 == 6) {
            puVar10 = puVar7 + 4;
          }
          else if (uVar2 == 0) {
            puVar10 = puVar7 + 0x1a;
          }
          else {
            puVar10 = puVar7 + 0xc;
            if (uVar2 == 2) goto LAB_00108430;
          }
          puVar6 = puVar7;
          puVar3 = *(uint **)puVar10;
        }
        uVar2 = (int)uVar11 + uVar12;
        uVar11 = (ulong)uVar2;
      } while (uVar2 < uVar8);
    }
LAB_00108448:
    bVar5 = *(byte *)((long)param_2 + 0x7d);
    if (bVar5 == 0) {
      uVar12 = (uint)*(byte *)((long)param_2 + 0x7a) << 3;
    }
    else {
      uVar12 = 0;
      if (bVar5 != 0) {
        uVar12 = ((uint)*(byte *)((long)param_2 + 0x7a) + (uint)*(byte *)((long)param_2 + 0x7b)) /
                 (uint)bVar5;
      }
    }
    *(uint *)(param_1 + -0x1b8) = *(int *)(param_1 + -0x1b8) - uVar12;
    *(undefined1 *)(param_2 + 0x21) = 2;
    param_2[4] = 0;
    param_2[5] = 0;
    if (param_2 == *(uint **)(param_1 + 0xe0)) {
      *(long *)(param_1 + 0xe0) = *(long *)(param_2 + 10) + -0x28;
    }
    lVar4 = *(long *)(param_2 + 10);
    plVar9 = *(long **)(param_2 + 0xc);
    *(long **)(lVar4 + 8) = plVar9;
    *plVar9 = lVar4;
    param_2[10] = 0x100;
    param_2[0xb] = 0xdead0000;
    *(undefined1 **)(param_2 + 0xc) = &DAT_dead000000000200;
    DataSynchronizationBarrier(3,2,0);
    param_2[0x20] = *(uint *)(param_1 + 0x184);
    plVar9 = *(long **)(param_1 + 0x178);
    *(uint **)(param_1 + 0x178) = puVar1;
    *(long *)(param_2 + 0x10) = param_1 + 0x170;
    *(long **)(param_2 + 0x12) = plVar9;
    *plVar9 = (long)puVar1;
    if ((*(byte *)(param_1 + 0xdc) >> 2 & 1) == 0) {
      if (*(uint *)(param_1 + 0xd8) < 2) {
        FUN_00107510(param_1);
      }
      else if (*(uint **)(param_1 + 0x170) == puVar1) {
        FUN_00101360(param_1,3,1);
        *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + 1;
      }
    }
  }
  return;
}

