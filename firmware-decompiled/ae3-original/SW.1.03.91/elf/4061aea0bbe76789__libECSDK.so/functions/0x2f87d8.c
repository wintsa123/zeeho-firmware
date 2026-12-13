// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::_M_realloc_insert<Json::PathArgument>
// address: 0x2f87d8
// body: available
// range: 0x2f87d8-0x2f8a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::_M_realloc_insert<Json::PathArgument>(__gnu_cxx::__normal_iterator<Json::PathArgument*,
   std::vector<Json::PathArgument, std::allocator<Json::PathArgument> > >, Json::PathArgument&&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
_M_realloc_insert<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,undefined8 *param_2,
          long *param_3)

{
  long *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  
  lVar14 = (long)param_2 - *(long *)this;
  lVar4 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar5 = lVar4 * -0x3333333333333333;
  if (uVar5 == 0) {
    uVar7 = 1;
LAB_002f8a34:
    uVar13 = uVar7 * 0x28;
  }
  else {
    uVar7 = lVar4 * -0x6666666666666666;
    uVar13 = 0xfffffffffffffff0;
    if ((uVar5 <= uVar7) && (uVar7 < 0x666666666666667)) {
      if (uVar7 == 0) {
        puVar12 = (undefined8 *)0x28;
        lVar4 = 0;
        puVar6 = (undefined8 *)0x0;
        goto LAB_002f8844;
      }
      goto LAB_002f8a34;
    }
  }
  puVar6 = operator_new(uVar13);
  lVar4 = (long)puVar6 + uVar13;
  puVar12 = puVar6 + 5;
LAB_002f8844:
  plVar1 = (long *)((long)puVar6 + lVar14);
  if (plVar1 != (long *)0x0) {
    *(long **)((long)puVar6 + lVar14) = plVar1 + 2;
    if ((long *)*param_3 == param_3 + 2) {
      lVar14 = param_3[3];
      plVar1[2] = param_3[2];
      plVar1[3] = lVar14;
    }
    else {
      lVar14 = param_3[2];
      *plVar1 = *param_3;
      plVar1[2] = lVar14;
    }
    lVar14 = param_3[4];
    uVar2 = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined1 *)(param_3 + 2) = 0;
    plVar1[1] = param_3[1];
    *(int *)(plVar1 + 4) = (int)lVar14;
    *(undefined4 *)((long)plVar1 + 0x24) = uVar2;
    *param_3 = (long)(param_3 + 2);
    param_3[1] = 0;
  }
  puVar8 = *(undefined8 **)this;
  if (puVar8 != param_2) {
    puVar9 = puVar8 + 2;
    puVar12 = puVar6;
    while( true ) {
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = puVar12 + 2;
        if ((undefined8 *)puVar9[-2] == puVar9) {
          uVar11 = puVar9[1];
          puVar12[2] = *puVar9;
          puVar12[3] = uVar11;
        }
        else {
          *puVar12 = (undefined8 *)puVar9[-2];
          puVar12[2] = *puVar9;
        }
        uVar2 = *(undefined4 *)(puVar9 + 2);
        uVar3 = *(undefined4 *)((long)puVar9 + 0x14);
        puVar12[1] = puVar9[-1];
        puVar9[-2] = puVar9;
        puVar9[-1] = 0;
        *(undefined1 *)puVar9 = 0;
        *(undefined4 *)(puVar12 + 4) = uVar2;
        *(undefined4 *)((long)puVar12 + 0x24) = uVar3;
      }
      puVar9 = puVar9 + 5;
      if (puVar12 + 5 ==
          puVar6 + ((((ulong)((long)param_2 - (long)(puVar8 + 5)) >> 3) * 0xccccccccccccccd &
                    0x1fffffffffffffff) + 1) * 5) break;
      puVar12 = puVar12 + 5;
    }
    puVar12 = puVar12 + 10;
  }
  if (*(undefined8 **)(this + 8) != param_2) {
    puVar8 = param_2 + 2;
    puVar9 = puVar12 + ((((ulong)((long)*(undefined8 **)(this + 8) - (long)(param_2 + 5)) >> 3) *
                         0xccccccccccccccd & 0x1fffffffffffffff) + 1) * 5;
    do {
      if (puVar12 != (undefined8 *)0x0) {
        puVar10 = (undefined8 *)puVar8[-2];
        *puVar12 = puVar12 + 2;
        if (puVar10 == puVar8) {
          uVar11 = puVar8[1];
          puVar12[2] = *puVar8;
          puVar12[3] = uVar11;
        }
        else {
          uVar11 = *puVar8;
          *puVar12 = puVar10;
          puVar12[2] = uVar11;
        }
        uVar11 = puVar8[-1];
        uVar2 = *(undefined4 *)(puVar8 + 2);
        uVar3 = *(undefined4 *)((long)puVar8 + 0x14);
        puVar8[-2] = puVar8;
        puVar8[-1] = 0;
        *(undefined1 *)puVar8 = 0;
        puVar12[1] = uVar11;
        *(undefined4 *)(puVar12 + 4) = uVar2;
        *(undefined4 *)((long)puVar12 + 0x24) = uVar3;
      }
      puVar12 = puVar12 + 5;
      puVar8 = puVar8 + 5;
    } while (puVar12 != puVar9);
    param_2 = *(undefined8 **)(this + 8);
  }
  puVar8 = *(undefined8 **)this;
  if (*(undefined8 **)this != param_2) {
    do {
      puVar9 = puVar8 + 5;
      if ((undefined8 *)*puVar8 != puVar8 + 2) {
        operator_delete((undefined8 *)*puVar8);
      }
      puVar8 = puVar9;
    } while (puVar9 != param_2);
    param_2 = *(undefined8 **)this;
  }
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar6;
  *(undefined8 **)(this + 8) = puVar12;
  *(long *)(this + 0x10) = lVar4;
  return;
}

