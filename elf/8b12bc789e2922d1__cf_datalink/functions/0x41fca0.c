// 功能：功能未能确认；可见对 vector 的调用。
// rea decompile_all
// name: FUN_0041fca0
// address: 0x41fca0
// body: available
// range: 0x41fca0-0x41feaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0041fca0(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *local_38;
  long *plStack_30;
  undefined8 local_28;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_20;
  undefined8 local_18;
  code *local_10;
  code *pcStack_8;
  
  local_38 = (long *)0x0;
  plStack_30 = (long *)0x0;
  local_28 = 0;
  local_10 = FUN_0040a6b8;
  pcStack_8 = FUN_00415380;
  local_20 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38;
                    /* try { // try from 0041fcec to 0041fcef has its CatchHandler @ 0041fee4 */
  FUN_0040d588(*param_2,*param_2 + param_2[1],0x2c,&local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  if (plStack_30 == local_38) {
    *param_1 = param_1 + 2;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38);
    return param_1;
  }
  if (local_38 != plStack_30) {
    uVar3 = 0;
    do {
      local_20 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_10;
                    /* try { // try from 0041fd6c to 0041fdf7 has its CatchHandler @ 0041fedc */
      FUN_0040bb60(&local_20,local_38[uVar3 * 4],local_38[uVar3 * 4] + local_38[uVar3 * 4 + 1]);
      lVar1 = param_3[1];
      lVar2 = FUN_0041fad0(*param_3,lVar1,&local_20,0);
      if (lVar1 != lVar2) {
        if (uVar3 == 0) {
          *param_1 = param_1 + 2;
          if (local_20 ==
              (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_10) {
            param_1[2] = local_10;
            param_1[3] = pcStack_8;
          }
          else {
            *param_1 = local_20;
            param_1[2] = local_10;
          }
          param_1[1] = local_18;
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38)
          ;
          return param_1;
        }
        *param_1 = param_1 + 2;
                    /* try { // try from 0041fe78 to 0041fe7b has its CatchHandler @ 0041feb0 */
        FUN_0040bb60(param_1,local_38[(uVar3 - 1) * 4],
                     local_38[(uVar3 - 1) * 4] + local_38[(uVar3 - 1) * 4 + 1]);
        if (local_20 !=
            (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_10) {
          operator_delete(local_20);
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38)
          ;
          return param_1;
        }
        goto LAB_0041fdf8;
      }
      if (local_20 != (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_10
         ) {
        operator_delete(local_20);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulong)((long)plStack_30 - (long)local_38 >> 5));
  }
  *param_1 = param_1 + 2;
  FUN_0040bb60(param_1,*local_38,*local_38 + local_38[1]);
LAB_0041fdf8:
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_38);
  return param_1;
}

