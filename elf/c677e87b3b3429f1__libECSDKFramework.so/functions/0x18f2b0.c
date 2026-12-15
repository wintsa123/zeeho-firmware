// 功能：vector：在末尾就地构造元素。
// rea decompile_all
// name: std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::emplace_back<Json::PathArgument>
// address: 0x18f2b0
// body: available
// range: 0x18f2b0-0x18f5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::emplace_back<Json::PathArgument>(Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::emplace_back<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  plVar7 = *(long **)(this + 8);
  if (plVar7 != *(long **)(this + 0x10)) {
    lVar8 = 0;
    if (plVar7 != (long *)0x0) {
      *plVar7 = (long)(plVar7 + 2);
      if (*(PathArgument **)param_1 == param_1 + 0x10) {
        lVar8 = *(long *)(param_1 + 0x18);
        plVar7[2] = *(long *)(param_1 + 0x10);
        plVar7[3] = lVar8;
      }
      else {
        *plVar7 = (long)*(PathArgument **)param_1;
        plVar7[2] = *(long *)(param_1 + 0x10);
      }
      plVar7[1] = *(long *)(param_1 + 8);
      *(PathArgument **)param_1 = param_1 + 0x10;
      *(undefined8 *)(param_1 + 8) = 0;
      param_1[0x10] = (PathArgument)0x0;
      *(undefined4 *)(plVar7 + 4) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)((long)plVar7 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      lVar8 = *(long *)(this + 8);
    }
    *(long *)(this + 8) = lVar8 + 0x28;
    return;
  }
  lVar12 = (long)plVar7 - *(long *)this;
  lVar8 = lVar12 >> 3;
  if (lVar8 * -0x3333333333333333 == 0) {
    uVar11 = 0x28;
  }
  else {
    uVar10 = lVar8 * -0x6666666666666666;
    if ((uVar10 < (ulong)(lVar8 * -0x3333333333333333)) || (0x666666666666666 < uVar10)) {
      uVar11 = 0xfffffffffffffff0;
    }
    else {
      puVar1 = (undefined8 *)0x0;
      uVar11 = 0;
      if (uVar10 == 0) goto LAB_0018f384;
      uVar11 = lVar8 * 0x10;
    }
  }
  puVar1 = operator_new(uVar11);
LAB_0018f384:
  puVar5 = (undefined8 *)((long)puVar1 + lVar12);
  if (puVar5 != (undefined8 *)0x0) {
    *(undefined8 **)((long)puVar1 + lVar12) = puVar5 + 2;
    if (*(PathArgument **)param_1 == param_1 + 0x10) {
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      puVar5[2] = *(undefined8 *)(param_1 + 0x10);
      puVar5[3] = uVar6;
    }
    else {
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      *puVar5 = *(PathArgument **)param_1;
      puVar5[2] = uVar6;
    }
    uVar6 = *(undefined8 *)(param_1 + 0x20);
    param_1[0x10] = (PathArgument)0x0;
    puVar5[1] = *(undefined8 *)(param_1 + 8);
    *(PathArgument **)param_1 = param_1 + 0x10;
    *(undefined8 *)(param_1 + 8) = 0;
    puVar5[4] = uVar6;
  }
  plVar2 = *(long **)this;
  puVar5 = puVar1;
  if (plVar7 != plVar2) {
    plVar3 = plVar2 + 2;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = puVar5 + 2;
        if (plVar3 == (long *)plVar3[-2]) {
          lVar8 = plVar3[1];
          puVar5[2] = *plVar3;
          puVar5[3] = lVar8;
        }
        else {
          *puVar5 = (long *)plVar3[-2];
          puVar5[2] = *plVar3;
        }
        puVar5[1] = plVar3[-1];
        plVar3[-2] = (long)plVar3;
        plVar3[-1] = 0;
        *(undefined1 *)plVar3 = 0;
        *(int *)(puVar5 + 4) = (int)plVar3[2];
        *(undefined4 *)((long)puVar5 + 0x24) = *(undefined4 *)((long)plVar3 + 0x14);
      }
      puVar5 = puVar5 + 5;
      plVar3 = plVar3 + 5;
    } while (puVar1 + ((((ulong)((long)plVar7 - (long)(plVar2 + 5)) >> 3) * 0xccccccccccccccd &
                       0x1fffffffffffffff) + 1) * 5 != puVar5);
  }
  plVar2 = *(long **)(this + 8);
  puVar9 = puVar5 + 5;
  if (plVar7 != plVar2) {
    plVar3 = plVar7 + 2;
    uVar10 = ((ulong)((long)plVar2 - (long)(plVar7 + 5)) >> 3) * 0xccccccccccccccd &
             0x1fffffffffffffff;
    puVar4 = puVar9;
    do {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = puVar4 + 2;
        if ((long *)plVar3[-2] == plVar3) {
          lVar8 = plVar3[1];
          puVar4[2] = *plVar3;
          puVar4[3] = lVar8;
        }
        else {
          *puVar4 = (long *)plVar3[-2];
          puVar4[2] = *plVar3;
        }
        puVar4[1] = plVar3[-1];
        plVar3[-2] = (long)plVar3;
        plVar3[-1] = 0;
        *(undefined1 *)plVar3 = 0;
        *(int *)(puVar4 + 4) = (int)plVar3[2];
        *(undefined4 *)((long)puVar4 + 0x24) = *(undefined4 *)((long)plVar3 + 0x14);
      }
      puVar4 = puVar4 + 5;
      plVar3 = plVar3 + 5;
    } while (puVar4 != puVar5 + uVar10 * 5 + 10);
    plVar2 = *(long **)(this + 8);
    puVar9 = puVar9 + (uVar10 + 1) * 5;
  }
  plVar7 = *(long **)this;
  if (*(long **)this != plVar2) {
    do {
      while( true ) {
        plVar3 = plVar7 + 5;
        if ((long *)*plVar7 == plVar7 + 2) break;
        operator_delete((long *)*plVar7);
        plVar7 = plVar3;
        if (plVar3 == plVar2) {
          plVar2 = *(long **)this;
          goto LAB_0018f568;
        }
      }
      plVar7 = plVar3;
    } while (plVar3 != plVar2);
    plVar2 = *(long **)this;
  }
LAB_0018f568:
  if (plVar2 != (long *)0x0) {
    operator_delete(plVar2);
  }
  *(undefined8 **)this = puVar1;
  *(undefined8 **)(this + 8) = puVar9;
  *(ulong *)(this + 0x10) = (long)puVar1 + uVar11;
  return;
}

