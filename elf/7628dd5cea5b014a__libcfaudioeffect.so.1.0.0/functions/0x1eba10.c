// 功能：功能未能确认；可见对 Mp3Decoder::Mp3Decoder、vector 的调用。
// rea decompile_all
// name: mmi::audio::Mp3ToHexExecutor::execute
// address: 0x1eba10
// body: available
// range: 0x1eba10-0x1ebe17 inclusive
// range: 0x1ebe4c-0x1ebe5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3ToHexExecutor::execute(std::__cxx11::string const&, unsigned int) */

void __thiscall
mmi::audio::Mp3ToHexExecutor::execute(Mp3ToHexExecutor *this,string *param_1,uint param_2)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a8 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_90 [24];
  ImaAdpcmEncoder aIStack_78 [16];
  vector<short,std::allocator<short>> avStack_68 [24];
  Mp3Decoder aMStack_50 [4];
  uchar local_4c;
  uchar local_4b;
  uchar local_4a;
  uchar local_49;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_31;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_d;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  Mp3Decoder::Mp3Decoder(aMStack_50);
  std::vector<short,std::allocator<short>>::vector(avStack_68);
                    /* try { // try from 001eba40 to 001ebb6f has its CatchHandler @ 001ebe30 */
  cVar4 = checkAddressAlign((uint)param_1,0x800);
  if (cVar4 == '\x01') {
    cVar4 = Mp3Decoder::decode(aMStack_50,(string *)this,(vector *)avStack_68,32000);
    puVar1 = TAG;
    if (cVar4 == '\x01') {
      uVar5 = std::vector<short,std::allocator<short>>::size(avStack_68);
      _mmi_vlog(6,puVar1,0x34,"Pcm data size: %u",uVar5);
      ImaAdpcmEncoder::ImaAdpcmEncoder(aIStack_78,0,0);
      uVar6 = std::vector<short,std::allocator<short>>::data(avStack_68);
      std::vector<short,std::allocator<short>>::size(avStack_68);
      ImaAdpcmEncoder::encode((short *)aIStack_78,uVar6);
      local_4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_90);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_a8);
      local_4c = (uchar)local_4;
                    /* try { // try from 001ebb98 to 001ebd67 has its CatchHandler @ 001ebe18 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(avStack_a8,&local_4c);
      local_4b = (uchar)((uint)local_4 >> 8);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(avStack_a8,&local_4b);
      local_4a = (uchar)((uint)local_4 >> 0x10);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(avStack_a8,&local_4a);
      local_49 = (uchar)((uint)local_4 >> 0x18);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(avStack_a8,&local_49);
      local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_a8);
      __gnu_cxx::
      __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
      ::__normal_iterator<unsigned_char*>
                ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_48,(__normal_iterator *)&local_40);
      local_31 = 0;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::insert
                (avStack_a8,local_48,4,&local_31);
      local_28 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_a8);
      __gnu_cxx::
      __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
      ::__normal_iterator<unsigned_char*>
                ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_30,(__normal_iterator *)&local_28);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_90);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_90);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::
      insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                (avStack_a8,local_30,uVar5,uVar7);
      local_8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a8);
      local_c = local_8 + 0x7ff & 0xfffff800;
      if (local_8 < local_c) {
        local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_a8);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_20,(__normal_iterator *)&local_18);
        local_d = 0;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::insert
                  (avStack_a8,local_20,local_c - local_8,&local_d);
      }
      puVar1 = TAG;
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a8);
      _mmi_vlog(6,puVar1,0x4f,"full data size: %u,aligned size: %u.",uVar5,local_c);
      if (0x20800 < local_c) {
        local_c = 0x20800;
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(avStack_a8,0x20800);
        _mmi_vlog(4,TAG,0x55,"Cut full data,now size: %u.",local_c);
        uVar2 = local_c;
        puVar8 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_a8,0);
        uVar3 = local_c;
        *puVar8 = (char)uVar2;
        puVar8 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_a8,1);
        uVar2 = local_c;
        *puVar8 = (char)(uVar3 >> 8);
        puVar8 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_a8,2);
        uVar3 = local_c;
        *puVar8 = (char)(uVar2 >> 0x10);
        puVar8 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_a8,3);
        *puVar8 = (char)(uVar3 >> 0x18);
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8,(vector *)avStack_a8);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a8);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_90);
    }
    else {
      uVar5 = std::__cxx11::string::c_str((string *)this);
      _mmi_vlog(3,puVar1,0x30,"Decode: %s fail.",uVar5);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
    }
  }
  else {
    _mmi_vlog(3,TAG,0x2a,"Check address align: %x fail.",(ulong)param_1 & 0xffffffff);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
  }
  std::vector<short,std::allocator<short>>::~vector(avStack_68);
  Mp3Decoder::~Mp3Decoder(aMStack_50);
  return;
}

