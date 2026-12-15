// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、load 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Player::decodeAndPlay
// address: 0x1e37c0
// body: available
// range: 0x1e37c0-0x1e3f53 inclusive
// range: 0x1e3f9c-0x1e3fab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::decodeAndPlay(std::__cxx11::string const&, unsigned int, int) */

undefined4 __thiscall
mmi::audio::Mp3Player::decodeAndPlay(Mp3Player *this,string *param_1,uint param_2,int param_3)

{
  double dVar1;
  undefined *puVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  vector<short,std::allocator<short>> *pvVar10;
  vector *pvVar11;
  long lVar12;
  undefined4 unaff_w19;
  undefined4 uVar13;
  unique_lock<std::mutex> auStack_b8 [16];
  __shared_ptr_access<std::vector<short,std::allocator<short>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_a8 [16];
  long local_98;
  ulong local_90;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_88 [24];
  undefined4 local_70;
  int local_6c;
  undefined8 local_68;
  allocator aaStack_60 [8];
  duration<long,std::ratio<1l,1000l>> adStack_58 [8];
  long local_50;
  double local_48;
  ulong local_40;
  short *local_38;
  int local_2c;
  long local_28;
  long local_20;
  long local_18;
  ulong local_10;
  long local_8;
  
  puVar2 = PTR_s_Mp3Player_0023ec50;
  uVar7 = std::__cxx11::string::c_str(param_1);
  uVar3 = std::atomic<bool>::load((atomic<bool> *)(this + 0xb4),5);
  _mmi_vlog(6,puVar2,0x20b,"Starting decode mp3: %s,id: %u,dura: %d.mIsStopped: %d.",uVar7,param_2,
            param_3,uVar3);
  bVar4 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
  if (bVar4) {
    uVar13 = 2;
  }
  else {
    local_20 = mpg123_new(0,0);
    if (local_20 == 0) {
      _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x212,"Failed to create mpg123 handle");
      uVar13 = 1;
    }
    else {
      local_8 = 0;
      mpg123_param(0,local_20,3,0xac44);
      mpg123_param(0,local_20,1,0x28);
      mpg123_format_none(local_20);
      mpg123_format(local_20,0xac44,2,0xd0);
      uVar7 = std::__cxx11::string::c_str(param_1);
      iVar6 = mpg123_open_64(local_20,uVar7);
      puVar2 = PTR_s_Mp3Player_0023ec50;
      if (iVar6 == 0) {
        iVar6 = mpg123_getformat(local_20,&local_68,&local_6c,&local_70);
        puVar2 = PTR_s_Mp3Player_0023ec50;
        if (iVar6 == 0) {
          _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x22f,
                    "Mp3 format,rate: %ld,channels: %d,encoding: %d.",local_68,local_6c,local_70);
          local_10 = mpg123_outblock(local_20);
          if (local_10 == 0) {
            local_10 = 0x2000;
            _mmi_vlog(4,PTR_s_Mp3Player_0023ec50,0x234,
                      "mpg123 read buffer allocted fail,bufferSize: %u.",0x2000);
          }
          std::allocator<unsigned_char>::allocator();
                    /* try { // try from 001e3a8c to 001e3a8f has its CatchHandler @ 001e3f54 */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                    (avStack_88,local_10,aaStack_60);
          std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_60);
                    /* try { // try from 001e3a98 to 001e3c07 has its CatchHandler @ 001e3f88 */
          local_28 = mmi::GetSystemUptimeMs();
LAB_001e3aa0:
          bVar4 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
          if (!bVar4) {
            uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_88);
            uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_88);
            local_2c = mpg123_read(local_20,uVar7,uVar8,&local_90);
            puVar2 = PTR_s_Mp3Player_0023ec50;
            if (local_2c == 0) {
              if (local_90 != 0) {
                local_8 = local_8 + local_90;
                std::make_shared<std::vector<short,std::allocator<short>>>();
                local_38 = (short *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                              (avStack_88);
                local_40 = local_90 >> 1;
                pvVar10 = (vector<short,std::allocator<short>> *)
                          std::
                          __shared_ptr_access<std::vector<short,std::allocator<short>>,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->(a_Stack_a8);
                    /* try { // try from 001e3c48 to 001e3cc7 has its CatchHandler @ 001e3f68 */
                std::vector<short,std::allocator<short>>::assign<short*,void>
                          (pvVar10,local_38,local_38 + local_40);
                pvVar11 = (vector *)
                          std::
                          __shared_ptr_access<std::vector<short,std::allocator<short>>,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator*(a_Stack_a8);
                iVar6 = playPCM(this,pvVar11,local_6c);
                if (iVar6 == 1) {
                  mpg123_close(local_20);
                  mpg123_delete(local_20);
                  puVar2 = PTR_s_Mp3Player_0023ec50;
                  pvVar10 = (vector<short,std::allocator<short>> *)
                            std::
                            __shared_ptr_access<std::vector<short,std::allocator<short>>,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->(a_Stack_a8);
                  uVar7 = std::vector<short,std::allocator<short>>::size(pvVar10);
                  _mmi_vlog(3,puVar2,0x25e,"decode and play fail, data size: %d.",uVar7);
                  unaff_w19 = 1;
                }
                std::shared_ptr<std::vector<short,std::allocator<short>>>::~shared_ptr
                          ((shared_ptr<std::vector<short,std::allocator<short>>> *)a_Stack_a8);
                if (iVar6 == 1) {
LAB_001e3f44:
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_88);
                  return unaff_w19;
                }
              }
              goto LAB_001e3aa0;
            }
            if (local_2c != -0xc) {
              if (local_2c != -0xb) {
                uVar7 = mpg123_strerror(local_20);
                _mmi_vlog(3,puVar2,0x24a,"MP3 read error: %s",uVar7);
                goto LAB_001e3cfc;
              }
              _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x243,"NEW_FORMAT, update buffer and continue.");
              local_10 = mpg123_outblock(local_20);
              uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_88);
              if (uVar9 < local_10) {
                std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
                          (avStack_88,local_10);
              }
              goto LAB_001e3aa0;
            }
            _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x240,"Playback completed");
          }
