// 功能：功能未能确认；记录 BtManagerService 日志“btManagerService::dialNumber”。
// rea decompile_all
// name: FUN_0043137c
// address: 0x43137c
// body: available
// range: 0x43137c-0x431487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043137c(long param_1,__shared_ptr *param_2,
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined1 *puVar8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mmi_vlog(6,"BtManagerService",0x303,"btManagerService::dialNumber");
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (0x1f < uVar4) {
      bVar1 = false;
      goto LAB_004313f0;
    }
  }
  bVar1 = true;
LAB_004313f0:
  if (bVar1) {
    uVar5 = 0xffffffea;
  }
  else {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    puVar6 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    local_20 = *puVar6;
    uStack_18 = puVar6[1];
    local_10 = puVar6[2];
    uStack_8 = puVar6[3];
    plVar7 = (long *)FUN_00447df8(param_1 + 0x118);
    uVar2 = (**(code **)(*plVar7 + 0xb0))(plVar7,&local_20);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar3,1);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    puVar8 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    *puVar8 = uVar2;
    uVar5 = 0;
  }
  return uVar5;
}

