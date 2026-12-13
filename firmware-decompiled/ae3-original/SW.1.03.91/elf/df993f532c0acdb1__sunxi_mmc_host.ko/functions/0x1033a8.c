// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001033a8
// address: 0x1033a8
// body: available
// range: 0x1033a8-0x103563 inclusive
// range: 0x103568-0x1035ab inclusive
// range: 0x1035b0-0x103693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001033a8(undefined8 *param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  
  _mcount();
  lVar14 = **(long **)(param_3 + 0x28);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(param_1[2] + 0x10) = *(undefined4 *)(param_3 + 8);
  DataSynchronizationBarrier(3,2,0);
  *(int *)(param_1[2] + 0x14) = *(int *)(param_3 + 8) * *(int *)(param_3 + 0xc);
  if ((code *)param_1[0xe] != (code *)0x0) {
    (*(code *)param_1[0xe])(param_1,param_2 + 0x340,param_3);
  }
  uVar8 = *(uint *)(param_3 + 0x30);
  puVar10 = (undefined8 *)*param_1;
  lVar15 = param_1[10];
  puVar7 = (uint *)param_1[0xb];
  if (uVar8 == 0) {
    lVar15 = -0x10;
  }
  else {
    iVar13 = 0;
    uVar12 = 0;
    do {
      uVar11 = -(uVar12 >> 0x1f) & 0xffffffe000000000 | uVar12 << 5;
      uVar3 = *(uint *)((long)puVar10 + 0x324);
      uVar4 = *(int *)(*(long *)(param_3 + 0x38) + uVar11 + 0xc) - 1;
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = uVar4 / uVar3;
      }
      uVar1 = uVar5 + 1;
      if (0 < (int)uVar1) {
        uVar8 = 0;
        do {
          uVar2 = (int)uVar12 + iVar13 + uVar8;
          uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
          *(undefined4 *)((long)puVar7 + uVar6) = 0x80000012;
          if (uVar8 == uVar5) {
            iVar9 = (uVar4 - uVar5 * uVar3) + 1;
          }
          else {
            iVar9 = *(int *)((long)puVar10 + 0x324);
          }
          *(int *)((long)puVar7 + uVar6 + 4) = iVar9;
          uVar2 = uVar8 * *(int *)((long)puVar10 + 0x324);
          uVar8 = uVar8 + 1;
          *(int *)((long)puVar7 + uVar6 + 8) =
               (int)((ulong)uVar2 + *(long *)(*(long *)(param_3 + 0x38) + uVar11 + 0x10) >>
                    (param_1[0x5f] & 0x3f));
          *(int *)((long)puVar7 + uVar6 + 0xc) =
               (int)(lVar15 + uVar6 + 0x10 >> (param_1[0x5f] & 0x3f));
        } while (uVar1 != uVar8);
        uVar8 = *(uint *)(param_3 + 0x30);
        iVar13 = uVar1 + iVar13;
      }
      uVar3 = (int)uVar12 + 1;
      uVar12 = (ulong)uVar3;
      iVar13 = iVar13 + -1;
    } while (uVar3 < uVar8);
    lVar15 = (long)(int)(iVar13 + uVar3) * 0x10 + -0x10;
    if ((int)(uint)*(ushort *)(puVar10 + 0x65) < (int)(iVar13 + uVar3)) {
      dev_err(*puVar10,"sg_len greater than max_segs\n");
    }
  }
  *puVar7 = *puVar7 | 8;
  *(uint *)((long)puVar7 + lVar15) = *(uint *)((long)puVar7 + lVar15) & 0xfffffffd | 4;
  DataSynchronizationBarrier(3,2,0);
  lVar15 = _jiffies + 0x3f;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  puVar7 = (uint *)param_1[2];
  *puVar7 = *(uint *)param_1[2] | 2;
  while (DataSynchronizationBarrier(3,1,0), (*puVar7 >> 1 & 1) != 0) {
    if (-1 < _jiffies - lVar15) {
      dev_err(*(undefined8 *)*param_1,"fatal err reset fifo timeout\n");
      break;
    }
    puVar7 = (uint *)param_1[2];
  }
  lVar15 = _jiffies + 0x3f;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  puVar7 = (uint *)param_1[2];
  *puVar7 = *(uint *)param_1[2] | 4;
  do {
    DataSynchronizationBarrier(3,1,0);
    if ((*puVar7 >> 2 & 1) == 0) {
LAB_001035cc:
      FUN_00102bb8(param_1,param_1 + 2);
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      *(uint *)param_1[2] = *(uint *)param_1[2] | 0x20;
      if ((*(uint *)(param_3 + 0x14) >> 8 & 1) == 0) {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(param_1[2] + 0x8c) = 2;
      }
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(param_1[2] + 0x80) = 0x82;
      if ((code *)param_1[0x5d] != (code *)0x0 && lVar14 != 0) {
        (*(code *)param_1[0x5d])(param_1,1,*(undefined4 *)(lVar14 + 4),0);
      }
      return;
    }
    if (-1 < _jiffies - lVar15) {
      dev_err(*(undefined8 *)*param_1,"fatal err reset dma interface timeout\n");
      goto LAB_001035cc;
    }
    puVar7 = (uint *)param_1[2];
  } while( true );
}

