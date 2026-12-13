// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0042b040
// address: 0x42b040
// body: available
// range: 0x42b040-0x42b4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42b4f0 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042b040(long *param_1,char param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar12 = param_1[7];
  lVar1 = *(long *)(lVar12 + 0x38) + param_3 * 0x30;
  iVar4 = *(int *)(*(long *)(lVar12 + 0x38) + param_3 * 0x30);
  if (iVar4 != 6) {
    if (iVar4 < 7) {
      if (iVar4 == 3) {
        FUN_0042c010(param_1,param_2);
        return;
      }
      if (3 < iVar4) {
        if (iVar4 == 4) {
          if (param_1[3] != param_1[4]) {
            return;
          }
          uVar3 = *(uint *)(param_1 + 0xe) & 0x81;
        }
        else {
          if (iVar4 != 5) {
            return;
          }
          if (param_1[3] != param_1[5]) {
            return;
          }
          uVar3 = *(uint *)(param_1 + 0xe) >> 1 & 1;
        }
        if (uVar3 == 0) {
          FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
          return;
        }
        return;
      }
      if (iVar4 == 1) {
        if ((*(uint *)(lVar12 + 0x18) >> 4 & 1) == 0) {
          FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 0x10));
          bVar8 = *(byte *)((long)param_1 + 0x74);
          *(undefined1 *)((long)param_1 + 0x74) = 0;
          FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
          *(byte *)((long)param_1 + 0x74) = bVar8 | *(byte *)((long)param_1 + 0x74);
          return;
        }
        FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 0x10));
        cVar6 = *(char *)((long)param_1 + 0x74);
      }
      else {
        if (iVar4 != 2) {
          return;
        }
        if (*(char *)(lVar1 + 0x18) != '\0') {
          FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
          if (*(char *)((long)param_1 + 0x74) == '\0') {
            FUN_0042bf60(param_1,param_2,param_3);
            return;
          }
          return;
        }
        FUN_0042bf60(param_1,param_2);
        cVar6 = *(char *)((long)param_1 + 0x74);
      }
      if (cVar6 != '\0') {
        return;
      }
LAB_0042b1b4:
      FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
      return;
    }
    if (iVar4 == 9) {
      lVar13 = *param_1;
      lVar12 = *(long *)(lVar1 + 0x10) * 0x18;
      puVar2 = (undefined8 *)(lVar13 + lVar12);
      local_18 = *puVar2;
      local_10 = puVar2[1];
      local_8 = puVar2[2];
      puVar2[1] = param_1[3];
      uVar5 = *(undefined1 *)(puVar2 + 2);
      *(undefined1 *)(puVar2 + 2) = 1;
      FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
      *(undefined8 *)(lVar13 + lVar12) = local_18;
      puVar2[1] = local_10;
      *(undefined1 *)(puVar2 + 2) = uVar5;
      return;
    }
    if (iVar4 < 10) {
      if (iVar4 != 7) {
        if (iVar4 == 8) {
          lVar13 = *param_1;
          lVar12 = *(long *)(lVar1 + 0x10) * 0x18;
          uVar14 = *(undefined8 *)(lVar13 + lVar12);
          *(long *)(lVar13 + lVar12) = param_1[3];
          FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
          *(undefined8 *)(lVar13 + lVar12) = uVar14;
          return;
        }
        return;
      }
      bVar8 = FUN_0042b548(param_1,*(undefined8 *)(lVar1 + 0x10));
      if ((*(byte *)(lVar1 + 0x18) ^ 1) != bVar8) {
        return;
      }
      goto LAB_0042b1b4;
    }
    if (iVar4 == 0xb) {
      if ((undefined1 *)param_1[3] == (undefined1 *)param_1[5]) {
        return;
      }
      local_18 = CONCAT71(local_18._1_7_,*(undefined1 *)param_1[3]);
      if (*(long *)(lVar1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      cVar6 = (**(code **)(lVar1 + 0x28))(lVar1 + 0x10,&local_18);
      if (cVar6 == '\0') {
        return;
      }
      param_1[3] = param_1[3] + 1;
      FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
      param_1[3] = param_1[3] + -1;
      return;
    }
    if (iVar4 != 0xc) {
      return;
    }
    lVar1 = param_1[3];
    lVar13 = param_1[4];
    if (param_2 == '\0') {
      *(bool *)((long)param_1 + 0x74) = param_1[5] == lVar1;
      if (lVar1 != lVar13) {
        if (param_1[5] != lVar1) {
          return;
        }
        goto LAB_0042b0ec;
      }
    }
    else {
      *(undefined1 *)((long)param_1 + 0x74) = 1;
      if (lVar1 != lVar13) goto LAB_0042b0ec;
    }
    if ((*(uint *)(param_1 + 0xe) >> 5 & 1) != 0) {
      *(undefined1 *)((long)param_1 + 0x74) = 0;
      return;
    }
    if (*(char *)((long)param_1 + 0x74) == '\0') {
      return;
    }
LAB_0042b0ec:
    if ((*(uint *)(lVar12 + 0x18) >> 4 & 1) != 0) {
      FUN_00414e78(param_1[8],param_1);
      return;
    }
    if ((param_1[0xd] == 0) || (param_1[0xd] - lVar13 < lVar1 - lVar13)) {
      param_1[0xd] = param_1[3];
      FUN_00414e78(param_1[8],param_1);
      return;
    }
    return;
  }
  puVar10 = (undefined1 *)param_1[3];
  if (puVar10 == (undefined1 *)param_1[4]) {
    uVar3 = *(uint *)(param_1 + 0xe);
    bVar8 = 0;
    if (((uVar3 >> 2 & 1) != 0) ||
       ((puVar11 = (undefined1 *)param_1[5], puVar11 == puVar10 && ((uVar3 >> 3 & 1) != 0))))
    goto LAB_0042b334;
    bVar8 = 0;
    if ((uVar3 >> 7 & 1) != 0) goto LAB_0042b280;
  }
  else {
    if (((undefined1 *)param_1[5] == puVar10) &&
       (bVar8 = 0, (*(uint *)(param_1 + 0xe) >> 3 & 1) != 0)) goto LAB_0042b334;
LAB_0042b280:
    lVar12 = *(long *)(param_1[6] + 0x10) + 0x50;
    uVar5 = puVar10[-1];
    uVar9 = FUN_0042a158(lVar12,&DAT_00449780,&DAT_00449781,0);
    bVar8 = FUN_0040c1f0(lVar12,uVar5,uVar9 & 0xffffffff,(uVar9 & 0xffffffff) >> 0x10 & 0xff);
    puVar10 = (undefined1 *)param_1[3];
    puVar11 = (undefined1 *)param_1[5];
  }
  if (puVar10 != puVar11) {
    uVar5 = *puVar10;
    lVar12 = *(long *)(param_1[6] + 0x10) + 0x50;
    uVar9 = FUN_0042a158(lVar12,&DAT_00449780,&DAT_00449781,0);
    bVar7 = FUN_0040c1f0(lVar12,uVar5,uVar9 & 0xffffffff,(uVar9 & 0xffffffff) >> 0x10 & 0xff);
    bVar8 = bVar8 ^ bVar7;
  }
LAB_0042b334:
  if ((*(byte *)(lVar1 + 0x18) ^ 1) == bVar8) {
    FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
  }
  return;
}

