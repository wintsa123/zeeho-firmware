// 功能：功能未能确认；记录 AudioEffect 日志“Receive 4G message,and del suc.”。
// rea decompile_all
// name: mmi::audio::AudioEffectService::delCustomizeAudioEffect
// address: 0x1cb028
// body: available
// range: 0x1cb028-0x1cb4ff inclusive
// range: 0x1cb594-0x1cb5a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::delCustomizeAudioEffect(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

undefined4 __thiscall
mmi::audio::AudioEffectService::delCustomizeAudioEffect(AudioEffectService *this,vector *param_1)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  string *psVar7;
  undefined8 uVar8;
  undefined4 unaff_w19;
  string asStack_148 [32];
  string asStack_128 [36];
  undefined4 local_104;
  undefined8 local_100;
  undefined8 local_f8;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_f0 [24];
  string asStack_d8 [32];
  allocator aaStack_b8 [8];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  AudioPieceManager aAStack_88 [32];
  AudioPieceManager aAStack_68 [32];
  AudioPieceManager aAStack_48 [36];
  int local_24;
  int local_20;
  uint local_1c;
  string *local_18;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_10;
  int local_4;
  
  pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  std::allocator<char>::allocator();
                    /* try { // try from 001cb074 to 001cb077 has its CatchHandler @ 001cb500 */
  std::__cxx11::string::string(asStack_d8,pcVar4,uVar5,aaStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
                    /* try { // try from 001cb090 to 001cb093 has its CatchHandler @ 001cb580 */
  FUN_001c6954(avStack_f0,asStack_d8,0x2c);
  cVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty(avStack_f0);
  if (cVar2 == '\0') {
    lVar6 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(avStack_f0)
    ;
    if (lVar6 == 1) {
      psVar7 = (string *)
               std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
                         (avStack_f0,0);
      bVar3 = std::operator==(psVar7,"0");
      puVar1 = AudioPieceManager::CUSOMIZE_AUDIO_EFFECT_DIR;
      if (bVar3) {
        std::allocator<char>::allocator();
                    /* try { // try from 001cb144 to 001cb147 has its CatchHandler @ 001cb524 */
        std::__cxx11::string::string(asStack_b0,puVar1,aaStack_90);
                    /* try { // try from 001cb14c to 001cb14f has its CatchHandler @ 001cb514 */
        local_24 = mmi::utils::FileUtil::clearDirectory(asStack_b0);
        std::__cxx11::string::~string(asStack_b0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
        if (local_24 != 0) {
                    /* try { // try from 001cb194 to 001cb1cb has its CatchHandler @ 001cb570 */
          _mmi_vlog(3,"AudioEffect",0x593,"clear customer audio effect dir fail,err: %d.",local_24);
          unaff_w19 = 0xfffffffe;
          goto LAB_001cb4e8;
        }
        for (local_4 = 0; local_4 < 0x21; local_4 = local_4 + 1) {
          std::
          __shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x78));
          AudioPieceManager::getCustomizeStorageKey_abi_cxx11_(aAStack_88,local_4);
          std::__cxx11::string::string(asStack_128,(string *)aAStack_88);
          std::__cxx11::string::~string((string *)aAStack_88);
                    /* try { // try from 001cb1e4 to 001cb257 has its CatchHandler @ 001cb534 */
          cVar2 = FUN_001c6ab8(asStack_128);
          if (cVar2 == '\x01') {
            _mmi_vlog(6,"AudioEffect",0x59f,"remove storage key suc,type: %d.",local_4);
          }
          else {
            _mmi_vlog(3,"AudioEffect",0x59b,"remove storage key fail,type: %d.",local_4);
            unaff_w19 = 0xffffffea;
          }
          std::__cxx11::string::~string(asStack_128);
          if (cVar2 != '\x01') goto LAB_001cb4e8;
        }
      }
    }
    else {
      local_10 = avStack_f0;
      local_f8 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                           (local_10);
      local_100 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                            (local_10);
      while (bVar3 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_f8,(__normal_iterator *)&local_100),
            bVar3) {
        local_18 = (string *)
                   __gnu_cxx::
                   __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                                *)&local_f8);
                    /* try { // try from 001cb2d0 to 001cb353 has its CatchHandler @ 001cb568 */
        local_1c = std::__cxx11::stoi(local_18,(ulong *)0x0,10);
        cVar2 = FUN_001c62f8(local_1c & 0xff,&local_104);
        if (cVar2 != '\x01') {
          _mmi_vlog(3,"AudioEffect",0x5a7,"cloud effect type %d to local type %d occur error.",
                    local_1c,local_104);
          unaff_w19 = 0xffffffea;
          goto LAB_001cb4e8;
        }
        std::
        __shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>::
        operator->((__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
                    *)(this + 0x78));
        AudioPieceManager::getCustomizeSavePath_abi_cxx11_(aAStack_68,local_104);
        std::__cxx11::string::string(asStack_148,(string *)aAStack_68);
        std::__cxx11::string::~string((string *)aAStack_68);
                    /* try { // try from 001cb36c to 001cb3df has its CatchHandler @ 001cb554 */
        local_20 = mmi::utils::FileUtil::deletePath(asStack_148);
        if (local_20 == 0) {
          std::
          __shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<mmi::audio::AudioPieceManager,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x78));
          AudioPieceManager::getCustomizeStorageKey_abi_cxx11_(aAStack_48,local_104);
          std::__cxx11::string::string(asStack_128,(string *)aAStack_48);
          std::__cxx11::string::~string((string *)aAStack_48);
                    /* try { // try from 001cb3f8 to 001cb47b has its CatchHandler @ 001cb544 */
          cVar2 = FUN_001c6ab8(asStack_128);
          if (cVar2 == '\x01') {
            _mmi_vlog(6,"AudioEffect",0x5ba,"remove storage key suc,type: %d.",local_104);
          }
          else {
            _mmi_vlog(3,"AudioEffect",0x5b6,"remove storage key fail,key: %d.",local_104);
            unaff_w19 = 0xffffffea;
          }
          std::__cxx11::string::~string(asStack_128);
          if (cVar2 == '\x01') {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
        }
        else {
          uVar8 = std::__cxx11::string::c_str(asStack_148);
          _mmi_vlog(3,"AudioEffect",0x5af,"delete customer audio effect file fail,path: %s,err: %d."
                    ,uVar8,local_20);
          unaff_w19 = 0xfffffffe;
          bVar3 = false;
        }
        std::__cxx11::string::~string(asStack_148);
        if (!bVar3) goto LAB_001cb4e8;
        __gnu_cxx::
        __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
        ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                      *)&local_f8);
      }
    }
                    /* try { // try from 001cb4e0 to 001cb4e3 has its CatchHandler @ 001cb570 */
    _mmi_vlog(6,"AudioEffect",0x5be,"Receive 4G message,and del suc.");
    unaff_w19 = 0;
  }
  else {
                    /* try { // try from 001cb0c8 to 001cb0cb has its CatchHandler @ 001cb570 */
    _mmi_vlog(3,"AudioEffect",0x589,"Receive 4G message,del list is empty.");
    unaff_w19 = 0xffffffb6;
  }
LAB_001cb4e8:
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_f0);
  std::__cxx11::string::~string(asStack_d8);
  return unaff_w19;
}

