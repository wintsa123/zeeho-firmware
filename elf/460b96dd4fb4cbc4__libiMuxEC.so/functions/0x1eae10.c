// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_realloc_insert<std::__cxx11::string_const&>
// address: 0x1eae10
// body: available
// range: 0x1eae10-0x1eb037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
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
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  
  lVar10 = (long)param_2 - *(long *)this;
  uVar2 = *(long *)(this + 8) - *(long *)this >> 5;
  if (uVar2 == 0) {
    uVar9 = 1;
LAB_001eae68:
    uVar2 = uVar9 << 5;
  }
  else {
    uVar9 = uVar2 * 2;
    if (uVar9 < uVar2) {
      uVar2 = 0xffffffffffffffe0;
      uVar9 = 0x7ffffffffffffff;
    }
    else {
      if (uVar9 < 0x800000000000000) {
        if (uVar9 == 0) {
          puVar3 = (undefined8 *)0x0;
          goto LAB_001eae74;
        }
        goto LAB_001eae68;
      }
      uVar9 = 0x7ffffffffffffff;
      uVar2 = 0xffffffffffffffe0;
    }
  }
  puVar3 = operator_new(uVar2);
LAB_001eae74:
  lVar1 = (long)puVar3 + lVar10;
  if (lVar1 != 0) {
    *(long *)((long)puVar3 + lVar10) = lVar1 + 0x10;
                    /* try { // try from 001eae98 to 001eae9b has its CatchHandler @ 001eb038 */
    FUN_001e45b0(lVar1,*param_3,*param_3 + param_3[1]);
  }
  puVar4 = *(undefined8 **)this;
  puVar5 = puVar3;
  if (puVar4 != param_2) {
    puVar5 = puVar4 + 2;
    puVar6 = puVar3;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = puVar6 + 2;
        if ((undefined8 *)puVar5[-2] == puVar5) {
          uVar8 = puVar5[1];
          puVar6[2] = *puVar5;
          puVar6[3] = uVar8;
        }
        else {
          *puVar6 = (undefined8 *)puVar5[-2];
          puVar6[2] = *puVar5;
        }
        puVar6[1] = puVar5[-1];
        puVar5[-2] = puVar5;
        puVar5[-1] = 0;
        *(undefined1 *)puVar5 = 0;
      }
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (puVar5 != (undefined8 *)((long)puVar4 + ((long)param_2 - (long)(puVar4 + 4)) + 0x30U));
    puVar5 = puVar3 + (((ulong)((long)param_2 - (long)(puVar4 + 4)) >> 5) + 1) * 4;
  }
  puVar5 = puVar5 + 4;
  if (*(undefined8 **)(this + 8) != param_2) {
    uVar2 = (long)*(undefined8 **)(this + 8) - (long)(param_2 + 4);
    puVar4 = param_2 + 2;
    puVar6 = puVar5;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        puVar7 = (undefined8 *)puVar4[-2];
        *puVar6 = puVar6 + 2;
        if (puVar4 == puVar7) {
          uVar8 = puVar4[1];
          puVar6[2] = *puVar4;
          puVar6[3] = uVar8;
        }
        else {
          uVar8 = *puVar4;
          *puVar6 = puVar7;
          puVar6[2] = uVar8;
        }
        uVar8 = puVar4[-1];
        puVar4[-2] = puVar4;
        puVar4[-1] = 0;
        *(undefined1 *)puVar4 = 0;
        puVar6[1] = uVar8;
      }
      puVar4 = puVar4 + 4;
      puVar6 = puVar6 + 4;
    } while (puVar4 != (undefined8 *)((long)param_2 + uVar2 + 0x30));
    param_2 = *(undefined8 **)(this + 8);
    puVar5 = puVar5 + ((uVar2 >> 5) + 1) * 4;
  }
  puVar4 = *(undefined8 **)this;
  if (puVar4 != param_2) {
    do {
      if ((undefined8 *)*puVar4 != puVar4 + 2) {
        operator_delete((undefined8 *)*puVar4);
      }
      puVar4 = puVar4 + 4;
    } while (param_2 != puVar4);
    param_2 = *(undefined8 **)this;
  }
  if (param_2 != (undefined8 *)0x0) {
    operator_delete(param_2);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar5;
  *(undefined8 **)(this + 0x10) = puVar3 + uVar9 * 4;
  return;
}

