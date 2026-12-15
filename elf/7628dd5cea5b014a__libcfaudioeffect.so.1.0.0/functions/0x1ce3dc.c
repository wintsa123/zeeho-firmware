// 功能：功能未能确认；记录 AudioEffect 日志“set power status: invalid data”。
// rea decompile_all
// name: mmi::audio::AudioEffectRpcRequestHandler::seriousSetPowerStatus
// address: 0x1ce3dc
// body: available
// range: 0x1ce3dc-0x1ce4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectRpcRequestHandler::seriousSetPowerStatus(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::audio::AudioEffectRpcRequestHandler::seriousSetPowerStatus
          (AudioEffectRpcRequestHandler *this,__shared_ptr *param_2)

{
  char cVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  long lVar4;
  char *pcVar5;
  
  bVar2 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar2) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar4 != 0) {
      bVar2 = false;
      goto LAB_001ce428;
    }
  }
  bVar2 = true;
LAB_001ce428:
  if (bVar2) {
    _mmi_vlog(4,"AudioEffect",0x126,"set power status: invalid data");
  }
  else {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
    cVar1 = *pcVar5;
    AudioEffectService::updatePowerStatus(*(AudioEffectService **)(this + 8),cVar1 != '\0');
    _mmi_vlog(6,"AudioEffect",0x12d,"Set Power status: %d",cVar1 != '\0');
  }
  return;
}

