// 功能：ControlSocketWiFiHAL：处理 WpaEvent。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::handleWpaEvent
// address: 0x1b5f8c
// body: available
// range: 0x1b5f8c-0x1b62bb inclusive
// range: 0x1b62f8-0x1b6307 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::handleWpaEvent(std::__cxx11::string const&) */

void __thiscall
mmi::wifi::ControlSocketWiFiHAL::handleWpaEvent(ControlSocketWiFiHAL *this,string *param_1)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  istream *piVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long local_298;
  string asStack_290 [32];
  istringstream aiStack_270 [384];
  string asStack_f0 [32];
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  string asStack_b8 [32];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  undefined8 local_70;
  duration<long,std::ratio<1l,1l>> adStack_68 [12];
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  long local_48;
  long *local_40;
  ControlSocketWiFiHAL *local_38;
  undefined4 local_2c;
  long local_28;
  ControlSocketWiFiHAL *local_20;
  undefined4 local_18;
  undefined4 local_14;
  ControlSocketWiFiHAL *local_10;
  long local_8;
  
  std::__cxx11::istringstream::istringstream(aiStack_270,param_1,8);
  std::__cxx11::string::string(asStack_290);
  do {
    while( true ) {
      do {
        do {
                    /* try { // try from 001b5fc4 to 001b622b has its CatchHandler @ 001b62dc */
          piVar4 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                             ((istream *)aiStack_270,asStack_290);
          bVar2 = std::ios::operator_cast_to_bool
                            ((ios *)(piVar4 + *(long *)(*(long *)piVar4 + -0x18)));
          if (!bVar2) {
            std::__cxx11::string::~string(asStack_290);
            std::__cxx11::istringstream::~istringstream(aiStack_270);
            return;
          }
          FUN_001b5190(asStack_f0,asStack_290);
          std::__cxx11::string::operator=(asStack_290,asStack_f0);
          std::__cxx11::string::~string(asStack_f0);
          cVar3 = std::__cxx11::string::empty(asStack_290);
          puVar1 = PTR_s_ControlSocketWiFiHAL_001f11f8;
        } while (cVar3 != '\0');
        uVar5 = std::__cxx11::string::c_str(asStack_290);
        _mmi_vlog(6,puVar1,0xb6,"WPA event: %s",uVar5);
        lVar6 = std::__cxx11::string::find(asStack_290,"P2P-INVITATION-RECEIVED",0);
        if (((lVar6 == -1) &&
            (lVar6 = std::__cxx11::string::find(asStack_290,"P2P-PROV-DISC-PBC-REQ",0), lVar6 == -1)
            ) && (lVar6 = std::__cxx11::string::find(asStack_290,"WPS-TIMEOUT",0), lVar6 == -1)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
      } while (!bVar2);
      local_c0 = std::chrono::_V2::steady_clock::now();
      local_c8 = std::chrono::
                 time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                 ::time_since_epoch((time_point<std::chrono::_V2::steady_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                     *)&local_c0);
      local_d0 = std::chrono::
                 duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                           ((duration *)&local_c8);
      local_8 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                          ((duration<long,std::ratio<1l,1000l>> *)&local_d0);
      local_10 = this + 0xe0;
      local_14 = 5;
      local_18 = std::operator&(5,0xffff);
      local_298 = *(long *)local_10;
      if (4999 < (ulong)(local_8 - local_298)) break;
      _mmi_vlog(6,PTR_s_ControlSocketWiFiHAL_001f11f8,0xc2,"Skipping repeated WPS trigger for event"
               );
    }
    local_20 = this + 0xe0;
    local_28 = local_8;
    local_2c = 5;
    local_50 = std::__cmpexch_failure_order(5);
    local_38 = local_20;
    local_40 = &local_298;
    local_48 = local_28;
    local_4c = local_2c;
    local_54 = std::operator&(local_50,0xffff);
    local_58 = std::operator&(local_4c,0xffff);
    lVar6 = *local_40;
    do {
      lVar7 = *(long *)local_38;
      if (lVar7 != lVar6) break;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_38,0x10);
      if (bVar2) {
        *(long *)local_38 = local_48;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar7 != lVar6) {
      *local_40 = lVar7;
    }
    else {
      _mmi_vlog(6,PTR_s_ControlSocketWiFiHAL_001f11f8,199,"Auto-triggering WPS_PBC for event");
      std::allocator<char>::allocator();
                    /* try { // try from 001b6244 to 001b6247 has its CatchHandler @ 001b62cc */
      std::__cxx11::string::string(asStack_98,"WPS_PBC",aaStack_78);
      local_5c = 5;
      std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_68,&local_5c);
                    /* try { // try from 001b6264 to 001b6283 has its CatchHandler @ 001b62bc */
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<long,std::ratio<1l,1l>,void>
                ((duration<long,std::ratio<1l,1000l>> *)&local_70,(duration *)adStack_68);
      sendCommand(asStack_b8,this,asStack_98,local_70);
      std::__cxx11::string::~string(asStack_b8);
      std::__cxx11::string::~string(asStack_98);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    }
  } while( true );
}

