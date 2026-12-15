// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004a6958
// address: 0x4a6958
// body: available
// range: 0x4a6958-0x4a6f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004a6958(long param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  uint local_180 [2];
  undefined8 auStack_178 [32];
  ulong local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  void *local_58;
  ulong local_50;
  int local_48;
  byte local_44;
  long local_40;
  long local_38;
  uint *local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_1 + 0x3f0) == 0) {
    return -1;
  }
  uVar11 = *(uint *)(param_1 + 0x3e0);
  if ((int)uVar11 < 0x11) {
    if (uVar11 == 0) {
      return -1;
    }
  }
  else {
    uVar11 = 0x10;
  }
  if ((int)(*(long **)(param_1 + 0xe0))[6] != 0) {
    return -1;
  }
  *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) & 0xfe;
  if (*(int *)(param_1 + 0x27c) != 0) {
    FUN_0041654c(param_1,2,"Already sched scanning");
    return 0;
  }
  iVar13 = 0;
  iVar6 = 0;
  for (plVar10 = (long *)**(long **)(param_1 + 0xe0); plVar10 != (long *)0x0;
      plVar10 = (long *)*plVar10) {
    iVar5 = FUN_0049bbe4(param_1,plVar10);
    if ((iVar5 == 0) && (*(int *)(plVar10 + 0x1a) == 0)) {
      iVar13 = 1;
    }
    else {
      iVar5 = FUN_0049bbe4(param_1,plVar10);
      if ((iVar5 == 0) && (plVar10[4] != 0)) {
        iVar6 = iVar6 + 1;
      }
    }
    iVar5 = FUN_0049bbe4(param_1,plVar10);
    if ((iVar5 == 0) && (*(int *)(plVar10 + 0x18) == 0x200)) {
      FUN_0041654c(param_1,2,"Use normal scan instead of sched_scan for WPS");
      return -1;
    }
  }
  if ((*(int *)(param_1 + 0x33c) < 3) &&
     ((iVar6 + iVar13 <= *(int *)(param_1 + 0x3dc) || ((int)uVar11 <= *(int *)(param_1 + 0x3dc)))))
  {
    FUN_0041654c(param_1,2,
                 "Use normal scan instead of sched_scan for initial scans (normal_scans=%d)");
    return -1;
  }
  memset(auStack_178,0,0x178);
  local_58 = (void *)FUN_004a6068(*(undefined4 *)(param_1 + 0x3f4),0x28);
  uVar2 = *(uint *)(param_1 + 0x268);
  if ((uVar2 & 0xfffffffd) == 0) {
    FUN_0049ca30(param_1,3);
  }
  puVar12 = *(undefined8 **)(param_1 + 0xdf8);
  if (puVar12 == (undefined8 *)0x0) {
    if (*(long **)(param_1 + 0x1c0) == (long *)0x0) {
LAB_004a6afc:
      FUN_0041654c(param_1,2,"Beginning of SSID list");
      *(uint *)(param_1 + 0x1c8) = uVar11 << 1;
      *(undefined4 *)(param_1 + 0x1cc) = 1;
      plVar10 = (long *)**(long **)(param_1 + 0xe0);
      *(long **)(param_1 + 0x1c0) = plVar10;
    }
    else {
      plVar10 = (long *)**(long **)(param_1 + 0xe0);
      do {
        if (plVar10 == (long *)0x0) goto LAB_004a6afc;
        bVar4 = *(long **)(param_1 + 0x1c0) != plVar10;
        plVar10 = (long *)*plVar10;
      } while (bVar4);
      if (plVar10 == (long *)0x0) goto LAB_004a6afc;
    }
    if (iVar13 != 0) {
      FUN_0041654c(param_1,2,"Add wildcard SSID to sched_scan");
      local_78 = local_78 + 1;
    }
    for (; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
      iVar6 = FUN_0049bbe4(param_1,plVar10);
      if (iVar6 == 0) {
        if (local_50 < *(uint *)(param_1 + 0x3f4)) {
          if (local_58 != (void *)0x0) {
            if ((plVar10[3] == 0) || (plVar10[4] == 0)) goto LAB_004a6d10;
            uVar7 = FUN_004151ec();
            FUN_0041654c(param_1,2,"add to filter ssid: %s",uVar7);
            memcpy((void *)((long)local_58 + local_50 * 0x28),(void *)plVar10[3],plVar10[4]);
            lVar8 = local_50 * 0x28;
            local_50 = local_50 + 1;
            *(long *)((long)local_58 + lVar8 + 0x20) = plVar10[4];
          }
        }
        else if (local_58 != (void *)0x0) {
LAB_004a6d10:
          if ((plVar10[3] != 0) && (plVar10[4] != 0)) {
            FUN_0041654c(param_1,2,"Not enough room for SSID filter for sched_scan - drop filter");
            free(local_58);
            local_58 = (void *)0x0;
            local_50 = 0;
          }
        }
        if (((*(int *)(plVar10 + 0x1a) != 0) && (plVar10[3] != 0)) && (plVar10[4] != 0)) {
          if (local_78 == uVar11) goto LAB_004a6c84;
          uVar7 = FUN_004151ec();
          FUN_0041654c(param_1,2,"add to active scan ssid: %s",uVar7);
          uVar1 = local_78 + 1;
          auStack_178[local_78 * 2] = plVar10[3];
          auStack_178[local_78 * 2 + 1] = plVar10[4];
          local_78 = uVar1;
          if (uVar11 <= uVar1) {
            *(long **)(param_1 + 0x1c0) = plVar10;
            goto LAB_004a6c78;
          }
        }
      }
      *(long **)(param_1 + 0x1c0) = plVar10;
    }
LAB_004a6c80:
    plVar10 = (long *)0x0;
    goto LAB_004a6c84;
  }
  plVar10 = (long *)0x0;
  lVar8 = 0;
  goto LAB_004a6d70;
  while ((iVar6 = FUN_0049bbe4(param_1,plVar10), iVar6 != 0 || (*(int *)(plVar10 + 0x1a) == 0))) {
LAB_004a6c78:
    plVar10 = (long *)*plVar10;
    if (plVar10 == (long *)0x0) goto LAB_004a6c80;
  }
