// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock 的调用。
// rea decompile_all
// name: FUN_00100d80
// address: 0x100d80
// body: available
// range: 0x100d80-0x100e9b inclusive
// range: 0x100ea0-0x10116b inclusive
// range: 0x101170-0x101193 inclusive
// range: 0x101198-0x1011d3 inclusive
// range: 0x1011d8-0x10129b inclusive
// range: 0x1012a0-0x1013a3 inclusive
// range: 0x1013a8-0x101403 inclusive
// range: 0x101408-0x101423 inclusive
// range: 0x101428-0x101443 inclusive
// range: 0x101448-0x1014bb inclusive
// range: 0x1014c0-0x1014d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00100d80(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  long lVar7;
  uint *puVar8;
  int iVar9;
  undefined *puVar10;
  undefined *puVar11;
  byte bVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  long unaff_x21;
  uint uVar21;
  long lVar22;
  long *plVar23;
  undefined1 local_9;
  undefined4 local_8;
  undefined4 uStack_4;
  
  _mcount();
  _raw_spin_lock((long)param_2 + 0x3c);
  uVar3 = *(uint *)(param_2[2] + 0x88);
  DataSynchronizationBarrier(3,1,0);
  uVar4 = *(uint *)(param_2[2] + 0x34);
  DataSynchronizationBarrier(3,1,0);
  if (*(int *)((long)param_2 + 0x1e4) != 0) {
    if ((uVar4 >> 0x1e & 1) != 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(param_2[2] + 0x38) = 0x40000000;
      bVar5 = false;
      iVar9 = 0;
      uVar21 = 0;
      mmc_detect_change(*param_2,0x7d);
      goto LAB_00100e60;
    }
    if ((int)uVar4 < 0) {
      DataSynchronizationBarrier(3,2,0);
      *(undefined4 *)(param_2[2] + 0x38) = 0x80000000;
      bVar5 = false;
      iVar9 = 0;
      uVar21 = 0;
      mmc_detect_change(*param_2,0xd);
      goto LAB_00100e60;
    }
  }
  unaff_x21 = param_2[0xf];
  if (unaff_x21 == 0) {
LAB_00100e2c:
    bVar12 = 0;
  }
  else {
    if ((uVar3 >> 1 & 1) != 0) {
      *(undefined1 *)(param_2 + 0xc) = 0;
    }
    uVar21 = uVar4 | *(uint *)((long)param_2 + 0x44);
    *(uint *)((long)param_2 + 0x44) = uVar21;
    if ((uVar21 & 0x104) == 0x100) {
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(param_2[2] + 0x30) = *(uint *)(param_2 + 9) | *(uint *)((long)param_2 + 0x1e4) | 4;
      goto LAB_00100e2c;
    }
    bVar12 = 1;
    if ((uVar21 & 0xbbc2) == 0) {
      if ((uVar21 & 0x440c) == 0) goto LAB_00100e2c;
      bVar12 = *(byte *)(param_2 + 0xc) ^ 1;
    }
  }
  uVar21 = uVar4 >> 0x10 & 1;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_2[2] + 0x38) = uVar4;
  DataSynchronizationBarrier(3,2,0);
  lVar7 = param_2[2];
  *(uint *)(lVar7 + 0x88) = uVar3;
  if (bVar12 == 0) {
    bVar5 = false;
    iVar9 = 0;
    goto LAB_00100e60;
  }
  plVar23 = (long *)param_2[0xf];
  uVar3 = *(uint *)((long)param_2 + 0x44);
  lVar1 = *plVar23;
  puVar2 = (undefined4 *)plVar23[1];
  local_9 = 0;
  local_8 = 0;
  uStack_4 = 0;
  lVar22 = plVar23[2];
  if ((uVar3 & 0xbbc2) == 0) {
    if ((lVar1 == 0) || (param_2[0x5d] != 0)) {
      if (((uint)puVar2[6] >> 1 & 1) == 0) {
        DataSynchronizationBarrier(3,1,0);
        puVar2[2] = *(undefined4 *)(lVar7 + 0x20);
      }
      else {
        DataSynchronizationBarrier(3,1,0);
        puVar2[2] = *(undefined4 *)(lVar7 + 0x2c);
        DataSynchronizationBarrier(3,1,0);
        puVar2[3] = *(undefined4 *)(param_2[2] + 0x28);
        DataSynchronizationBarrier(3,1,0);
        puVar2[4] = *(undefined4 *)(param_2[2] + 0x24);
        DataSynchronizationBarrier(3,1,0);
        puVar2[5] = *(undefined4 *)(param_2[2] + 0x20);
      }
      if (lVar22 == 0) {
        if ((((uint)puVar2[6] >> 3 & 1) != 0) && ((*(uint *)(param_2 + 0x3d) & 1) == 0))
        goto LAB_001012b0;
      }
      else {
        *(int *)(lVar22 + 0x18) = *(int *)(lVar22 + 0xc) * *(int *)(lVar22 + 8);
        if ((lVar1 != 0) && ((code *)param_2[0x5d] != (code *)0x0)) {
          (*(code *)param_2[0x5d])(param_2,0,0,lVar1 + 8);
        }
        if ((((uint)puVar2[6] >> 3 & 1) == 0) || ((*(uint *)(param_2 + 0x3d) & 1) != 0)) {
LAB_00100f9c:
          if ((((*(uint *)(lVar22 + 0x14) >> 8 & 1) == 0) || ((*(uint *)(param_2 + 0x3d) & 1) != 0))
             || (((code *)param_2[0x3b] != (code *)0x0 &&
                 (cVar6 = (*(code *)param_2[0x3b])(param_2), cVar6 == '\0')))) goto LAB_00100fe0;
        }
        else {
LAB_001012b0:
          if (((code *)param_2[0x3b] != (code *)0x0) &&
             (cVar6 = (*(code *)param_2[0x3b])(param_2), cVar6 == '\0')) {
            if (lVar22 == 0) goto LAB_00100fe0;
            goto LAB_00100f9c;
          }
        }
        DataSynchronizationBarrier(3,1,0);
        if ((*(uint *)(param_2[2] + 0x3c) >> 9 & 1) != 0) {
          param_2[0x10] = param_2[0xf];
        }
      }
LAB_00100fe0:
      if ((int)param_2[0x3e] != 0) {
        printk("%d,end\n");
      }
LAB_00100fe8:
      *(undefined4 *)(param_2 + 0x3e) = 0;
      *(undefined4 *)(param_2 + 0x41) = 0;
      *(undefined4 *)((long)param_2 + 0x20c) = 0;
LAB_00100ff4:
      if (lVar22 != 0) {
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(param_2[2] + 0x88) = 0x337;
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(param_2[2] + 0x8c) = 0;
        DataSynchronizationBarrier(3,2,0);
        puVar8 = (uint *)param_2[2];
        puVar8[0x20] = 0;
        uVar3 = *puVar8;
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)param_2[2] = uVar3 | 4;
        uVar3 = uVar3 & 0xffffffdf;
        DataSynchronizationBarrier(3,2,0);
        *(uint *)param_2[2] = uVar3 | 4;
        DataSynchronizationBarrier(3,2,0);
        *(uint *)param_2[2] = uVar3 | 6;
        lVar7 = *(long *)*param_2;
        if ((lVar7 == 0) || (puVar10 = *(undefined **)(lVar7 + 0x218), puVar10 == (undefined *)0x0))
        {
          puVar10 = &dummy_dma_ops;
        }
        if (*(code **)(puVar10 + 0x38) != (code *)0x0) {
          (**(code **)(puVar10 + 0x38))
                    (lVar7,*(undefined8 *)(lVar22 + 0x38),*(undefined4 *)(lVar22 + 0x30),
                     ((*(uint *)(lVar22 + 0x14) & 0x100) == 0) + '\x01',0);
        }
        *(undefined4 *)(lVar22 + 0x40) = 0;
        sunxi_mmc_uperf_stat(param_2,lVar22,param_2[0x10],0);
        if ((((code *)param_2[0x3a] == (code *)0x0) || (*(long *)(lVar22 + 0x38) == 0)) ||
           ((int)param_2[7] == 0)) {
          *(undefined4 *)(param_2 + 7) = 0;
        }
        else {
          (*(code *)param_2[0x3a])(param_2,0,0,0,*(undefined4 *)(lVar22 + 0x18),1,0);
          *(undefined4 *)(param_2 + 7) = 0;
        }
      }
      goto LAB_001010d8;
    }
    if ((uVar3 >> 2 & 1) == 0) {
      if ((uVar3 & 0x4008) != 0) {
        DataSynchronizationBarrier(3,1,0);
        puVar2[2] = *(undefined4 *)(lVar7 + 0x20);
        *(int *)(lVar22 + 0x18) = *(int *)(lVar22 + 0xc) * *(int *)(lVar22 + 8);
        if (((((lVar22 != 0) && ((*(uint *)(lVar22 + 0x14) >> 8 & 1) != 0)) &&
             ((*(uint *)(param_2 + 0x3d) & 1) == 0)) &&
            (((code *)param_2[0x3b] == (code *)0x0 ||
             (cVar6 = (*(code *)param_2[0x3b])(param_2), cVar6 != '\0')))) &&
           (DataSynchronizationBarrier(3,1,0), (*(uint *)(param_2[2] + 0x3c) >> 9 & 1) != 0)) {
          param_2[0x10] = param_2[0xf];
        }
        goto LAB_00100fe8;
      }
      goto LAB_00100ff4;
    }
    DataSynchronizationBarrier(3,1,0);
    bVar5 = true;
    *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(lVar7 + 0x20);
  }
  else {
    if (lVar22 == 0) {
      puVar10 = &DAT_0010dbe8;
    }
    else if ((*(uint *)(lVar22 + 0x14) >> 8 & 1) == 0) {
      puVar10 = &DAT_0010dbf8;
    }
    else {
      puVar10 = &DAT_0010dbf0;
    }
    if ((uVar3 >> 1 & 1) == 0) {
      puVar13 = &DAT_0010dbe8;
    }
    else {
      puVar13 = &DAT_0010dc00;
    }
    if ((uVar3 >> 6 & 1) == 0) {
      puVar14 = &DAT_0010dbe8;
    }
    else {
      puVar14 = &DAT_0010dc08;
    }
    if ((uVar3 >> 7 & 1) == 0) {
      puVar15 = &DAT_0010dbe8;
    }
    else {
      puVar15 = &DAT_0010dc10;
    }
    if ((uVar3 >> 8 & 1) == 0) {
      puVar16 = &DAT_0010dbe8;
    }
    else {
      puVar16 = &DAT_0010dc18;
    }
    if ((uVar3 >> 9 & 1) == 0) {
      puVar17 = &DAT_0010dbe8;
    }
    else {
      puVar17 = &DAT_0010dc20;
    }
    if ((uVar3 >> 0xb & 1) == 0) {
      puVar18 = &DAT_0010dbe8;
    }
    else {
      puVar18 = &DAT_0010dc28;
    }
    if ((uVar3 >> 0xc & 1) == 0) {
      puVar19 = &DAT_0010dbe8;
    }
    else {
      puVar19 = &DAT_0010dc30;
    }
    if ((uVar3 >> 0xd & 1) == 0) {
      puVar20 = &DAT_0010dbe8;
    }
    else {
      puVar20 = &DAT_0010dc38;
    }
    if ((uVar3 >> 0xf & 1) == 0) {
      puVar11 = &DAT_0010dbe8;
    }
    else {
      puVar11 = &DAT_0010dc40;
    }
    dev_err(*(undefined8 *)*param_2,"smc %d p%d err, cmd %d,%s%s%s%s%s%s%s%s%s%s !!\n",
            *(undefined4 *)((undefined8 *)*param_2 + 0x57),(int)param_2[0x3c],*puVar2,puVar10,
            puVar13,puVar14,puVar15,puVar16,puVar17,puVar18,puVar19,puVar20,puVar11);
    if (!((*(uint *)(param_2 + 0x3d) & 8) == 0 || lVar22 == 0)) {
LAB_00101270:
      param_2[0x11] = (long)plVar23;
      *(uint *)((long)param_2 + 500) = *(uint *)((long)param_2 + 0x44) & 0xbbc2;
      goto LAB_00100ff4;
    }
    if ((*(uint *)(param_2 + 0x3d) >> 8 & 1) != 0) {
      if (lVar22 != 0) {
        *(undefined4 *)(plVar23[1] + 0x20) = 0xffffff92;
        goto LAB_00101384;
      }
      goto LAB_00101270;
    }
    *(undefined4 *)(plVar23[1] + 0x20) = 0xffffff92;
    if (lVar22 != 0) {
LAB_00101384:
      *(undefined4 *)(lVar22 + 0x10) = 0xffffff92;
      param_2[0x12] = (long)plVar23;
      lVar7 = plVar23[3];
      if (lVar7 == 0) goto LAB_00100ff4;
LAB_00101398:
      *(undefined4 *)(lVar7 + 0x20) = 0xffffff92;
      goto LAB_00100ff4;
    }
    lVar7 = plVar23[3];
    if (lVar7 != 0) goto LAB_00101398;
LAB_001010d8:
    bVar5 = false;
  }
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_2[2] + 0x30) = *(uint *)(param_2 + 9) | *(uint *)((long)param_2 + 0x1e4);
  DataSynchronizationBarrier(3,2,0);
  puVar8 = (uint *)param_2[2];
  puVar8[0xe] = 0xffff;
  if (*(int *)((long)param_2 + 0x1e4) != 0) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)param_2[2] = *puVar8 | 0x100;
  }
  *(undefined1 *)(param_2 + 0xc) = 0;
  *(undefined4 *)((long)param_2 + 0x44) = 0;
  param_2[0xf] = 0;
  if (bVar5) {
    bVar5 = false;
    FUN_001001d0(*param_2,puVar2,&uStack_4,&local_8,&local_9);
    param_2[0xf] = (long)plVar23;
    *(undefined1 *)(param_2 + 0xc) = local_9;
    iVar9 = 1;
    FUN_00100cd8(param_2,puVar2 + 1,uStack_4,local_8);
  }
  else {
    bVar5 = false;
    iVar9 = 3;
    if ((param_2[0x12] == 0) && (param_2[0x10] == 0)) {
      bVar5 = param_2[0x11] == 0;
      iVar9 = 2;
      if (!bVar5) {
        iVar9 = 3;
      }
    }
  }
LAB_00100e60:
  DataMemoryBarrier(2,2);
  _raw_spin_unlock((long)param_2 + 0x3c);
  if (bVar5) {
    FUN_00100c90(*param_2,unaff_x21);
  }
  if (uVar21 != 0) {
    lVar7 = *param_2;
    (**(code **)(*(long *)(lVar7 + 0x2c0) + 0x30))(lVar7,0);
    *(undefined1 *)(lVar7 + 0x460) = 1;
    if (*(long *)(lVar7 + 0x458) != 0) {
      wake_up_process();
    }
  }
  return (iVar9 == 3) + '\x01';
}

