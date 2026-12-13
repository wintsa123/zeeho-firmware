// 功能：功能未能确认；记录 AudioEffect 日志“Invalid stop request data size”。
// rea decompile_all
// name: mmi::audio::AudioEffectRpcRequestHandler::seriousStop
// address: 0x1ce748
// body: available
// range: 0x1ce748-0x1ce963 inclusive
// range: 0x1ce978-0x1ce983 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectRpcRequestHandler::seriousStop(std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::audio::AudioEffectRpcRequestHandler::seriousStop
          (AudioEffectRpcRequestHandler *this,__shared_ptr *param_2)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  ulong uVar7;
  ulong *puVar8;
  shared_ptr *psVar9;
  Mp3Player *pMVar10;
  shared_ptr<mmi::audio::Mp3Player> asStack_28 [16];
  ulong local_18;
  undefined4 local_10;
  long local_8;
  
  bVar2 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar2) {
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar6);
    if (0xb < uVar7) {
      bVar2 = false;
      goto LAB_001ce798;
    }
  }
  bVar2 = true;
LAB_001ce798:
  if (bVar2) {
    _mmi_vlog(4,"AudioEffect",0x144,"Invalid stop request data size");
  }
  else {
    local_18 = (local_18 >> 0x10 & 0xffff) << 0x10;
    local_10 = 0;
    pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_2);
    puVar8 = (ulong *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
    local_18 = *puVar8;
    local_10 = (undefined4)puVar8[1];
    sVar1 = (short)local_18;
    sVar4 = std::atomic::operator_cast_to_OperateID((atomic *)(*(long *)(this + 8) + 0xf8));
    if (sVar1 == sVar4) {
      _mmi_vlog(6,"AudioEffect",0x152,"seriousStop: stop audio effect %d.",local_18 & 0xffff);
      AudioEffectService::cancelPlayByOperateId
                (*(AudioEffectService **)(this + 8),local_18 & 0xffff);
      local_8 = AudioEffectPool::findCfg(local_18 & 0xffff);
      if (local_8 != 0) {
        if (*(char *)(local_8 + 5) == '\0') {
          psVar9 = (shared_ptr *)(*(long *)(this + 8) + 0x88);
        }
        else {
          psVar9 = (shared_ptr *)(*(long *)(this + 8) + 0x98);
        }
        std::shared_ptr<mmi::audio::Mp3Player>::shared_ptr(asStack_28,psVar9);
        pMVar10 = (Mp3Player *)
                  std::
                  __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)asStack_28);
                    /* try { // try from 001ce914 to 001ce92f has its CatchHandler @ 001ce964 */
        cVar3 = Mp3Player::isPlaying(pMVar10);
        if (cVar3 != '\0') {
          pMVar10 = (Mp3Player *)
                    std::
                    __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)asStack_28);
          Mp3Player::tryStop(pMVar10);
        }
        std::shared_ptr<mmi::audio::Mp3Player>::~shared_ptr(asStack_28);
      }
      std::atomic<mmi::audio::OperateID>::operator=
                ((atomic<mmi::audio::OperateID> *)(*(long *)(this + 8) + 0xf8),0);
      std::atomic<mmi::audio::OperateID>::operator=
                ((atomic<mmi::audio::OperateID> *)(*(long *)(this + 8) + 0xfa),0);
    }
    else {
      uVar7 = local_18 & 0xffff;
      uVar5 = std::atomic<mmi::audio::OperateID>::load(*(long *)(this + 8) + 0xf8,5);
      _mmi_vlog(7,"AudioEffect",0x14e,"Stop: target %d not active (current: %d), skip.",uVar7,uVar5)
      ;
    }
  }
  return;
}

