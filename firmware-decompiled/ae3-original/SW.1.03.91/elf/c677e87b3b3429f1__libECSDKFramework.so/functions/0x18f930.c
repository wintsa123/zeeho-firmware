// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string>
// address: 0x18f930
// body: available
// range: 0x18f930-0x18fb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_realloc_insert<std::__cxx11::string >(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string&&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_realloc_insert<std::__cxx11::string>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined8 *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  lVar12 = (long)param_2 - *(long *)this;
  uVar2 = *(long *)(this + 8) - *(long *)this >> 5;
  if (uVar2 == 0) {
    uVar6 = 1;
LAB_0018fb50:
    uVar9 = uVar6 << 5;
  }
  else {
    uVar6 = uVar2 * 2;
    uVar9 = 0xffffffffffffffe0;
    if ((uVar2 <= uVar6) && (uVar6 < 0x800000000000000)) {
      if (uVar6 == 0) {
        puVar11 = (undefined8 *)0x20;
        lVar10 = 0;
        puVar3 = (undefined8 *)0x0;
        goto LAB_0018f990;
      }
      goto LAB_0018fb50;
    }
  }
  puVar3 = operator_new(uVar9);
  lVar10 = (long)puVar3 + uVar9;
  puVar11 = puVar3 + 4;
LAB_0018f990:
  plVar1 = (long *)((long)puVar3 + lVar12);
  if (plVar1 != (long *)0x0) {
    *(long **)((long)puVar3 + lVar12) = plVar1 + 2;
    if ((long *)*param_3 == param_3 + 2) {
      lVar12 = param_3[3];
      plVar1[2] = param_3[2];
      plVar1[3] = lVar12;
    }
    else {
      lVar12 = param_3[2];
      *plVar1 = *param_3;
      plVar1[2] = lVar12;
    }
    lVar12 = param_3[1];
    *param_3 = (long)(param_3 + 2);
    param_3[1] = 0;
    *(undefined1 *)(param_3 + 2) = 0;
    plVar1[1] = lVar12;
  }
  puVar7 = *(undefined8 **)this;
  if (puVar7 != param_2) {
    puVar11 = puVar7 + 2;
    puVar8 = puVar3;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = puVar8 + 2;
        if (puVar11 == (undefined8 *)puVar11[-2]) {
          uVar4 = puVar11[1];
          puVar8[2] = *puVar11;
          puVar8[3] = uVar4;
        }
        else {
          *puVar8 = (undefined8 *)puVar11[-2];
          puVar8[2] = *puVar11;
        }
        puVar8[1] = puVar11[-1];
        puVar11[-2] = puVar11;
        puVar11[-1] = 0;
        *(undefined1 *)puVar11 = 0;
      }
      puVar11 = puVar11 + 4;
      puVar8 = puVar8 + 4;
    } while ((undefined8 *)((long)puVar7 + ((long)param_2 - (long)(puVar7 + 4)) + 0x30U) != puVar11)
    ;
    puVar11 = (undefined8 *)
              ((long)puVar3 + ((long)param_2 - (long)(puVar7 + 4) & 0xffffffffffffffe0U) + 0x40);
  }
  if (*(undefined8 **)(this + 8) != param_2) {
    uVar2 = (long)*(undefined8 **)(this + 8) - (long)(param_2 + 4);
    puVar7 = param_2 + 2;
    puVar8 = puVar11;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)puVar7[-2];
        *puVar8 = puVar8 + 2;
        if (puVar5 == puVar7) {
          uVar4 = puVar7[1];
          puVar8[2] = *puVar7;
          puVar8[3] = uVar4;
        }
        else {
          uVar4 = *puVar7;
          *puVar8 = puVar5;
          puVar8[2] = uVar4;
        }
        uVar4 = puVar7[-1];
        puVar7[-2] = puVar7;
        puVar7[-1] = 0;
        *(undefined1 *)puVar7 = 0;
        puVar8[1] = uVar4;
      }
      puVar7 = puVar7 + 4;
      puVar8 = puVar8 + 4;
    } while (puVar7 != (undefined8 *)((long)param_2 + uVar2 + 0x30));
    param_2 = *(undefined8 **)(this + 8);
    puVar11 = puVar11 + ((uVar2 >> 5) + 1) * 4;
  }
  puVar7 = *(undefined8 **)this;
  if (*(undefined8 **)this != param_2) {
    do {
      while( true ) {
        puVar8 = puVar7 + 4;
        if ((undefined8 *)*puVar7 == puVar7 + 2) break;
        operator_delete((undefined8 *)*puVar7);
        puVar7 = puVar8;
        if (puVar8 == param_2) {
          param_2 = *(undefined8 **)this;
          goto LAB_0018fb10;
        }
      }
      puVar7 = puVar8;
    } while (puVar8 != param_2);
    param_2 = *(undefined8 **)this;
  }
LAB_0018fb10:
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar11;
  *(long *)(this + 0x10) = lVar10;
  return;
}

