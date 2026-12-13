// 功能：功能未能确认；可见对 nla_put_flag、nlmsg_free 的调用。
// rea decompile_all
// name: FUN_004ba228
// address: 0x4ba228
// body: available
// range: 0x4ba228-0x4ba59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_004ba228(long *param_1,ushort *param_2,undefined2 *param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  void *__ptr;
  void *pvVar8;
  undefined4 uVar9;
  long lVar10;
  uint uVar11;
  ushort *local_20;
  undefined4 *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar10 = *param_1;
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  local_18 = (undefined4 *)0x0;
  local_10 = 0xffffffff;
  local_8 = 0;
  local_20 = param_2;
  uVar5 = FUN_004b8a64(lVar10);
  uVar9 = 0x300;
  if ((uVar5 & 1) == 0) {
    uVar9 = 0;
  }
  lVar6 = FUN_004aed9c(param_1,uVar9,1);
  if ((lVar6 == 0) || (iVar4 = nla_put_flag(lVar6,0xae), iVar4 != 0)) {
    nlmsg_free(lVar6);
    return (undefined4 *)0x0;
  }
  iVar4 = FUN_004ae950(lVar10,lVar6,&LAB_004b99ec,&local_20);
  if (iVar4 != 0) {
    return (undefined4 *)0x0;
  }
  lVar6 = nlmsg_alloc();
  if (lVar6 != 0) {
    FUN_004ae96c(lVar10,lVar6,0,0x1f);
    if (((*(ulong *)(lVar10 + 0x88) >> 0x37 & 1) == 0) ||
       (iVar4 = nla_put_u32(lVar6,1,*(undefined4 *)(lVar10 + 0x48)), iVar4 == 0)) {
      FUN_004ae950(lVar10,lVar6,&LAB_004b8288,&local_20);
    }
    else {
      nlmsg_free(lVar6);
    }
  }
  puVar1 = local_18;
  if ((int)local_8 != 0) {
    for (lVar10 = 0; (local_18 != (undefined4 *)0x0 && ((int)lVar10 < (int)(uint)*param_2));
        lVar10 = lVar10 + 1) {
      free(*(void **)(local_18 + lVar10 * 0x22 + 2));
      free(*(void **)(local_18 + lVar10 * 0x22 + 6));
    }
    free(local_18);
    *param_2 = 0;
    return (undefined4 *)0x0;
  }
  *param_4 = local_8._4_1_;
  uVar3 = *param_2;
  for (puVar7 = local_18; local_18 + (ulong)uVar3 * 0x22 != puVar7; puVar7 = puVar7 + 0x22) {
    if (puVar7[1] != 0) {
      if (*(int *)(*(long *)(puVar7 + 2) + 4) < 4000) {
        lVar10 = 0;
        *puVar7 = 0;
        do {
          if ((int)puVar7[4] <= (int)lVar10) goto LAB_004ba4b8;
          lVar6 = lVar10 * 4;
          lVar10 = lVar10 + 1;
        } while (*(int *)(*(long *)(puVar7 + 6) + lVar6) < 0xc9);
        *puVar7 = 1;
      }
      else {
        uVar9 = 3;
        if (*(int *)(*(long *)(puVar7 + 2) + 4) < 0xc351) {
          uVar9 = 2;
        }
        *puVar7 = uVar9;
      }
    }
LAB_004ba4b8:
  }
  uVar11 = 0xffffffff;
  for (lVar10 = 0; ((uint)lVar10 & 0xffff) < (uint)uVar3; lVar10 = lVar10 + 1) {
    if (local_18[lVar10 * 0x22] == 0) {
      return local_18;
    }
    if (local_18[lVar10 * 0x22] == 1) {
      uVar11 = (uint)lVar10;
    }
  }
  if (uVar11 == 0xffffffff) {
    return local_18;
  }
  puVar7 = realloc(local_18,(long)(int)(uVar3 + 1) * 0x88);
  if (puVar7 == (undefined4 *)0x0) {
    return puVar1;
  }
  uVar3 = *param_2;
  puVar1 = puVar7 + (ulong)uVar3 * 0x22;
  memset(puVar1,0,0x88);
  *param_2 = *param_2 + 1;
  puVar7[(ulong)uVar3 * 0x22] = 0;
  puVar1[1] = puVar7[(long)(int)uVar11 * 0x22 + 1];
  __ptr = (void *)FUN_0041b4cc(*(undefined8 *)(puVar7 + (long)(int)uVar11 * 0x22 + 2),
                               (long)(int)puVar7[(long)(int)uVar11 * 0x22 + 1] * 0x28);
  *(void **)(puVar1 + 2) = __ptr;
  if (__ptr != (void *)0x0) {
    puVar1[4] = 0;
    pvVar8 = malloc(0x10);
    *(void **)(puVar1 + 6) = pvVar8;
    if (pvVar8 != (void *)0x0) {
      for (lVar10 = 0; (int)lVar10 < (int)puVar7[(long)(int)uVar11 * 0x22 + 4]; lVar10 = lVar10 + 1)
      {
        uVar2 = *(uint *)(*(long *)(puVar7 + (long)(int)uVar11 * 0x22 + 6) + lVar10 * 4);
        if (uVar2 < 0x38) {
          if ((0x80000000100400U >> ((ulong)uVar2 & 0x3f) & 1) != 0) goto LAB_004ba540;
        }
        else if (uVar2 == 0x6e) {
LAB_004ba540:
          *(uint *)((long)pvVar8 + (long)(int)puVar1[4] * 4) = uVar2;
          iVar4 = puVar1[4];
          puVar1[4] = iVar4 + 1;
          if (iVar4 + 1 == 4) break;
        }
      }
      if (puVar1[4] != 0) {
        FUN_004161dc(2,"nl80211: Added 802.11b mode based on 802.11g information");
        return puVar7;
      }
      free(__ptr);
      __ptr = *(void **)(puVar1 + 6);
    }
    free(__ptr);
  }
  *param_2 = *param_2 - 1;
  return puVar7;
}

