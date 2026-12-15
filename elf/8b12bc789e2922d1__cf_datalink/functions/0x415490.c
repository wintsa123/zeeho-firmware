// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string_const&>
// address: 0x415490
// body: available
// range: 0x415490-0x4156d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string
   const&>(__gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string const&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string_const&>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined8 *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  
  lVar14 = (long)param_2 - *(long *)this;
  uVar4 = *(long *)(this + 8) - *(long *)this >> 5;
  if (uVar4 == 0) {
    uVar13 = 1;
LAB_004154ec:
    uVar4 = uVar13 << 5;
  }
  else {
    uVar13 = uVar4 * 2;
    if (uVar13 < uVar4) {
      uVar4 = 0xffffffffffffffe0;
      uVar13 = 0x7ffffffffffffff;
    }
    else {
      if (uVar13 < 0x800000000000000) {
        if (uVar13 == 0) {
          puVar5 = (undefined8 *)0x0;
          goto LAB_004154f8;
        }
        goto LAB_004154ec;
      }
      uVar13 = 0x7ffffffffffffff;
      uVar4 = 0xffffffffffffffe0;
    }
  }
  puVar5 = operator_new(uVar4);
LAB_004154f8:
  lVar2 = *param_3;
  lVar3 = param_3[1];
  lVar1 = (long)puVar5 + lVar14;
  *(long *)((long)puVar5 + lVar14) = lVar1 + 0x10;
                    /* try { // try from 00415514 to 00415517 has its CatchHandler @ 004156d4 */
  FUN_0040bb60(lVar1,lVar2,lVar2 + lVar3);
  puVar6 = *(undefined8 **)this;
  if (puVar6 == param_2) {
    puVar6 = puVar5;
  }
  else {
    puVar15 = (undefined8 *)
              ((long)puVar5 + ((long)param_2 - (long)(puVar6 + 4) & 0xffffffffffffffe0U) + 0x20);
    puVar7 = puVar6 + 2;
    puVar8 = puVar5;
    do {
      while( true ) {
        *puVar8 = puVar8 + 2;
        if ((undefined8 *)puVar7[-2] != puVar7) break;
        uVar9 = puVar7[1];
        puVar8[2] = *puVar7;
        puVar8[3] = uVar9;
        puVar6 = puVar8 + 4;
        puVar8[1] = puVar7[-1];
        puVar7[-2] = puVar7;
        puVar7[-1] = 0;
        *(undefined1 *)puVar7 = 0;
        puVar7 = puVar7 + 4;
        puVar8 = puVar6;
        if (puVar6 == puVar15) goto LAB_004155a4;
      }
      *puVar8 = (undefined8 *)puVar7[-2];
      puVar6 = puVar8 + 4;
      puVar8[2] = *puVar7;
      puVar8[1] = puVar7[-1];
      puVar7[-2] = puVar7;
      puVar7[-1] = 0;
      *(undefined1 *)puVar7 = 0;
      puVar7 = puVar7 + 4;
      puVar8 = puVar6;
    } while (puVar6 != puVar15);
  }
LAB_004155a4:
  puVar15 = puVar6 + 4;
  if (*(undefined8 **)(this + 8) != param_2) {
    uVar4 = (ulong)((long)*(undefined8 **)(this + 8) - (long)(param_2 + 4)) >> 5;
    puVar7 = param_2 + 2;
    puVar8 = puVar15;
    do {
      while( true ) {
        puVar10 = (undefined8 *)puVar7[-2];
        *puVar8 = puVar8 + 2;
        if (puVar10 != puVar7) break;
        uVar11 = puVar7[-1];
        puVar10 = puVar8 + 4;
        uVar9 = *puVar7;
        uVar12 = puVar7[1];
        puVar7[-2] = puVar7;
        puVar7[-1] = 0;
        puVar8[1] = uVar11;
        puVar8[2] = uVar9;
        puVar8[3] = uVar12;
        *(undefined1 *)puVar7 = 0;
        puVar7 = puVar7 + 4;
        puVar8 = puVar10;
        if (puVar10 == puVar6 + (uVar4 + 2) * 4) goto LAB_00415634;
      }
      *puVar8 = puVar10;
      puVar10 = puVar8 + 4;
      uVar9 = puVar7[-1];
      uVar12 = *puVar7;
      puVar7[-2] = puVar7;
      puVar7[-1] = 0;
      puVar8[1] = uVar9;
      puVar8[2] = uVar12;
      *(undefined1 *)puVar7 = 0;
      puVar7 = puVar7 + 4;
      puVar8 = puVar10;
    } while (puVar10 != puVar6 + (uVar4 + 2) * 4);
LAB_00415634:
    param_2 = *(undefined8 **)(this + 8);
    puVar15 = puVar15 + (uVar4 + 1) * 4;
  }
  puVar6 = *(undefined8 **)this;
  if (puVar6 != param_2) {
    do {
      if ((undefined8 *)*puVar6 != puVar6 + 2) {
        operator_delete((undefined8 *)*puVar6);
      }
      puVar6 = puVar6 + 4;
    } while (puVar6 != param_2);
    param_2 = *(undefined8 **)this;
  }
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar5;
  *(undefined8 **)(this + 8) = puVar15;
  *(undefined8 **)(this + 0x10) = puVar5 + uVar13 * 4;
  return;
}

