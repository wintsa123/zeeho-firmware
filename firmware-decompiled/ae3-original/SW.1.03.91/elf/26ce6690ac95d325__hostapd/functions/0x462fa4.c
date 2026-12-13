// 功能：功能未能确认；可见返回表达式 uVar12 & 0xffffffff。
// rea decompile_all
// name: FUN_00462fa4
// address: 0x462fa4
// body: available
// range: 0x462fa4-0x46328b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00462fa4(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  if (*(long *)(param_1 + 0x890) == 0) {
    FUN_00427ff0(2,
                 "DFS: No current_mode information - assume no need to perform DFS operations by hostapd"
                );
LAB_00462fd8:
    uVar12 = 1;
  }
  else {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfd;
    while( true ) {
      iVar4 = FUN_004627a4(param_1,auStack_8);
      uVar12 = (long)iVar4;
      if (iVar4 == -1) break;
      iVar5 = FUN_00462950(*(undefined8 *)(param_1 + 0x18),auStack_c);
      uVar10 = 0;
      for (lVar11 = 0; (int)lVar11 < iVar5; lVar11 = lVar11 + 1) {
        lVar9 = *(long *)(*(long *)(param_1 + 0x890) + 8) + (iVar4 + lVar11) * 0x50;
        if ((*(uint *)(lVar9 + 8) >> 3 & 1) != 0) {
          uVar2 = *(uint *)(lVar9 + 0x40);
          if (uVar10 < uVar2) {
            uVar10 = uVar2;
          }
        }
      }
      *(uint *)(param_1 + 0x90c) = uVar10;
      iVar6 = FUN_004629b8(*(long *)(param_1 + 0x890),iVar4,iVar5);
      FUN_00427ff0(2,"DFS %d channels required radar detection",iVar6);
      if (iVar6 == 0) goto LAB_00462fd8;
      iVar6 = FUN_004629f8(*(undefined8 *)(param_1 + 0x890),iVar4,iVar5);
      puVar1 = &DAT_0048d527;
      if (iVar6 == 0) {
        puVar1 = &DAT_0048d52b;
      }
      FUN_00427ff0(2,"DFS all channels available, (SKIP CAC): %s",puVar1);
      if (iVar6 != 0) goto LAB_00462fd8;
      lVar11 = 0;
      iVar6 = 0;
      while ((int)lVar11 < iVar5) {
        lVar9 = iVar4 + lVar11;
        lVar11 = lVar11 + 1;
        uVar10 = *(uint *)(*(long *)(*(long *)(param_1 + 0x890) + 8) + lVar9 * 0x50 + 8);
        iVar6 = iVar6 + (uVar10 & 1);
        if ((uVar10 & 0x300) == 0x200) {
          iVar6 = iVar6 + 1;
        }
      }
      puVar1 = &DAT_0048d527;
      if (iVar6 == 0) {
        puVar1 = &DAT_0048d52b;
      }
      FUN_00427ff0(2,"DFS %d chans unavailable - choose other channel: %s",iVar6,puVar1);
      if (iVar6 == 0) {
        FUN_0040e020(param_1,5);
        FUN_00427ff0(2,"DFS start CAC on %d MHz",*(undefined4 *)(param_1 + 0x8b0));
        lVar11 = *(long *)(param_1 + 0x18);
        FUN_00428244(*(undefined8 *)(**(long **)(param_1 + 0x40) + 0x948),3,
                     "DFS-CAC-START freq=%d chan=%d sec_chan=%d, width=%d, seg0=%d, seg1=%d, cac_time=%ds"
                     ,*(undefined4 *)(param_1 + 0x8b0),*(undefined1 *)(lVar11 + 0x25),
                     *(undefined4 *)(lVar11 + 0x130),*(undefined1 *)(lVar11 + 0x14c),
                     *(undefined1 *)(lVar11 + 0x14d),*(undefined1 *)(lVar11 + 0x14e),
                     *(uint *)(param_1 + 0x90c) / 1000);
        lVar11 = *(long *)(param_1 + 0x18);
        uVar8 = FUN_004147a0(param_1,*(undefined4 *)(lVar11 + 0x3c),*(undefined4 *)(param_1 + 0x8b0)
                             ,*(undefined1 *)(lVar11 + 0x25),*(undefined4 *)(lVar11 + 300),
                             *(undefined4 *)(lVar11 + 0x144),*(undefined4 *)(lVar11 + 0x130),
                             *(undefined1 *)(lVar11 + 0x14c),*(undefined1 *)(lVar11 + 0x14d),
                             *(undefined1 *)(lVar11 + 0x14e));
        uVar12 = uVar8 & 0xffffffff;
        if ((int)uVar8 != 0) {
          uVar12 = 0xffffffff;
          FUN_00427ff0(5,"DFS start_dfs_cac() failed, %d",uVar8 & 0xffffffff);
        }
        break;
      }
      local_e = 0;
      local_d = 0;
      local_4 = 0;
      puVar7 = (undefined2 *)FUN_00462e3c(param_1,&local_4,&local_e,&local_d,0);
      if (puVar7 == (undefined2 *)0x0) {
        FUN_00427ff0(5,"could not get valid channel");
        FUN_0040e020(param_1,5);
        uVar12 = 0;
        break;
      }
      uVar3 = *puVar7;
      *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(puVar7 + 2);
      lVar11 = *(long *)(param_1 + 0x18);
      *(char *)(lVar11 + 0x25) = (char)uVar3;
      *(undefined4 *)(lVar11 + 0x130) = local_4;
      *(undefined1 *)(lVar11 + 0x14d) = local_e;
      *(undefined1 *)(lVar11 + 0x14e) = local_d;
    }
  }
  return uVar12 & 0xffffffff;
}

