// 功能：功能未能确认；可见对 std::__cxx11::string::find_first_of、std::__throw_out_of_range_fmt 的调用。
// rea decompile_all
// name: FUN_0023677c
// address: 0x23677c
// body: available
// range: 0x23677c-0x23677f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
FUN_0023677c(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
            undefined8 param_2,string *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puStack_20;
  long lStack_18;
  undefined1 uStack_10;
  undefined7 uStack_f;
  long lStack_8;
  
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  uVar7 = 0;
  uVar3 = std::__cxx11::string::find_first_of(param_3,(char *)*param_4,0,param_4[1]);
  uVar6 = *(ulong *)(param_3 + 8);
  uVar4 = uVar3;
  while( true ) {
    uVar1 = uVar6 - uVar7;
    if (uVar3 < uVar6 - uVar7) {
      uVar1 = uVar3;
    }
    puStack_20 = &uStack_10;
    FUN_00233d80(&puStack_20,*(long *)param_3 + uVar7,*(long *)param_3 + uVar7 + uVar1);
    plVar2 = *(long **)(param_1 + 8);
    if (plVar2 == *(long **)(param_1 + 0x10)) {
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
      _M_realloc_insert<std::__cxx11::string>(param_1,plVar2,&puStack_20);
    }
    else {
      plVar5 = plVar2;
      if (plVar2 == (long *)0x0) {
      }
      else {
        *plVar2 = (long)(plVar2 + 2);
        if (puStack_20 == &uStack_10) {
          plVar2[2] = CONCAT71(uStack_f,uStack_10);
          plVar2[3] = lStack_8;
          plVar5 = *(long **)(param_1 + 8);
        }
        else {
          *plVar2 = (long)puStack_20;
          plVar2[2] = CONCAT71(uStack_f,uStack_10);
        }
        plVar2[1] = lStack_18;
        lStack_18 = 0;
        uStack_10 = 0;
        puStack_20 = &uStack_10;
      }
      *(long **)(param_1 + 8) = plVar5 + 4;
    }
    if (puStack_20 != &uStack_10) {
      operator_delete(puStack_20);
    }
    uVar7 = uVar4 + 1;
    if (uVar4 == 0xffffffffffffffff) break;
    uVar4 = std::__cxx11::string::find_first_of(param_3,(char *)*param_4,uVar7,param_4[1]);
    uVar6 = *(ulong *)(param_3 + 8);
    uVar3 = uVar4 - uVar7;
    if (uVar6 < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar7);
    }
  }
  return param_1;
}

