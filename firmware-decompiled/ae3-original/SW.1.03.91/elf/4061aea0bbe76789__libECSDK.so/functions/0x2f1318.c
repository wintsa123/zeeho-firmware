// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::_M_realloc_insert<Json::OurReader::StructuredError_const&>
// address: 0x2f1318
// body: available
// range: 0x2f1318-0x2f159f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<Json::OurReader::StructuredError,
   std::allocator<Json::OurReader::StructuredError>
   >::_M_realloc_insert<Json::OurReader::StructuredError
   const&>(__gnu_cxx::__normal_iterator<Json::OurReader::StructuredError*,
   std::vector<Json::OurReader::StructuredError, std::allocator<Json::OurReader::StructuredError> >
   >, Json::OurReader::StructuredError const&) */

void __thiscall
std::vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>::
_M_realloc_insert<Json::OurReader::StructuredError_const&>
          (vector<Json::OurReader::StructuredError,std::allocator<Json::OurReader::StructuredError>>
           *this,void *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  
  lVar14 = (long)param_2 - *(long *)this;
  lVar3 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar4 = lVar3 * -0x5555555555555555;
  if (uVar4 == 0) {
    uVar13 = 1;
LAB_002f1554:
    uVar4 = uVar13 * 0x30;
  }
  else {
    uVar13 = lVar3 * 0x5555555555555556;
    if (uVar13 < uVar4) {
      uVar4 = 0xfffffffffffffff0;
      uVar13 = 0x555555555555555;
    }
    else {
      if (uVar13 < 0x555555555555556) {
        if (uVar13 == 0) {
          puVar5 = (undefined8 *)0x0;
          goto LAB_002f1380;
        }
        goto LAB_002f1554;
      }
      uVar13 = 0x555555555555555;
      uVar4 = 0xfffffffffffffff0;
    }
  }
  puVar5 = operator_new(uVar4);
LAB_002f1380:
  lVar3 = (long)puVar5 + lVar14;
  if (lVar3 != 0) {
    lVar1 = param_3[2];
    lVar2 = param_3[3];
    *(undefined8 *)((long)puVar5 + lVar14) = *param_3;
    *(undefined8 *)(lVar3 + 8) = param_3[1];
    *(long *)(lVar3 + 0x10) = lVar3 + 0x20;
                    /* try { // try from 002f13ac to 002f13af has its CatchHandler @ 002f15a0 */
    FUN_002e82a0(lVar3 + 0x10,lVar1,lVar1 + lVar2);
  }
  pvVar6 = *(void **)this;
  puVar9 = puVar5;
  if (pvVar6 != param_2) {
    puVar7 = (undefined8 *)((long)pvVar6 + 0x20);
    do {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = puVar7[-4];
        puVar9[1] = puVar7[-3];
        puVar9[2] = puVar9 + 4;
        if ((undefined8 *)puVar7[-2] == puVar7) {
          uVar12 = puVar7[1];
          puVar9[4] = *puVar7;
          puVar9[5] = uVar12;
        }
        else {
          puVar9[2] = (undefined8 *)puVar7[-2];
          puVar9[4] = *puVar7;
        }
        puVar9[3] = puVar7[-1];
        puVar7[-2] = puVar7;
        puVar7[-1] = 0;
        *(undefined1 *)puVar7 = 0;
      }
      puVar9 = puVar9 + 6;
      puVar7 = puVar7 + 6;
    } while (puVar5 + ((((ulong)((long)param_2 - ((long)pvVar6 + 0x30)) >> 4) * 0xaaaaaaaaaaaaaab &
                       0xfffffffffffffff) + 1) * 6 != puVar9);
  }
  puVar7 = puVar9 + 6;
  if (*(void **)(this + 8) != param_2) {
    puVar8 = (undefined8 *)((long)param_2 + 0x20);
    uVar4 = ((ulong)((long)*(void **)(this + 8) - ((long)param_2 + 0x30)) >> 4) * 0xaaaaaaaaaaaaaab
            & 0xfffffffffffffff;
    puVar10 = puVar7;
    do {
      if (puVar10 != (undefined8 *)0x0) {
        uVar12 = puVar8[-3];
        puVar11 = (undefined8 *)puVar8[-2];
        *puVar10 = puVar8[-4];
        puVar10[1] = uVar12;
        puVar10[2] = puVar10 + 4;
        if (puVar11 == puVar8) {
          uVar12 = puVar8[1];
          puVar10[4] = *puVar8;
          puVar10[5] = uVar12;
        }
        else {
          uVar12 = *puVar8;
          puVar10[2] = puVar11;
          puVar10[4] = uVar12;
        }
        uVar12 = puVar8[-1];
        puVar8[-2] = puVar8;
        puVar8[-1] = 0;
        *(undefined1 *)puVar8 = 0;
        puVar10[3] = uVar12;
      }
      puVar10 = puVar10 + 6;
      puVar8 = puVar8 + 6;
    } while (puVar9 + uVar4 * 6 + 0xc != puVar10);
    param_2 = *(void **)(this + 8);
    puVar7 = puVar7 + (uVar4 + 1) * 6;
  }
  pvVar6 = *(void **)this;
  if (pvVar6 != param_2) {
    do {
      if (*(void **)((long)pvVar6 + 0x10) != (void *)((long)pvVar6 + 0x20)) {
        operator_delete(*(void **)((long)pvVar6 + 0x10));
      }
      pvVar6 = (void *)((long)pvVar6 + 0x30);
    } while (param_2 != pvVar6);
    param_2 = *(void **)this;
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar5;
  *(undefined8 **)(this + 8) = puVar7;
  *(undefined8 **)(this + 0x10) = puVar5 + uVar13 * 6;
  return;
}

