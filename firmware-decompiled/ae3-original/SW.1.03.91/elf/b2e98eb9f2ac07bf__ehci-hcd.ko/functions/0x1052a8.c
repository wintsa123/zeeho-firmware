// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001052a8
// address: 0x1052a8
// body: available
// range: 0x1052a8-0x1053fb inclusive
// range: 0x105400-0x10548b inclusive
// range: 0x105490-0x1054af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001052a8(long param_1,uint *param_2)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  
  _mcount();
  uVar9 = (ulong)*(ushort *)((long)param_2 + 0x76);
  uVar10 = *(uint *)(param_1 + 0x128);
  uVar11 = (uint)(ushort)param_2[0x1d];
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  if (*(ushort *)((long)param_2 + 0x76) < uVar10) {
    do {
      while( true ) {
        puVar8 = (uint *)(*(long *)(param_1 + 0x158) + uVar9 * 8);
        puVar6 = *(uint **)(*(long *)(param_1 + 0x158) + uVar9 * 8);
        puVar7 = (uint *)(*(long *)(param_1 + 0x130) + uVar9 * 4);
        if (puVar6 == (uint *)0x0) break;
        uVar4 = *(uint *)(*(long *)(param_1 + 0x130) + uVar9 * 4) & 6;
        if (uVar4 == 2) {
LAB_0010540c:
          if (puVar6 != param_2) {
            uVar3 = (ushort)puVar6[0x1d];
            while ((ushort)param_2[0x1d] <= uVar3) {
              puVar8 = puVar6 + 4;
              puVar7 = *(uint **)puVar6;
              puVar6 = *(uint **)(puVar6 + 4);
              if (puVar6 == (uint *)0x0) goto LAB_0010536c;
              if (param_2 == puVar6) goto LAB_00105370;
              uVar3 = (ushort)puVar6[0x1d];
            }
            *(uint **)(param_2 + 4) = puVar6;
            **(uint **)param_2 = *puVar7;
            goto LAB_00105460;
          }
        }
        else {
          puVar7 = puVar6;
          if (uVar4 == 2) goto LAB_00105358;
          while( true ) {
            if (uVar4 == 6) {
              puVar8 = puVar7 + 4;
              goto LAB_00105334;
            }
            if (uVar4 == 0) break;
            puVar8 = puVar7 + 0xc;
            puVar6 = puVar7;
            if (uVar4 != 2) goto LAB_00105334;
            while( true ) {
              puVar7 = *(uint **)puVar6;
LAB_00105334:
              puVar6 = *(uint **)puVar8;
              if (puVar6 == (uint *)0x0) goto LAB_0010536c;
LAB_0010533c:
              uVar4 = *puVar7 & 6;
              if (uVar4 == 2) goto LAB_0010540c;
              puVar7 = puVar6;
              if (uVar4 != 2) break;
LAB_00105358:
              puVar8 = puVar6 + 4;
            }
          }
          puVar8 = puVar7 + 0x1a;
          puVar6 = *(uint **)puVar8;
          if (puVar6 != (uint *)0x0) goto LAB_0010533c;
LAB_0010536c:
          if (param_2 != (uint *)0x0) goto LAB_00105490;
        }
LAB_00105370:
        uVar4 = (int)uVar9 + uVar11;
        uVar9 = (ulong)uVar4;
        if (uVar10 <= uVar4) goto LAB_0010537c;
      }
      if (param_2 == (uint *)0x0) goto LAB_00105370;
LAB_00105490:
      param_2[4] = 0;
      param_2[5] = 0;
LAB_00105460:
      DataSynchronizationBarrier(3,2,0);
      *(uint **)puVar8 = param_2;
      uVar4 = (int)uVar9 + uVar11;
      uVar9 = (ulong)uVar4;
      *puVar7 = (uint)*(long *)(param_2 + 2) & 0xffffffe0 | 2;
      uVar10 = *(uint *)(param_1 + 0x128);
    } while (uVar4 < uVar10);
  }
LAB_0010537c:
  bVar2 = *(byte *)((long)param_2 + 0x7d);
  *(undefined1 *)((long)param_2 + 0x85) = 0;
  *(undefined1 *)(param_2 + 0x21) = 1;
  *(undefined1 *)((long)param_2 + 0x86) = 0;
  if (bVar2 == 0) {
    uVar11 = (uint)*(byte *)((long)param_2 + 0x7a) << 3;
  }
  else {
    uVar11 = 0;
    if (bVar2 != 0) {
      uVar11 = ((uint)*(byte *)((long)param_2 + 0x7a) + (uint)*(byte *)((long)param_2 + 0x7b)) /
               (uint)bVar2;
    }
  }
  *(uint *)(param_1 + -0x1b8) = uVar11 + *(int *)(param_1 + -0x1b8);
  lVar5 = *(long *)(param_1 + 0x140);
  *(uint **)(lVar5 + 8) = param_2 + 10;
  *(long *)(param_2 + 10) = lVar5;
  *(long *)(param_2 + 0xc) = param_1 + 0x140;
  *(uint **)(param_1 + 0x140) = param_2 + 10;
  iVar1 = *(int *)(param_1 + 0x198);
  *(int *)(param_1 + 0x198) = iVar1 + 1;
  *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
  if (iVar1 == 0) {
    FUN_00105240(param_1);
  }
  return;
}

