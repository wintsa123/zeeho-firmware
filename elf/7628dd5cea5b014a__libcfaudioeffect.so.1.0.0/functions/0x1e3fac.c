// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、load 的调用。
// rea decompile_all
// name: mmi::audio::Mp3Player::loopPlayAndPlay
// address: 0x1e3fac
// body: available
// range: 0x1e3fac-0x1e4907 inclusive
// range: 0x1e4948-0x1e4953 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::Mp3Player::loopPlayAndPlay(std::__cxx11::string const&, unsigned int, int) */

undefined8 __thiscall
mmi::audio::Mp3Player::loopPlayAndPlay(Mp3Player *this,string *param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  vector<short,std::allocator<short>> avStack_e0 [24];
  vector<short,std::allocator<short>> avStack_c8 [24];
  ulong local_b0;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a8 [24];
  allocator aaStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  short local_6a;
  int local_68;
  int local_64;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  long local_40;
  int local_34;
  long local_30;
  long local_28;
  long local_20;
  ulong local_18;
  int local_c;
  ulong local_8;
  
  puVar1 = PTR_s_Mp3Player_0023ec50;
  uVar6 = std::__cxx11::string::c_str(param_1);
  uVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0xb4),5);
  _mmi_vlog(6,puVar1,0x2a9,"Loop play and play: %s, id: %u, dura: %d ms,mISStopped: %d.",uVar6,
            param_2,param_3,uVar2);
  bVar3 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
  if (bVar3) {
    uVar6 = 2;
  }
  else if (param_3 < 1) {
    _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x2af,"LoopPlay: invalid dura: %d.",param_3);
    uVar6 = 1;
  }
  else {
    local_30 = mpg123_new(0,0);
    if (local_30 == 0) {
      _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x2b8,"LoopPlay: failed to create mpg123 handle");
      uVar6 = 1;
    }
    else {
      mpg123_param(0,local_30,3,0xac44);
      mpg123_param(0,local_30,1,0x28);
      mpg123_format_none(local_30);
      mpg123_format(local_30,0xac44,2,0xd0);
      uVar6 = std::__cxx11::string::c_str(param_1);
      iVar5 = mpg123_open_64(local_30,uVar6);
      puVar1 = PTR_s_Mp3Player_0023ec50;
      if (iVar5 == 0) {
        local_8 = mpg123_outblock(local_30);
        if (local_8 == 0) {
          local_8 = 0x2000;
        }
        std::allocator<unsigned_char>::allocator();
                    /* try { // try from 001e41b4 to 001e41b7 has its CatchHandler @ 001e4908 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  (avStack_a8,local_8,aaStack_90);
        std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_90);
        std::vector<short,std::allocator<short>>::vector(avStack_c8);
        while (bVar3 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4)), !bVar3) {
          uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_a8);
          uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a8);
                    /* try { // try from 001e4214 to 001e43ff has its CatchHandler @ 001e492c */
          local_34 = mpg123_read(local_30,uVar6,uVar7,&local_b0);
          puVar1 = PTR_s_Mp3Player_0023ec50;
          if (local_34 == 0) {
            if (local_b0 != 0) {
              local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_a8);
              local_48 = local_b0 >> 1;
              local_80 = std::vector<short,std::allocator<short>>::end(avStack_c8);
              __gnu_cxx::__normal_iterator<short_const*,std::vector<short,std::allocator<short>>>::
              __normal_iterator<short*>
                        ((__normal_iterator<short_const*,std::vector<short,std::allocator<short>>> *
                         )&local_88,(__normal_iterator *)&local_80);
              std::vector<short,std::allocator<short>>::insert<short*,void>
                        (avStack_c8,local_88,local_40,local_40 + local_48 * 2);
            }
          }
          else {
            if (local_34 == -0xc) {
              _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x2d4,"LoopPlay: decode completed.");
              break;
            }
            if (local_34 != -0xb) {
              uVar6 = mpg123_strerror(local_30);
              _mmi_vlog(4,puVar1,0x2de,"LoopPlay: read=%d, %s.",local_34,uVar6);
              break;
            }
            _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x2d7,
                      "LoopPlay: NEW_FORMAT, update buffer and continue.");
            local_8 = mpg123_outblock(local_30);
            uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a8);
            if (uVar8 < local_8) {
              std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(avStack_a8,local_8);
            }
          }
        }
        mpg123_close(local_30);
        mpg123_delete(local_30);
        puVar1 = PTR_s_Mp3Player_0023ec50;
        uVar6 = std::vector<short,std::allocator<short>>::size(avStack_c8);
        _mmi_vlog(6,puVar1,0x2ee,"LoopPlay: decoded %zu total samples.",uVar6);
        cVar4 = std::vector<short,std::allocator<short>>::empty(avStack_c8);
        if (cVar4 == '\0') {
          local_50 = (ulong)((long)param_3 * 0xac44) / 1000;
          local_58 = local_50 << 1;
          std::vector<short,std::allocator<short>>::vector(avStack_e0);
          uVar8 = std::vector<short,std::allocator<short>>::size(avStack_c8);
          if (uVar8 < local_58) {
            std::vector<short,std::allocator<short>>::operator=(avStack_e0,(vector *)avStack_c8);
            local_6a = 0;
            std::vector<short,std::allocator<short>>::resize(avStack_e0,local_58,&local_6a);
            puVar1 = PTR_s_Mp3Player_0023ec50;
            uVar6 = std::vector<short,std::allocator<short>>::size(avStack_c8);
            _mmi_vlog(6,puVar1,0x304,"LoopPlay: pad %zu -> %zu samples.",uVar6,local_58);
          }
          else {
            uVar6 = std::vector<short,std::allocator<short>>::begin(avStack_c8);
            local_78 = std::vector<short,std::allocator<short>>::begin(avStack_c8);
            uVar7 = __gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>::
                    operator+((__normal_iterator<short*,std::vector<short,std::allocator<short>>> *)
                              &local_78,local_58);
                    /* try { // try from 001e44a0 to 001e48c3 has its CatchHandler @ 001e491c */
            std::vector<short,std::allocator<short>>::
            assign<__gnu_cxx::__normal_iterator<short*,std::vector<short,std::allocator<short>>>,void>
                      (avStack_e0,uVar6,uVar7);
            _mmi_vlog(6,PTR_s_Mp3Player_0023ec50,0x2ff,"LoopPlay: trim to %zu samples (target).",
                      local_58);
          }
          local_60 = std::vector<short,std::allocator<short>>::size(avStack_e0);
          local_60 = local_60 >> 1;
          _mmi_vlog(6,PTR_s_Mp3Player_0023ec50,0x309,
                    "LoopPlay: start looping, frames: %zu, rate: %d, expected_cycle_ms: %d.",
                    local_60,0xac44,param_3);
          local_c = 0;
          do {
            local_c = local_c + 1;
            local_64 = snd_pcm_prepare(*(undefined8 *)(this + 0xa8));
            puVar1 = PTR_s_Mp3Player_0023ec50;
            if (local_64 < 0) {
              uVar6 = snd_strerror(local_64);
              _mmi_vlog(3,puVar1,0x315,"LoopPlay: snd_pcm_prepare failed: %s, loop=%u.",uVar6,
                        local_c);
              std::atomic<bool>::operator=((atomic<bool> *)(this + 0xb4),true);
              break;
            }
            local_18 = local_60;
            local_20 = 0;
LAB_001e45f8:
            if ((local_18 == 0) ||
               (bVar3 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4)), bVar3)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            if (!bVar3) goto LAB_001e47d0;
            uVar6 = *(undefined8 *)(this + 0xa8);
            lVar9 = std::vector<short,std::allocator<short>>::data(avStack_e0);
            local_28 = snd_pcm_writei(uVar6,lVar9 + local_20 * 2,local_18);
            puVar1 = PTR_s_Mp3Player_0023ec50;
            if (-1 < local_28) {
LAB_001e47a4:
              local_20 = local_20 + local_28 * 2;
              local_18 = local_18 - local_28;
              goto LAB_001e45f8;
            }
            uVar6 = snd_strerror(local_28);
            _mmi_vlog(4,puVar1,800,"LoopPlay: writei=%ld (%s), remaining=%zu, loop=%u.",local_28,
                      uVar6,local_18,local_c);
            if (local_28 != -0x4d) {
              iVar5 = snd_pcm_recover(*(undefined8 *)(this + 0xa8),local_28,0);
              puVar1 = PTR_s_Mp3Player_0023ec50;
              local_28 = (long)iVar5;
              if (local_28 < 0) {
                uVar6 = snd_strerror(local_28);
                _mmi_vlog(3,puVar1,0x328,"LoopPlay: recover failed: %s, loop=%u.",uVar6,local_c);
                std::atomic<bool>::operator=((atomic<bool> *)(this + 0xb4),true);
                goto LAB_001e47d0;
              }
              _mmi_vlog(7,PTR_s_Mp3Player_0023ec50,0x32c,"LoopPlay: recover success, loop=%u.",
                        local_c);
              goto LAB_001e47a4;
            }
            _mmi_vlog(4,PTR_s_Mp3Player_0023ec50,0x322,
                      "LoopPlay: write interrupted (EBADFD), loop=%u.",local_c);
            std::atomic<bool>::operator=((atomic<bool> *)(this + 0xb4),true);
LAB_001e47d0:
            bVar3 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
            if (((!bVar3) &&
                (local_68 = snd_pcm_drain(*(undefined8 *)(this + 0xa8)),
                puVar1 = PTR_s_Mp3Player_0023ec50, local_68 < 0)) && (local_68 != -0x4d)) {
              uVar6 = snd_strerror(local_68);
              _mmi_vlog(4,puVar1,0x335,"LoopPlay: drain=%d (%s), loop=%u.",local_68,uVar6,local_c);
            }
            bVar3 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
          } while (!bVar3);
          puVar1 = PTR_s_Mp3Player_0023ec50;
          uVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0xb4),5);
          _mmi_vlog(6,puVar1,0x33a,"LoopPlay: exit, loopCount=%u, wasStopped=%d.",local_c,uVar2);
          bVar3 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xb4));
          if (bVar3) {
            uVar6 = 2;
          }
          else {
            uVar6 = 0;
          }
          std::vector<short,std::allocator<short>>::~vector(avStack_e0);
        }
        else {
          _mmi_vlog(3,PTR_s_Mp3Player_0023ec50,0x2f1,"LoopPlay: no pcm data decoded, return fail.");
          uVar6 = 1;
        }
        std::vector<short,std::allocator<short>>::~vector(avStack_c8);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a8);
      }
      else {
        uVar6 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(3,puVar1,0x2c2,"LoopPlay: failed to open mp3: %s.",uVar6);
        mpg123_delete(local_30);
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}