LAB_001e3cfc:
                    /* try { // try from 001e3d00 to 001e3e4f has its CatchHandler @ 001e3f88 */
          mpg123_close(local_20);
          mpg123_delete(local_20);
          local_48 = ((double)local_8 / 176400.0) * 1000.0;
          _mmi_vlog(local_48,7,PTR_s_Mp3Player_0023ec50,0x269,"Actual play time: %.2f seconds");
          dVar1 = local_48;
          if ((param_3 != 0) && (local_48 < (double)param_3)) {
            dVar1 = (double)param_3;
          }
          local_18 = (long)dVar1;
          local_50 = mmi::GetSystemUptimeMs();
          local_98 = local_18 - (local_50 - local_28);
          _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x28e,"drain...,delay: %lld",local_98);
          puVar2 = PTR_s_Mp3Player_0023ec50;
          if (local_98 < 1) {
            uVar7 = std::__cxx11::string::c_str(param_1);
            _mmi_vlog(7,puVar2,0x292,"mp3 %s play finished, timeout! id: %u.",uVar7,param_2);
          }
          else {
            std::unique_lock<std::mutex>::unique_lock(auStack_b8,(mutex *)(this + 0x10));
            std::chrono::duration<long,std::ratio<1l,1000l>>::duration<long,void>
                      (adStack_58,&local_98);
                    /* try { // try from 001e3e80 to 001e3efb has its CatchHandler @ 001e3f78 */
            cVar5 = FUN_001e4df4(this + 0x40,auStack_b8,adStack_58,this);
            puVar2 = PTR_s_Mp3Player_0023ec50;
            if (cVar5 == '\0') {
              _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x29b,"delay completed normally,id: %u.",param_2)
              ;
            }
            else {
              lVar12 = mmi::GetSystemUptimeMs();
              _mmi_vlog(7,puVar2,0x299,"delay interrupted by stop,id: %u, real delay: %lld.",param_2
                        ,lVar12 - local_50);
            }
            std::unique_lock<std::mutex>::~unique_lock(auStack_b8);
          }
          puVar2 = PTR_s_Mp3Player_0023ec50;
          uVar7 = std::__cxx11::string::c_str(param_1);
                    /* try { // try from 001e3f3c to 001e3f3f has its CatchHandler @ 001e3f88 */
          _mmi_vlog(6,puVar2,0x29f,"Decode and play id: %u, path: %s, finished.",param_2,uVar7);
          unaff_w19 = 0;
          goto LAB_001e3f44;
        }
        uVar7 = mpg123_strerror(local_20);
        _mmi_vlog(3,puVar2,0x229,"Failed to get MP3 format,err: %s.",uVar7);
        mpg123_close(local_20);
        mpg123_delete(local_20);
        uVar13 = 1;
      }
      else {
        uVar7 = std::__cxx11::string::c_str(param_1);
        uVar8 = mpg123_strerror(local_20);
        _mmi_vlog(3,puVar2,0x221,"Failed to open MP3 file: %s,err: %s.",uVar7,uVar8);
        mpg123_delete(local_20);
        uVar13 = 1;
      }
    }
  }
  return uVar13;
}

