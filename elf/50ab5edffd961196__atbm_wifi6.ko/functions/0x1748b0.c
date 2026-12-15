// 功能：功能未能确认；可见对 _mcount、atbm_get_reg_deltagain 的调用。
// rea decompile_all
// name: FUN_001748b0
// address: 0x1748b0
// body: available
// range: 0x1748b0-0x174a43 inclusive
// range: 0x174a48-0x174d0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001748b0(long param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined *puVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uint local_e0 [4];
  undefined1 local_d0 [4];
  undefined1 local_cc;
  undefined1 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [3];
  byte local_9d;
  byte local_9c;
  byte local_9b;
  undefined1 local_80;
  undefined8 local_7f;
  undefined8 uStack_77;
  undefined8 local_6f;
  undefined8 uStack_67;
  undefined8 local_5f;
  undefined8 uStack_57;
  undefined8 local_4f;
  undefined8 uStack_47;
  undefined8 local_3f;
  undefined8 uStack_37;
  undefined8 local_2f;
  undefined8 uStack_27;
  undefined8 local_1f;
  undefined8 uStack_17;
  undefined8 local_f;
  undefined4 local_7;
  undefined2 local_3;
  undefined1 local_1;
  
  _mcount();
  local_c0 = 0;
  local_b8 = 0;
  bVar2 = *(byte *)(param_2 + 8);
  local_80 = 0;
  lVar12 = *(long *)(*(long *)(param_1 + 0x9e0) + 0x50);
  local_1 = 0;
  local_7f = 0;
  uStack_77 = 0;
  local_6f = 0;
  uStack_67 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_5f = 0;
  uStack_57 = 0;
  local_4f = 0;
  uStack_47 = 0;
  local_3f = 0;
  uStack_37 = 0;
  local_2f = 0;
  uStack_27 = 0;
  local_1f = 0;
  uStack_17 = 0;
  local_f = 0;
  local_7 = 0;
  local_3 = 0;
  atbm_get_reg_deltagain(auStack_a0);
  iVar7 = memcmp(&local_c0,auStack_a0,0x1c);
  if (iVar7 == 0) {
    iVar7 = wsm_read_mib(lVar12,0x103c,&local_c0,0x1c,0xffffffff);
    if (iVar7 != 0) {
      printk(&DAT_002c5010,atbm_log);
      return 0xffffffff;
    }
    printk(&DAT_002c48f0,atbm_log,local_c0._1_1_,local_c0._2_1_,local_c0._3_1_,local_c0._4_1_,
           local_c0._5_1_,local_c0._6_1_,local_c0._7_1_,(undefined1)local_b8,local_b8._1_1_,
           local_b8._2_1_,local_b8._3_1_,local_b8._4_1_,local_b8._5_1_,local_b8._6_1_);
    local_e0[0] = (uint)local_c0._3_1_;
    local_e0[1] = (uint)local_c0._4_1_;
    local_e0[2] = (uint)local_c0._5_1_;
    if (bVar2 == 0) {
      printk(&DAT_002c5030,atbm_log);
      return 0;
    }
  }
  else {
    printk(&DAT_002c4fe8,atbm_log,local_9d,local_9c,local_9b);
    local_e0[0] = (uint)local_9d;
    local_e0[1] = (uint)local_9c;
    local_e0[2] = (uint)local_9b;
    if (0x7f < local_9d) {
      local_e0[0] = local_e0[0] - 0x100;
    }
    if (0x7f < local_9c) {
      local_e0[1] = local_9c - 0x100;
    }
    if (0x7f < local_9b) {
      local_e0[2] = local_9b - 0x100;
    }
    if ((int)local_e0[0] < 0) {
      local_e0[0] = local_e0[0] + 0x20;
    }
    if ((int)local_e0[1] < 0) {
      local_e0[1] = local_e0[1] + 0x20;
    }
    if ((int)local_e0[2] < 0) {
      local_e0[2] = local_e0[2] + 0x20;
    }
    printk(&DAT_002c4fe8,atbm_log,local_e0[0],local_e0[1],local_e0[2]);
  }
  uVar1 = bVar2 - 0x100;
  if (bVar2 < 0x81) {
    uVar1 = (uint)bVar2;
  }
  uVar11 = 0;
  printk(&DAT_002c5060,atbm_log,uVar1);
  do {
    puVar6 = atbm_log;
    uVar8 = uVar11 & 0xffffffff;
    uVar13 = uVar1 + local_e0[uVar11];
    if ((int)local_e0[uVar11] < 0x10) {
      if ((int)uVar1 < 0) {
        if ((int)uVar13 < 0x81) {
          uVar9 = uVar13;
          if (-1 < (int)uVar13) goto LAB_00174b5c;
        }
        else {
          uVar9 = uVar13 - 0x100;
          if (-1 < (int)(uVar13 - 0x100)) goto LAB_00174c94;
        }
        uVar13 = uVar9 + 0x20;
        if ((int)uVar13 < 0x11) {
          uVar13 = 0x11;
        }
      }
      else if ((int)uVar13 < 0x81) {
        if (0xf < (int)uVar13) {
          uVar13 = 0xf;
        }
      }
      else {
        uVar13 = uVar13 - 0x100;
      }
    }
    else if ((int)uVar1 < 0) {
      if ((int)uVar13 < 0x81) {
        if ((int)uVar13 < 0x11) {
          uVar13 = 0x11;
        }
      }
      else if ((int)(uVar13 - 0x100) < 0x11) {
        uVar13 = 0x11;
      }
      else {
LAB_00174c94:
        uVar9 = uVar13 - 0x100;
        uVar13 = uVar13 - 0x200;
        if ((int)uVar9 < 0x81) {
          uVar13 = uVar9;
        }
      }
    }
    else {
      uVar9 = uVar13 - 0x100;
      if ((int)uVar13 < 0x81) {
        uVar9 = uVar13;
      }
      uVar13 = uVar9;
      if ((0x1f < (int)uVar9) && (uVar13 = uVar9 - 0x20, 0xf < (int)uVar13)) {
        uVar13 = 0xf;
      }
    }
LAB_00174b5c:
    local_e0[uVar11 + 4] = uVar13;
    uVar11 = uVar11 + 1;
    printk(&DAT_002c5080,puVar6,uVar13,uVar8,uVar13,uVar1);
    if (uVar11 == 3) {
      uVar10 = 0;
      local_9d = local_d0[0];
      iVar7 = *(int *)(param_2 + 4);
      local_9c = local_cc;
      local_9b = local_c8;
      printk(&DAT_002c50c0,atbm_log,&local_80);
      atbm_set_reg_deltagain(auStack_a0);
      if (iVar7 == 1) {
        uVar3 = *(undefined1 *)(lVar12 + 0x1423);
        uVar4 = *(undefined1 *)(lVar12 + 0x1424);
        uVar5 = *(undefined1 *)(lVar12 + 0x1425);
        *(undefined1 *)(lVar12 + 0x1423) = local_d0[0];
        *(undefined1 *)(lVar12 + 0x1424) = local_cc;
        *(undefined1 *)(lVar12 + 0x1425) = local_c8;
        iVar7 = atbm_save_efuse(lVar12,lVar12 + 0x1420);
        uVar10 = 0;
        if (iVar7 != 0) {
          uVar10 = 0xffffffea;
          printk(&DAT_002c50d0,atbm_log,"atbm_dev_set_efuse_gain_compensation_value",iVar7);
          *(undefined1 *)(lVar12 + 0x1423) = uVar3;
          *(undefined1 *)(lVar12 + 0x1424) = uVar4;
          *(undefined1 *)(lVar12 + 0x1425) = uVar5;
        }
        printk(&DAT_002c50f8,atbm_log,*(undefined1 *)(lVar12 + 0x1422),
               *(undefined1 *)(lVar12 + 0x1423),*(undefined1 *)(lVar12 + 0x1424),
               *(undefined1 *)(lVar12 + 0x1425),*(undefined1 *)(lVar12 + 0x1429),
               *(undefined1 *)(lVar12 + 0x142a),*(undefined1 *)(lVar12 + 0x142b),
               *(undefined1 *)(lVar12 + 0x142c),*(undefined1 *)(lVar12 + 0x142d),
               *(undefined1 *)(lVar12 + 0x142e));
      }
      return uVar10;
    }
  } while( true );
}

