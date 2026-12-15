// 功能：功能未能确认；可见对 size、end 的调用。
// rea decompile_all
// name: FUN_0012af6c
// address: 0x12af6c
// body: available
// range: 0x12af6c-0x12b0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0012af6c(long param_1,long param_2,long param_3,
                 vector<unsigned_char,std::allocator<unsigned_char>> *param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_8 = param_2 * param_3;
  if (param_4 == (vector<unsigned_char,std::allocator<unsigned_char>> *)0x0) {
    local_18 = 0;
  }
  else {
    lVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_4);
    puVar1 = PTR_s_HttpClientUtil_001559c8;
    if ((ulong)(lVar2 + local_8) < 0xa00001) {
      local_10 = param_1;
      local_28 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(param_4);
      __gnu_cxx::
      __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
      ::__normal_iterator<unsigned_char*>
                ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_30,(__normal_iterator *)&local_28);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
                (param_4,local_30,local_10,local_10 + local_8);
      local_18 = local_8;
    }
    else {
      uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_4);
      _mmi_vlog(4,puVar1,0x2b,"WriteBinaryCallback too many bytes, current: %zu, expected: %zu",
                uVar3,local_8);
      local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_4);
      local_18 = 0xa00000 - local_18;
      if (local_18 == 0) {
        local_18 = 0;
      }
      else {
        local_20 = param_1;
        local_38 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(param_4);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_40,(__normal_iterator *)&local_38);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char_const*,void>
                  (param_4,local_40,local_20,local_20 + local_18);
      }
    }
  }
  return local_18;
}

