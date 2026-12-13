// 功能：AudioEffectService：写入 Storage。
// rea decompile_all
// name: mmi::audio::AudioEffectService::writeStorage
// address: 0x1c9b08
// body: available
// range: 0x1c9b08-0x1c9e3b inclusive
// range: 0x1c9e70-0x1c9e7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::writeStorage(mmi::audio::AudioEffectType, std::vector<unsigned
   char, std::allocator<unsigned char> > const&) */

undefined8 __thiscall
mmi::audio::AudioEffectService::writeStorage
          (AudioEffectService *this,undefined4 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *__new;
  undefined8 uVar6;
  string asStack_b0 [32];
  string asStack_90 [32];
  string asStack_70 [32];
  AudioPieceManager aAStack_50 [32];
  AudioPieceManager aAStack_30 [32];
  long local_10;
  int local_4;
  
  std::__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->((__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
              *)(this + 0x78));
  AudioPieceManager::getCustomizeSavePath_abi_cxx11_(aAStack_50,param_2);
  std::__cxx11::string::string(asStack_70,(string *)aAStack_50);
  std::__cxx11::string::~string((string *)aAStack_50);
                    /* try { // try from 001c9b64 to 001c9b67 has its CatchHandler @ 001c9e5c */
  std::operator+(asStack_70,".tmp");
  pcVar4 = (char *)std::__cxx11::string::c_str(asStack_90);
                    /* try { // try from 001c9b78 to 001c9d4f has its CatchHandler @ 001c9e4c */
  local_4 = open(pcVar4,0x241,0x1a4);
  if (local_4 < 0) {
    uVar5 = std::__cxx11::string::c_str(asStack_70);
    _mmi_vlog(3,"AudioEffect",0x425,"Open download file fail,%s.",uVar5);
    uVar5 = 0xfffffffe;
  }
  else {
    local_10 = FUN_001c6b8c(local_4,param_3);
    if (local_10 < 0) {
      close(local_4);
      pcVar4 = (char *)std::__cxx11::string::c_str(asStack_90);
      unlink(pcVar4);
      uVar5 = std::__cxx11::string::c_str(asStack_70);
      _mmi_vlog(3,"AudioEffect",0x42d,"Write download file fail,%s.",uVar5);
      uVar5 = 0xfffffffe;
    }
    else {
      iVar3 = fsync(local_4);
      if (iVar3 == -1) {
        close(local_4);
        pcVar4 = (char *)std::__cxx11::string::c_str(asStack_90);
        unlink(pcVar4);
        uVar5 = std::__cxx11::string::c_str(asStack_70);
        _mmi_vlog(3,"AudioEffect",0x435,"Sync file fail,%s.",uVar5);
        uVar5 = 0xfffffffe;
      }
      else {
        close(local_4);
        pcVar4 = (char *)std::__cxx11::string::c_str(asStack_90);
        __new = (char *)std::__cxx11::string::c_str(asStack_70);
        iVar3 = rename(pcVar4,__new);
        if (iVar3 == -1) {
          pcVar4 = (char *)std::__cxx11::string::c_str(asStack_90);
          unlink(pcVar4);
          uVar5 = std::__cxx11::string::c_str(asStack_90);
          uVar6 = std::__cxx11::string::c_str(asStack_70);
          _mmi_vlog(3,"AudioEffect",0x43e,"Rename file fail,tmp path: %s, save path: %s.",uVar5,
                    uVar6);
          uVar5 = 0xfffffffe;
        }
        else {
          std::
          __shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x78));
          AudioPieceManager::getCustomizeStorageKey_abi_cxx11_(aAStack_30,param_2);
          std::__cxx11::string::string(asStack_b0,(string *)aAStack_30);
          std::__cxx11::string::~string((string *)aAStack_30);
          cVar2 = std::__cxx11::string::empty(asStack_b0);
                    /* try { // try from 001c9d80 to 001c9e17 has its CatchHandler @ 001c9e3c */
          if ((cVar2 == '\0') &&
             (iVar3 = mmi::utils::MmiStorage::setString(asStack_b0,asStack_70), iVar3 == 0)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            uVar5 = std::__cxx11::string::c_str(asStack_b0);
            _mmi_vlog(3,"AudioEffect",0x444,"Download file storage set key:%s, %u.",uVar5,param_2);
            uVar5 = 0xffffffea;
          }
          else {
            uVar5 = std::__cxx11::string::c_str(asStack_b0);
            _mmi_vlog(6,"AudioEffect",0x448,"Download file storage set key:%s successful,type: %u.",
                      uVar5,param_2);
            uVar5 = 0;
          }
          std::__cxx11::string::~string(asStack_b0);
        }
      }
    }
  }
  std::__cxx11::string::~string(asStack_90);
  std::__cxx11::string::~string(asStack_70);
  return uVar5;
}

