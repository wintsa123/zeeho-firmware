// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004a927c
// address: 0x4a927c
// body: available
// range: 0x4a927c-0x4a960b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004a927c(long param_1)

{
  void *__src;
  size_t __n;
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int local_180 [2];
  size_t asStack_178 [32];
  ulong local_78;
  long local_60;
  void *local_58;
  long local_50;
  int local_48;
  byte local_44;
  long local_40;
  long local_38;
  int *local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  if (*(int *)(param_1 + 0x3f0) == 0) {
    return -1;
  }
  uVar4 = *(uint *)(param_1 + 0x3e0);
  if ((int)uVar4 < 0x11) {
    if (uVar4 == 0) {
      return -1;
    }
  }
  else {
    uVar4 = 0x10;
  }
  if ((*(int *)(param_1 + 0xe74) != 0) || (*(int *)(param_1 + 0xe78) != 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x268) - 4U < 5) {
    FUN_004161dc(5,"PNO: In assoc process");
    return -0xb;
  }
  if ((*(int *)(param_1 + 0x268) == 3) && (FUN_004a67bc(param_1), *(int *)(param_1 + 0x27c) != 0)) {
    FUN_004161dc(2,"Schedule PNO on completion of ongoing sched scan");
    FUN_004a6840(param_1);
  }
  else {
    if ((*(byte *)(param_1 + 0x280) & 1) == 0) {
      memset(asStack_178,0,0x178);
      uVar8 = 0;
      uVar6 = 0;
      for (plVar7 = (long *)**(long **)(param_1 + 0xe0); plVar7 != (long *)0x0;
          plVar7 = (long *)*plVar7) {
        iVar3 = FUN_0049bbe4(param_1,plVar7);
        if ((iVar3 == 0) && (uVar8 = uVar8 + 1, *(int *)(plVar7 + 0x1a) != 0)) {
          uVar6 = uVar6 + 1;
        }
      }
      if (uVar8 == 0) {
        FUN_004161dc(2,"PNO: No configured SSIDs");
        return -1;
      }
      if (uVar6 < uVar8) {
        uVar6 = uVar6 + 1;
        local_78 = local_78 + 1;
      }
      if (uVar4 < uVar6) {
        FUN_004161dc(2,"PNO: Use only the first %u SSIDs from %u",uVar4,uVar6 & 0xffffffff);
        uVar6 = (ulong)uVar4;
      }
      uVar4 = *(uint *)(param_1 + 0x3f4);
      if (uVar4 < uVar8) {
        FUN_0041654c(param_1,2,"PNO: Too many SSIDs to match");
        uVar8 = (ulong)uVar4;
      }
      local_58 = (void *)FUN_004a6068(uVar8,0x28);
      if (local_58 == (void *)0x0) {
        return -1;
      }
      uVar9 = 0;
      lVar5 = **(long **)(*(long *)(param_1 + 0xe0) + 8);
      iVar3 = 0;
      while (lVar5 != 0) {
        iVar2 = FUN_0049bbe4(param_1,lVar5);
        uVar1 = local_78;
        if (iVar2 == 0) {
          __src = *(void **)(lVar5 + 0x18);
          __n = *(size_t *)(lVar5 + 0x20);
          if ((*(int *)(lVar5 + 0xd0) != 0) && (local_78 < uVar6)) {
            lVar10 = local_78 * 2;
            local_78 = local_78 + 1;
            asStack_178[lVar10] = (size_t)__src;
            asStack_178[uVar1 * 2 + 1] = __n;
          }
          lVar10 = uVar9 * 0x28;
          uVar9 = uVar9 + 1;
          memcpy((void *)((long)local_58 + lVar10),__src,__n);
          *(undefined8 *)((long)local_58 + lVar10 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
          local_50 = local_50 + 1;
          if (uVar8 == uVar9) break;
        }
        lVar5 = *(long *)(lVar5 + 8);
        if (lVar5 == 0) {
          iVar3 = iVar3 + 1;
          if (iVar3 == *(int *)(*(long *)(param_1 + 0xe0) + 0x10)) break;
          lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0xe0) + 8) + (long)iVar3 * 8);
        }
      }
      lVar5 = *(long *)(param_1 + 0xe0);
      if (*(int *)(lVar5 + 0x1fc) != 0) {
        local_48 = *(int *)(lVar5 + 0x1fc);
      }
      lVar10 = *(long *)(param_1 + 0x1e0);
      if (lVar10 == 0) {
        local_180[0] = *(int *)(lVar5 + 0x30c);
        if (local_180[0] == 0) {
          local_180[0] = 10;
        }
        local_180[1] = 0;
        local_30 = local_180;
        lVar10 = 1;
      }
      else {
        local_30 = *(int **)(param_1 + 0x1d8);
      }
      local_28 = (undefined4)lVar10;
      local_24 = *(undefined4 *)(lVar5 + 0x310);
      if ((local_60 == 0) && (*(long *)(param_1 + 0x328) != 0)) {
        FUN_0041654c(param_1,2,"Limit sched scan to specified channels");
        local_60 = *(long *)(param_1 + 0x328);
      }
      if (((*(uint *)(param_1 + 0xeb4) >> 2 & 1) != 0) && (*(uint *)(param_1 + 0x268) < 4)) {
        local_44 = local_44 | 8;
        lVar5 = *(long *)(param_1 + 0xec8);
        if (lVar5 != 0) {
          local_38 = lVar5 + 6;
          local_40 = lVar5;
        }
      }
      FUN_004a6080(param_1,asStack_178);
      iVar3 = FUN_004a68ec(param_1);
      free(local_58);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0xe74) = 1;
        return 0;
      }
      FUN_0041654c(param_1,5,"Failed to schedule PNO");
      return iVar3;
    }
    FUN_004161dc(2,"Schedule PNO after previous sched scan has stopped");
  }
  *(undefined4 *)(param_1 + 0xe78) = 1;
  return 0;
}

