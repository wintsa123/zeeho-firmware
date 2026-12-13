// 功能：功能未能确认；记录 AudioEffect 日志“Cannot play in power on state”。
// rea decompile_all
// name: mmi::audio::AudioEffectService::shouldProcessPlayRequest
// address: 0x1c8328
// body: available
// range: 0x1c8328-0x1c87ef inclusive
// range: 0x1c8804-0x1c880f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::shouldProcessPlayRequest(mmi::audio::OperateID,
   mmi::audio::AudioEffectConfig const*) */

undefined8 __thiscall
mmi::audio::AudioEffectService::shouldProcessPlayRequest
          (AudioEffectService *this,short param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  uint uVar6;
  long *plVar7;
  Mp3Player *pMVar8;
  undefined8 uVar9;
  __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [16];
  long local_8;
  
  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xa9));
  if ((bVar1) && (*(char *)(param_3 + 6) != '\x01')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    _mmi_vlog(6,"AudioEffect",0x2f0,"Cannot play in power on state");
    uVar9 = 0;
  }
  else {
    bVar1 = std::atomic::operator_cast_to_bool((atomic *)(this + 0xa9));
    if ((bVar1) || (*(char *)(param_3 + 7) == '\x01')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      _mmi_vlog(6,"AudioEffect",0x2f4,"Cannot play in power off state");
      uVar9 = 0;
    }
    else {
      local_8 = 0;
      sVar3 = std::atomic::operator_cast_to_OperateID((atomic *)(this + 0xf8));
      if (sVar3 != 0) {
        uVar4 = std::atomic::operator_cast_to_OperateID((atomic *)(this + 0xf8));
        local_8 = AudioEffectPool::findCfg(uVar4);
      }
      if (local_8 == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = StrategyFactory::getInstance();
        StrategyFactory::create(a_Stack_18,uVar9,param_2);
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::audio::EffectStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(a_Stack_18);
                    /* try { // try from 001c84b4 to 001c87d3 has its CatchHandler @ 001c87f0 */
        cVar2 = (**(code **)(*plVar7 + 8))(plVar7);
        if (cVar2 == '\x01') {
          cVar2 = isQueueBusy(this);
          if (cVar2 == '\0') {
            uVar9 = 1;
          }
          else {
            if ((*(char *)(param_3 + 0xc) == '\0') ||
               ((sVar3 = std::atomic::operator_cast_to_OperateID((atomic *)(this + 0xf8)),
                param_2 != sVar3 &&
                (sVar3 = std::atomic::operator_cast_to_OperateID((atomic *)(this + 0xfa)),
                param_2 != sVar3)))) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              sVar3 = std::atomic::operator_cast_to_OperateID((atomic *)(this + 0xf8));
              sVar5 = std::atomic::operator_cast_to_OperateID((atomic *)(this + 0xfa));
              _mmi_vlog(7,"AudioEffect",0x30e,"Loop audio skip (playing=%d inter=%d prio=%d): %d",
                        param_2 == sVar3,param_2 == sVar5,*(undefined1 *)(param_3 + 4),param_2);
              uVar9 = 0;
            }
            else {
              std::atomic<mmi::audio::OperateID>::operator=
                        ((atomic<mmi::audio::OperateID> *)(this + 0xfa),0);
              _mmi_vlog(6,"AudioEffect",0x313,"Player busy, compare priority: new=%d, current=%d",
                        *(undefined1 *)(param_3 + 4),*(undefined1 *)(local_8 + 4));
              if (*(byte *)(local_8 + 4) < *(byte *)(param_3 + 4)) {
                _mmi_vlog(7,"AudioEffect",0x330,"Lower priority, discard: new=%d >= current=%d",
                          *(undefined1 *)(param_3 + 4),*(undefined1 *)(local_8 + 4));
                uVar9 = 0;
              }
              else {
                uVar4 = std::atomic<mmi::audio::OperateID>::load(this + 0xf8,5);
                std::atomic<mmi::audio::OperateID>::operator=
                          ((atomic<mmi::audio::OperateID> *)(this + 0xfa),uVar4);
                uVar4 = std::atomic<mmi::audio::OperateID>::load(this + 0xfa,5);
                _mmi_vlog(6,"AudioEffect",0x31a,"Record interrupted opt_id: %d",uVar4);
                uVar6 = std::__atomic_base::operator_cast_to_unsigned_int
                                  ((__atomic_base *)(this + 0x70));
                if (uVar6 != 0) {
                  uVar6 = std::__atomic_base::operator_cast_to_unsigned_int
                                    ((__atomic_base *)(this + 0x70));
                  cancelPlay(this,uVar6);
                }
                pMVar8 = (Mp3Player *)
                         std::
                         __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 0x88));
                cVar2 = Mp3Player::isIdle(pMVar8);
                if (cVar2 != '\x01') {
                  _mmi_vlog(7,"AudioEffect",0x324,"Stop fickle player for new request.");
                  pMVar8 = (Mp3Player *)
                           std::
                           __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(this + 0x88));
                  Mp3Player::tryStop(pMVar8);
                }
                pMVar8 = (Mp3Player *)
                         std::
                         __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 0x98));
                cVar2 = Mp3Player::isIdle(pMVar8);
                if (cVar2 != '\x01') {
                  _mmi_vlog(7,"AudioEffect",0x328,"Stop fixed player for new request.");
                  pMVar8 = (Mp3Player *)
                           std::
                           __shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::audio::Mp3Player,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(this + 0x98));
                  Mp3Player::tryStop(pMVar8);
                }
                uVar9 = 1;
              }
            }
          }
        }
        else {
          uVar9 = 0;
        }
        std::shared_ptr<mmi::audio::EffectStrategy>::~shared_ptr
                  ((shared_ptr<mmi::audio::EffectStrategy> *)a_Stack_18);
      }
    }
  }
  return uVar9;
}

