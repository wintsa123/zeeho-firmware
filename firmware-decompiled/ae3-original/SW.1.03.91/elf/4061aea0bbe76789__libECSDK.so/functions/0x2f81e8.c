// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::_M_realloc_insert<Json::PathArgument_const&>
// address: 0x2f81e8
// body: available
// range: 0x2f81e8-0x2f8477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::PathArgument, std::allocator<Json::PathArgument>
   >::_M_realloc_insert<Json::PathArgument const&>(__gnu_cxx::__normal_iterator<Json::PathArgument*,
   std::vector<Json::PathArgument, std::allocator<Json::PathArgument> > >, Json::PathArgument
   const&) */

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
_M_realloc_insert<Json::PathArgument_const&>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,undefined8 *param_2,
          long *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  
  lVar13 = (long)param_2 - *(long *)this;
  lVar3 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar4 = lVar3 * -0x3333333333333333;
  if (uVar4 == 0) {
    uVar12 = 1;
LAB_002f8424:
    uVar4 = uVar12 * 0x28;
  }
  else {
    uVar12 = lVar3 * -0x6666666666666666;
    if (uVar12 < uVar4) {
      uVar4 = 0xfffffffffffffff0;
      uVar12 = 0x666666666666666;
    }
    else {
      if (uVar12 < 0x666666666666667) {
        if (uVar12 == 0) {
          puVar5 = (undefined8 *)0x0;
          goto LAB_002f8250;
        }
        goto LAB_002f8424;
      }
      uVar12 = 0x666666666666666;
      uVar4 = 0xfffffffffffffff0;
    }
  }
  puVar5 = operator_new(uVar4);
LAB_002f8250:
  lVar3 = (long)puVar5 + lVar13;
  if (lVar3 != 0) {
    *(long *)((long)puVar5 + lVar13) = lVar3 + 0x10;
                    /* try { // try from 002f8274 to 002f8277 has its CatchHandler @ 002f8478 */
    FUN_002f29f0(lVar3,*param_3,*param_3 + param_3[1]);
    uVar1 = *(undefined4 *)((long)param_3 + 0x24);
    *(int *)(lVar3 + 0x20) = (int)param_3[4];
    *(undefined4 *)(lVar3 + 0x24) = uVar1;
  }
  puVar6 = *(undefined8 **)this;
  puVar11 = puVar5;
  if (puVar6 != param_2) {
    puVar7 = puVar6 + 2;
    do {
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = puVar11 + 2;
        if ((undefined8 *)puVar7[-2] == puVar7) {
          uVar10 = puVar7[1];
          puVar11[2] = *puVar7;
          puVar11[3] = uVar10;
        }
        else {
          *puVar11 = (undefined8 *)puVar7[-2];
          puVar11[2] = *puVar7;
        }
        uVar1 = *(undefined4 *)(puVar7 + 2);
        puVar11[1] = puVar7[-1];
        puVar7[-2] = puVar7;
        puVar7[-1] = 0;
        *(undefined1 *)puVar7 = 0;
        uVar2 = *(undefined4 *)((long)puVar7 + 0x14);
        *(undefined4 *)(puVar11 + 4) = uVar1;
        *(undefined4 *)((long)puVar11 + 0x24) = uVar2;
      }
      puVar11 = puVar11 + 5;
      puVar7 = puVar7 + 5;
    } while (puVar11 !=
             puVar5 + ((((ulong)((long)param_2 - (long)(puVar6 + 5)) >> 3) * 0xccccccccccccccd &
                       0x1fffffffffffffff) + 1) * 5);
  }
  puVar6 = puVar11 + 5;
  if (*(undefined8 **)(this + 8) != param_2) {
    puVar7 = param_2 + 2;
    uVar4 = ((ulong)((long)*(undefined8 **)(this + 8) - (long)(param_2 + 5)) >> 3) *
            0xccccccccccccccd & 0x1fffffffffffffff;
    puVar8 = puVar6;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        puVar9 = (undefined8 *)puVar7[-2];
        *puVar8 = puVar8 + 2;
        if (puVar9 == puVar7) {
          uVar10 = puVar7[1];
          puVar8[2] = *puVar7;
          puVar8[3] = uVar10;
        }
        else {
          uVar10 = *puVar7;
          *puVar8 = puVar9;
          puVar8[2] = uVar10;
        }
        uVar10 = puVar7[-1];
        uVar1 = *(undefined4 *)(puVar7 + 2);
        uVar2 = *(undefined4 *)((long)puVar7 + 0x14);
        puVar7[-2] = puVar7;
        puVar7[-1] = 0;
        *(undefined1 *)puVar7 = 0;
        puVar8[1] = uVar10;
        *(undefined4 *)(puVar8 + 4) = uVar1;
        *(undefined4 *)((long)puVar8 + 0x24) = uVar2;
      }
      puVar8 = puVar8 + 5;
      puVar7 = puVar7 + 5;
    } while (puVar8 != puVar11 + uVar4 * 5 + 10);
    param_2 = *(undefined8 **)(this + 8);
    puVar6 = puVar6 + (uVar4 + 1) * 5;
  }
  puVar11 = *(undefined8 **)this;
  if (puVar11 != param_2) {
    do {
      if ((undefined8 *)*puVar11 != puVar11 + 2) {
        operator_delete((undefined8 *)*puVar11);
      }
      puVar11 = puVar11 + 5;
    } while (param_2 != puVar11);
    param_2 = *(undefined8 **)this;
  }
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar5;
  *(undefined8 **)(this + 8) = puVar6;
  *(undefined8 **)(this + 0x10) = puVar5 + uVar12 * 5;
  return;
}

