// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_0042a338
// address: 0x42a338
// body: available
// range: 0x42a338-0x42a7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42a7a0 to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a338(long *param_1,char param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 local_19;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(char *)(param_1[0xf] + param_3) != '\0') {
    return;
  }
  lVar13 = param_1[7];
  *(undefined1 *)(param_1[0xf] + param_3) = 1;
  lVar12 = *(long *)(lVar13 + 0x38);
  lVar1 = lVar12 + param_3 * 0x30;
  iVar4 = *(int *)(lVar12 + param_3 * 0x30);
  if (iVar4 != 6) {
    if (iVar4 < 7) {
      if (iVar4 == 3) {
        FUN_0042adb8(param_1,param_2);
        return;
      }
      if (3 < iVar4) {
        if (iVar4 == 4) {
          if (param_1[3] != param_1[4]) {
            return;
          }
          uVar3 = *(uint *)(param_1 + 0x11) & 0x81;
        }
        else {
          if (iVar4 != 5) {
            return;
          }
          if (param_1[3] != param_1[5]) {
            return;
          }
          uVar3 = *(uint *)(param_1 + 0x11) >> 1 & 1;
        }
        if (uVar3 == 0) {
          FUN_0042a338(param_1,param_2,*(undefined8 *)(lVar1 + 8));
          return;
        }
        return;
      }
      if (iVar4 == 1) {
        if ((*(uint *)(lVar13 + 0x18) >> 4 & 1) == 0) {
          FUN_0042a338(param_1,param_2,*(undefined8 *)(lVar1 + 0x10));
          bVar6 = *(byte *)((long)param_1 + 0x8c);
          *(undefined1 *)((long)param_1 + 0x8c) = 0;
          FUN_0042a338(param_1,param_2,*(undefined8 *)(lVar1 + 8));
          *(byte *)((long)param_1 + 0x8c) = bVar6 | *(byte *)((long)param_1 + 0x8c);
          return;
        }
        FUN_0042a338(param_1,param_2,*(undefined8 *)(lVar1 + 0x10));
        if (*(char *)((long)param_1 + 0x8c) != '\0') {
          return;
        }
      }
      else {
        if (iVar4 != 2) {
          return;
        }
        if (*(char *)(lVar1 + 0x18) != '\0') {
          if (*(char *)((long)param_1 + 0x8c) != '\0') {
            return;
          }
          FUN_0042a338(param_1,param_2,*(undefined8 *)(lVar1 + 8));
          if (*(char *)((long)param_1 + 0x8c) == '\0') {
            FUN_0042ad08(param_1,param_2,param_3);
            return;
          }
          return;
        }
        FUN_0042ad08(param_1,param_2);
      }
    }
    else {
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
        FUN_0042a338(param_1,param_2,*(undefined8 *)(lVar1 + 8));
        *(undefined8 *)(lVar13 + lVar12) = local_18;
        *(undefined1 *)(puVar2 + 2) = uVar5;
        puVar2[1] = local_10;
        return;
      }
      if (9 < iVar4) {
        if (iVar4 == 0xb) {
          if ((undefined1 *)param_1[3] == (undefined1 *)param_1[5]) {
            return;
          }
          local_19 = *(undefined1 *)param_1[3];
          if (*(long *)(lVar1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          cVar8 = (**(code **)(lVar1 + 0x28))(lVar1 + 0x10,&local_19);
          if (cVar8 == '\0') {
            return;
          }
          local_18 = *(undefined8 *)(lVar1 + 8);
          FUN_004287e0(param_1 + 0xc,&local_18,param_1);
          return;
        }
        if (iVar4 != 0xc) {
          return;
        }
        if ((param_1[3] == param_1[4]) && ((*(uint *)(param_1 + 0x11) >> 5 & 1) != 0)) {
          return;
        }
        if ((param_2 != '\x01') && (param_1[3] != param_1[5])) {
          return;
        }
        if (*(char *)((long)param_1 + 0x8c) == '\0') {
          *(undefined1 *)((long)param_1 + 0x8c) = 1;
          FUN_00414e78(param_1[8],param_1);
          return;
        }
        return;
      }
      if (iVar4 != 7) {
        if (iVar4 == 8) {
          lVar13 = *param_1;
          lVar12 = *(long *)(lVar1 + 0x10) * 0x18;
          uVar14 = *(undefined8 *)(lVar13 + lVar12);
          *(long *)(lVar13 + lVar12) = param_1[3];
          FUN_0042a338(param_1,param_2,*(undefined8 *)(lVar1 + 8));
          *(undefined8 *)(lVar13 + lVar12) = uVar14;
          return;
        }
        return;
      }
      bVar6 = FUN_0042a9d0(param_1,*(undefined8 *)(lVar1 + 0x10));
      if ((*(byte *)(lVar1 + 0x18) ^ 1) != bVar6) {
        return;
      }
    }
    goto LAB_0042a5f0;
  }
  puVar10 = (undefined1 *)param_1[3];
  bVar6 = 0;
  if (puVar10 == (undefined1 *)param_1[4]) {
    uVar3 = *(uint *)(param_1 + 0x11);
    if (((uVar3 >> 2 & 1) == 0) &&
       ((puVar11 = (undefined1 *)param_1[5], puVar10 != puVar11 || ((uVar3 >> 3 & 1) == 0)))) {
      if ((uVar3 >> 7 & 1) != 0) goto LAB_0042a52c;
      goto LAB_0042a584;
    }
  }
  else if (((undefined1 *)param_1[5] != puVar10) || ((*(uint *)(param_1 + 0x11) >> 3 & 1) == 0)) {
LAB_0042a52c:
    lVar12 = *(long *)(param_1[6] + 0x10) + 0x50;
    uVar5 = puVar10[-1];
    uVar9 = FUN_0042a158(lVar12,&DAT_00449788,&DAT_00449789,0);
    bVar6 = FUN_0040c1f0(lVar12,uVar5,uVar9 & 0xffffffff,(uVar9 & 0xffffffff) >> 0x10 & 0xff);
    puVar10 = (undefined1 *)param_1[3];
    puVar11 = (undefined1 *)param_1[5];
LAB_0042a584:
    if (puVar10 != puVar11) {
      uVar5 = *puVar10;
      lVar12 = *(long *)(param_1[6] + 0x10) + 0x50;
      uVar9 = FUN_0042a158(lVar12,&DAT_00449788,&DAT_00449789,0);
      bVar7 = FUN_0040c1f0(lVar12,uVar5,uVar9 & 0xffffffff,(uVar9 & 0xffffffff) >> 0x10 & 0xff);
      bVar6 = bVar6 ^ bVar7;
    }
  }
  if ((*(byte *)(lVar1 + 0x18) ^ 1) != bVar6) {
    return;
  }
LAB_0042a5f0:
  FUN_0042a338(param_1,param_2,*(undefined8 *)(lVar1 + 8));
  return;
}

