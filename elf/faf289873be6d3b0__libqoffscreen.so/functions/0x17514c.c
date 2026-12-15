// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0017514c
// address: 0x17514c
// body: available
// range: 0x17514c-0x17552b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x175254 to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17536c to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17537c to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x175488 to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017514c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  ushort *puVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  uint local_18 [2];
  ulong local_10;
  byte local_8;
  char local_7;
  undefined1 local_6;
  byte local_5;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x1a0) >> 6 & 1) == 0) {
    FUN_0017fab8();
  }
  local_8 = *(byte *)(param_1 + 0x2d7);
  local_7 = *(char *)(param_1 + 0x2d8);
  local_6 = *(undefined1 *)(param_1 + 0x2db);
  local_5 = *(byte *)(param_1 + 0x2da);
  local_18[0] = *(uint *)(param_1 + 0x280);
  local_10 = (ulong)local_18[0] * (ulong)local_5 + 7 >> 3;
  if (7 < local_5) {
    local_10 = (ulong)(local_5 >> 3) * (ulong)local_18[0];
  }
  if ((*(char *)(param_1 + 0x2d4) == '\0') || ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) == 0))
  goto LAB_00175240;
  uVar10 = *(uint *)(param_1 + 0x284);
  switch(*(undefined1 *)(param_1 + 0x2d5)) {
  case 0:
    if ((uVar10 & 7) == 0) goto LAB_00175240;
    break;
  case 1:
    if ((uVar10 & 7) == 0) {
      bVar4 = 3 < *(uint *)(param_1 + 0x268);
      bVar5 = *(uint *)(param_1 + 0x268) == 4;
LAB_0017523c:
      if (bVar4 && !bVar5) goto LAB_00175240;
    }
    break;
  case 2:
    if ((uVar10 & 7) == 4) goto LAB_00175240;
    if (param_3 == 0) goto LAB_00175214;
    uVar10 = uVar10 >> 2;
joined_r0x00175294:
    if ((uVar10 & 1) == 0) goto LAB_00175214;
    goto LAB_00175204;
  case 3:
    if ((uVar10 & 3) == 0) {
      bVar4 = 1 < *(uint *)(param_1 + 0x268);
      bVar5 = *(uint *)(param_1 + 0x268) == 2;
      goto LAB_0017523c;
    }
    break;
  case 4:
    if ((uVar10 & 3) != 2) {
      if (param_3 == 0) goto LAB_00175214;
      uVar10 = uVar10 >> 1;
      goto joined_r0x00175294;
    }
    goto LAB_00175240;
  case 5:
    if ((uVar10 & 1) == 0) {
      bVar4 = *(int *)(param_1 + 0x268) != 0;
      bVar5 = *(int *)(param_1 + 0x268) == 1;
      goto LAB_0017523c;
    }
    break;
  default:
    if ((uVar10 & 1) == 0) goto LAB_00175214;
LAB_00175240:
    if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00171eec(param_1,"Invalid attempt to read row data");
    }
    **(undefined1 **)(param_1 + 0x298) = 0xff;
    FUN_0017f774(param_1,*(undefined8 *)(param_1 + 0x298),local_10 + 1);
    bVar2 = **(byte **)(param_1 + 0x298);
    if (bVar2 != 0) {
      if (4 < bVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_00171eec(param_1,"bad adaptive filter value");
      }
      FUN_0017f6f4(param_1,local_18,*(byte **)(param_1 + 0x298) + 1,*(long *)(param_1 + 0x290) + 1);
    }
    memcpy(*(void **)(param_1 + 0x290),*(void **)(param_1 + 0x298),local_10 + 1);
    if (((*(ulong *)(param_1 + 0x448) & 0xff00000004) == 0x4000000004) && ((local_8 >> 1 & 1) != 0))
    {
      puVar6 = (ushort *)(*(long *)(param_1 + 0x298) + 1);
      if (local_7 == '\b') {
        if (local_8 == 2) {
          lVar8 = 3;
        }
        else {
          if (local_8 != 6) goto LAB_00175330;
          lVar8 = 4;
        }
        for (uVar10 = 0; local_18[0] != uVar10; uVar10 = uVar10 + 1) {
          *(char *)puVar6 = *(char *)((long)puVar6 + 1) + (char)*puVar6;
          *(char *)(puVar6 + 1) = *(char *)((long)puVar6 + 1) + (char)puVar6[1];
          puVar6 = (ushort *)((long)puVar6 + lVar8);
        }
      }
      else if (local_7 == '\x10') {
        if (local_8 == 2) {
          iVar7 = 6;
        }
        else {
          if (local_8 != 6) goto LAB_00175330;
          iVar7 = 8;
        }
        for (uVar10 = 0; local_18[0] != uVar10; uVar10 = uVar10 + 1) {
          uVar3 = (uint)(puVar6[1] >> 8) | (puVar6[1] & 0xff00ff) << 8;
          uVar1 = uVar3 + ((uint)(*puVar6 >> 8) | (*puVar6 & 0xff00ff) << 8) & 0xffff;
          uVar3 = uVar3 + ((uint)(puVar6[2] >> 8) | (puVar6[2] & 0xff00ff) << 8) & 0xffff;
          *(char *)((long)puVar6 + 1) = (char)uVar1;
          *(char *)puVar6 = (char)(uVar1 >> 8);
          *(char *)(puVar6 + 2) = (char)(uVar3 >> 8);
          *(char *)((long)puVar6 + 5) = (char)uVar3;
          puVar6 = (ushort *)((long)puVar6 + (long)iVar7);
        }
      }
    }
LAB_00175330:
    if (*(int *)(param_1 + 0x1a4) != 0) {
      FUN_00179790(param_1,local_18);
    }
    if (*(byte *)(param_1 + 0x2df) == 0) {
      *(byte *)(param_1 + 0x2df) = local_5;
      if (*(byte *)(param_1 + 0x2de) < local_5) {
                    /* WARNING: Subroutine does not return */
        FUN_00171eec(param_1,"sequential row overflow");
      }
    }
    else if (*(byte *)(param_1 + 0x2df) != local_5) {
                    /* WARNING: Subroutine does not return */
      FUN_00171eec(param_1,"internal sequential row size calculation error");
    }
    if ((*(char *)(param_1 + 0x2d4) == '\0') || ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) == 0)) {
      if (param_2 != 0) {
        FUN_0017ee44(param_1,param_2,0xffffffff);
      }
      if (param_3 == 0) goto LAB_001754e0;
      uVar9 = 0xffffffff;
    }
    else {
      if (*(byte *)(param_1 + 0x2d5) < 6) {
        FUN_0017f320(local_18,*(long *)(param_1 + 0x298) + 1);
      }
      if (param_3 != 0) {
        FUN_0017ee44(param_1,param_3,1);
      }
      if (param_2 == 0) goto LAB_001754e0;
      uVar9 = 0;
      param_3 = param_2;
    }
    FUN_0017ee44(param_1,param_3,uVar9);
LAB_001754e0:
    FUN_0017f9bc(param_1);
    if (*(code **)(param_1 + 0x370) == (code *)0x0) {
      return;
    }
    (**(code **)(param_1 + 0x370))
              (param_1,*(undefined4 *)(param_1 + 0x284),*(undefined1 *)(param_1 + 0x2d5));
    return;
  }
  if (param_3 != 0) {
LAB_00175204:
    FUN_0017ee44(param_1,param_3,1);
  }
LAB_00175214:
  FUN_0017f9bc(param_1);
  return;
}