LAB_004a6c84:
  if (local_50 == 0) {
    free(local_58);
    local_58 = (void *)0x0;
  }
  lVar8 = FUN_004a6318(param_1);
  if (lVar8 != 0) {
    local_70 = *(undefined8 *)(lVar8 + 0x10);
    local_68 = *(undefined8 *)(lVar8 + 8);
  }
  iVar6 = *(int *)(*(long *)(param_1 + 0xe0) + 0x1fc);
  if (iVar6 != 0) {
    local_48 = iVar6;
  }
  if ((*(long *)(*(long *)(param_1 + 0xe0) + 0x208) != 0) && (local_60 == 0)) {
    FUN_0041654c(param_1,2,"Optimize scan based on conf->freq_list");
    FUN_00415780(&local_60,*(undefined8 *)(*(long *)(param_1 + 0xe0) + 0x208));
  }
  puVar12 = auStack_178;
LAB_004a6d70:
  lVar9 = *(long *)(param_1 + 0x1e0);
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  if (lVar9 == 1) {
LAB_004a6d90:
    local_30 = *(uint **)(param_1 + 0x1d8);
  }
  else {
    if (lVar9 == 0) {
      local_180[0] = *(uint *)(*(long *)(param_1 + 0xe0) + 0x30c);
      if (local_180[0] == 0) {
        local_180[0] = 10;
      }
      if (*(uint *)(param_1 + 1000) < local_180[0]) {
        FUN_004161dc(4,"Scan interval too long(%u), use the maximum allowed(%u)");
        local_180[0] = *(uint *)(param_1 + 1000);
      }
      local_30 = local_180;
      local_180[1] = 0;
    }
    else {
      if ((plVar10 == (long *)0x0) && (*(int *)(param_1 + 0x1cc) != 0)) goto LAB_004a6d90;
      FUN_0041654c(param_1,2,"Too many SSIDs. Default to using single scheduled_scan plan");
      local_30 = (uint *)(*(long *)(param_1 + 0x1d8) + *(long *)(param_1 + 0x1e0) * 8 + -8);
    }
    lVar9 = 1;
  }
  local_28 = (undefined4)lVar9;
  local_24 = *(undefined4 *)(*(long *)(param_1 + 0xe0) + 0x310);
  if ((plVar10 == (long *)0x0) && (*(int *)(param_1 + 0x1cc) != 0)) {
    FUN_0041654c(param_1,2,"Starting sched scan after %u seconds (no timeout)");
  }
  else {
    FUN_0041654c(param_1,2,"Starting sched scan after %u seconds: interval %u timeout %d",local_24,
                 *local_30,*(undefined4 *)(param_1 + 0x1c8));
  }
  FUN_004a62d8(param_1,puVar12);
  if (((*(uint *)(param_1 + 0xeb4) >> 1 & 1) != 0) && (*(uint *)(param_1 + 0x268) < 4)) {
    local_44 = local_44 | 8;
    lVar9 = *(long *)(param_1 + 0xec0);
    if (lVar9 != 0) {
      local_38 = lVar9 + 6;
      local_40 = lVar9;
    }
  }
  FUN_004a6080(param_1,puVar12);
  iVar6 = FUN_004a68ec(param_1);
  FUN_0041711c(lVar8);
  free(local_58);
  if (iVar6 == 0) {
    if ((plVar10 != (long *)0x0) || (*(int *)(param_1 + 0x1cc) == 0)) {
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      FUN_0041bba8(*(undefined4 *)(param_1 + 0x1c8),0,FUN_004a689c,param_1,0);
      uVar3 = *(int *)(param_1 + 0x1c8) / 2;
      uVar2 = *local_30;
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      uVar2 = uVar2 * 2;
      *(uint *)(param_1 + 0x1c8) = uVar3;
      *local_30 = uVar2;
      if ((uVar3 < uVar2) || (*(uint *)(param_1 + 1000) < uVar2)) {
        *local_30 = 10;
        *(uint *)(param_1 + 0x1c8) = uVar11 << 1;
      }
      if (plVar10 != (long *)0x0) {
        return 0;
      }
    }
    *(undefined8 *)(param_1 + 0x1c0) = 0;
  }
  else {
    FUN_0041654c(param_1,4,"Failed to initiate sched scan");
    if (*(uint *)(param_1 + 0x268) != uVar2) {
      FUN_0049ca30(param_1,uVar2);
    }
  }
  return iVar6;
}

