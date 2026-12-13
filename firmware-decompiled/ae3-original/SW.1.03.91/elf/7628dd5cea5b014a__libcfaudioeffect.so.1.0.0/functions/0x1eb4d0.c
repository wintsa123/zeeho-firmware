// 功能：功能未能确认；可见对 mpg123_new、mpg123_format_none 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Decoder::decode
// address: 0x1eb4d0
// body: available
// range: 0x1eb4d0-0x1eb89b inclusive
// range: 0x1eb8c4-0x1eb8cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Decoder::decode(std::__cxx11::string const&, std::vector<short,
   std::allocator<short> >&, int) */

bool __thiscall
mmi::audio::Mp3Decoder::decode(Mp3Decoder *this,string *param_1,vector *param_2,int param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong local_70;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_68 [24];
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  allocator aaStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  ulong local_20;
  int local_14;
  long local_10;
  ulong local_8;
  
  local_10 = mpg123_new(0,0);
  if (local_10 == 0) {
    _mmi_vlog(3,PTR_s_Mp3Decoder_0023ec58,0x19,"Failed to create mpg123 handle");
    bVar2 = false;
  }
  else {
    mpg123_format_none(local_10);
    mpg123_format(local_10,(long)param_3,1,0xd0);
    uVar3 = std::__cxx11::string::c_str(param_1);
    local_14 = mpg123_open_64(local_10,uVar3);
    puVar1 = PTR_s_Mp3Decoder_0023ec58;
    if (local_14 == 0) {
      local_14 = mpg123_getformat(local_10,&local_48,&local_4c,&local_50);
      puVar1 = PTR_s_Mp3Decoder_0023ec58;
      if (local_14 == 0) {
        _mmi_vlog(6,PTR_s_Mp3Decoder_0023ec58,0x33,
                  "Reset param,Mp3 format,rate: %d,channels: %d,encoding: %d.",local_48,local_4c,
                  local_50);
        local_8 = mpg123_outblock(local_10);
        if (local_8 == 0) {
          local_8 = 0x2000;
          _mmi_vlog(4,PTR_s_Mp3Decoder_0023ec58,0x38,
                    "mpg123 read buffer allocted fail,bufferSize: %u.",0x2000);
        }
        std::allocator<unsigned_char>::allocator();
                    /* try { // try from 001eb704 to 001eb707 has its CatchHandler @ 001eb89c */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  (avStack_68,local_8,aaStack_40);
        std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_40);
        while( true ) {
          uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_68);
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_68);
                    /* try { // try from 001eb73c to 001eb887 has its CatchHandler @ 001eb8b0 */
          local_14 = mpg123_read(local_10,uVar3,uVar4,&local_70);
          puVar1 = PTR_s_Mp3Decoder_0023ec58;
          if (local_14 != 0) break;
          if (local_70 != 0) {
            local_20 = local_70 >> 1;
            local_28 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_68);
            local_30 = std::vector<short,std::allocator<short>>::end
                                 ((vector<short,std::allocator<short>> *)param_2);
            __gnu_cxx::__normal_iterator<short_const*,std::vector<short,std::allocator<short>>>::
            __normal_iterator<short*>
                      ((__normal_iterator<short_const*,std::vector<short,std::allocator<short>>> *)
                       &local_38,(__normal_iterator *)&local_30);
            std::vector<short,std::allocator<short>>::insert<short*,void>
                      ((vector<short,std::allocator<short>> *)param_2,local_38,local_28,
                       local_28 + local_20 * 2);
          }
        }
        bVar2 = local_14 == -0xc;
        if (bVar2) {
          mpg123_close(local_10);
          mpg123_delete(local_10);
          puVar1 = PTR_s_Mp3Decoder_0023ec58;
          uVar3 = std::__cxx11::string::c_str(param_1);
          uVar4 = std::vector<short,std::allocator<short>>::size
                            ((vector<short,std::allocator<short>> *)param_2);
          _mmi_vlog(6,puVar1,0x51,"Suc to decode mp3 to pcm,mp3: %s,pcm data size: %u.",uVar3,uVar4)
          ;
        }
        else {
          uVar3 = std::__cxx11::string::c_str(param_1);
          uVar4 = mpg123_strerror(local_10);
          _mmi_vlog(3,puVar1,0x48,"Failed to decode MP3,mp3: %s,err: %d,errStr: %s.",uVar3,local_14,
                    uVar4);
          mpg123_close(local_10);
          mpg123_delete(local_10);
        }
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_68);
      }
      else {
        uVar3 = std::__cxx11::string::c_str(param_1);
        uVar4 = mpg123_strerror(local_10);
        _mmi_vlog(3,puVar1,0x2d,"Failed to get MP3 format,mp3: %s,err: %d,errStr: %s.",uVar3,
                  local_14,uVar4);
        mpg123_close(local_10);
        mpg123_delete(local_10);
        bVar2 = false;
      }
    }
    else {
      uVar3 = std::__cxx11::string::c_str(param_1);
      uVar4 = mpg123_strerror(local_10);
      _mmi_vlog(3,puVar1,0x23,"Failed to open MP3 file,mp3: %s,err: %d,errStr:%s.",uVar3,local_14,
                uVar4);
      mpg123_delete(local_10);
      bVar2 = false;
    }
  }
  return bVar2;
}

