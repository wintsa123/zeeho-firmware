// 功能：功能未能确认；可见移动可重叠的内存区间、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004432cc
// address: 0x4432cc
// body: available
// range: 0x4432cc-0x4436bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004432cc(long *param_1,ulong param_2,long param_3,long param_4)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 local_200;
  undefined1 local_1ff;
  undefined1 local_1fe;
  char local_1fd;
  uint local_1fc;
  char local_1f8 [100];
  undefined1 auStack_194 [4];
  uint local_190 [100];
  
  lVar9 = *param_1;
  if ((*(code **)(lVar9 + 0x5a8) == (code *)0x0) || (*(int *)(lVar9 + 0x3e0) != 0)) {
    return;
  }
  uVar4 = *(uint *)(param_3 + 0x444) & 0x2000;
  if ((*(uint *)(param_3 + 0x444) >> 0xd & 1) != 0) {
    return;
  }
  if (*(char *)(lVar9 + 8) != '\0') {
    return;
  }
  local_1fc = 100;
  iVar3 = (**(code **)(lVar9 + 0x5a8))(*(undefined8 *)(lVar9 + 0x4a8),param_2,&local_1fc,local_190);
  if (iVar3 != 0) {
    return;
  }
  uVar10 = 0;
  while (uVar10 < local_1fc) {
    iVar3 = FUN_0043f07c(local_190[uVar10],&local_200,&local_1ff);
    if ((iVar3 < 0) ||
       ((iVar3 = FUN_0043f430(*param_1 + 0x10,local_200,local_1ff), iVar3 == 0 &&
        (((int)param_2 != 0 ||
         (iVar3 = FUN_0043f430(*param_1 + 0x1f8,local_200,local_1ff), iVar3 == 0)))))) {
      FUN_004384a0(param_1,
                   "Ignore local driver frequency preference %u MHz since it is not acceptable for P2P use (go=%d)"
                   ,local_190[uVar10],param_2 & 0xffffffff);
      uVar11 = local_1fc;
      if (local_1fc - uVar10 != 1) {
        memmove(local_190 + uVar10,local_190 + (uVar10 + 1),(ulong)((local_1fc - uVar10) - 1));
      }
      local_1fc = uVar11 - 1;
    }
    else {
      uVar10 = uVar10 + 1;
    }
  }
  lVar9 = 0;
  pcVar7 = local_1f8;
  while ((uint)lVar9 < local_1fc) {
    puVar1 = local_190 + lVar9;
    lVar9 = lVar9 + 1;
    iVar3 = snprintf(pcVar7,(size_t)(auStack_194 + -(long)pcVar7)," %u",*puVar1);
    if (auStack_194 + -(long)pcVar7 <= (undefined1 *)(long)iVar3) break;
    pcVar7 = pcVar7 + iVar3;
  }
  *pcVar7 = '\0';
  FUN_004384a0(param_1,"Local driver frequency preference (size=%u):%s",local_1fc,local_1f8);
  uVar5 = 0;
  do {
    uVar8 = uVar5 & 0xffffffff;
    if (local_1fc <= (uint)uVar5) {
      if (local_1fc == (uint)uVar5) goto LAB_004433e8;
      break;
    }
    puVar1 = local_190 + uVar5;
    uVar5 = uVar5 + 1;
  } while (*puVar1 != *(uint *)(param_3 + 0x410));
  iVar3 = FUN_0043f07c(local_190[uVar8],&local_200,&local_1ff);
  if (iVar3 == 0) {
    *(undefined1 *)((long)param_1 + 0xac) = local_200;
    *(undefined1 *)((long)param_1 + 0xad) = local_1ff;
    memcpy(param_1 + 0x16,(void *)(*param_1 + 0x10),0x1e8);
    return;
  }
LAB_004433e8:
  FUN_004384a0(param_1,
               "Peer operating channel preference: %d MHz is not in our preferred channel list",
               *(undefined4 *)(param_3 + 0x410));
  uVar10 = local_1fc;
  if (*(long *)(param_4 + 0x2c0) == 0) {
    FUN_004384a0(param_1,
                 "Peer didn\'t provide a preferred frequency list, see if any of our preferred channels are supported by peer device"
                );
    bVar2 = false;
    for (uVar11 = 0; (bool)(uVar11 < uVar10 & (bVar2 ^ 1U)); uVar11 = uVar11 + 1) {
      uVar4 = local_190[uVar11];
      iVar3 = FUN_0043f07c(uVar4,&local_1fe,&local_1fd);
      if (iVar3 < 0) {
LAB_00443590:
        bVar2 = false;
      }
      else {
        lVar9 = 0;
        do {
          if ((uint)*(byte *)(param_4 + 0x50) <= (uint)lVar9) goto LAB_00443590;
          pcVar7 = (char *)(*(long *)(param_4 + 0x48) + lVar9);
          lVar9 = lVar9 + 1;
        } while (*pcVar7 != local_1fd);
        *(undefined1 *)((long)param_1 + 0xac) = local_1fe;
        *(char *)((long)param_1 + 0xad) = local_1fd;
        memcpy(param_1 + 0x16,(void *)(*param_1 + 0x10),0x1e8);
        bVar2 = true;
      }
    }
    if (!bVar2) {
      pcVar7 = "None of our preferred channels are supported by peer!";
LAB_004435e0:
      FUN_004384a0(param_1,pcVar7);
      return;
    }
    pcVar7 = 
    "Freq %d MHz is a preferred channel and is also supported by peer, use it as the operating channel"
    ;
  }
  else {
    bVar2 = false;
    for (uVar11 = 0; (bool)(uVar11 < uVar10 & (bVar2 ^ 1U)); uVar11 = uVar11 + 1) {
      for (uVar12 = 2; (ulong)uVar12 < *(ulong *)(param_4 + 0x2c0) >> 1; uVar12 = uVar12 + 1) {
        uVar6 = FUN_0043f06c(*(undefined1 *)(*(long *)(param_4 + 0x2b8) + (ulong)(uVar12 * 2)),
                             *(undefined1 *)(*(long *)(param_4 + 0x2b8) + (ulong)(uVar12 * 2 + 1)));
        uVar4 = (uint)uVar6;
        if ((uVar4 == local_190[uVar11]) &&
           (iVar3 = FUN_0043f07c(uVar6,&local_1fe,&local_1fd), -1 < iVar3)) {
          *(undefined1 *)((long)param_1 + 0xac) = local_1fe;
          *(char *)((long)param_1 + 0xad) = local_1fd;
          memcpy(param_1 + 0x16,(void *)(*param_1 + 0x10),0x1e8);
          bVar2 = true;
          goto LAB_00443674;
        }
      }
      bVar2 = false;
LAB_00443674:
    }
    if (!bVar2) {
      pcVar7 = "No common preferred channels found!";
      goto LAB_004435e0;
    }
    pcVar7 = 
    "Freq %d MHz is a common preferred channel for both peer and local, use it as operating channel"
    ;
  }
  FUN_004384a0(param_1,pcVar7,uVar4);
  return;
}

