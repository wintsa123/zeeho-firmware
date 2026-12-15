// 功能：SettingsManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::onCPProperty
// address: 0x1c673c
// body: available
// range: 0x1c673c-0x1c79df inclusive
// range: 0x1c7a6c-0x1c7a7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::settings::SettingsManagerService::onCPProperty
          (SettingsManagerService *this,undefined8 param_2,uint param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  undefined8 *puVar1;
  char *pcVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  long lVar7;
  SettingsManagerService *pSVar8;
  unique_lock<std::shared_mutex> auStack_1d0 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_1c0 [23];
  SettingsManagerService local_1a9;
  unique_lock<std::shared_mutex> auStack_1a8 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_198 [23];
  SettingsManagerService local_181;
  unique_lock<std::shared_mutex> auStack_180 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_170 [16];
  undefined2 local_160;
  unique_lock<std::shared_mutex> auStack_158 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_148 [23];
  SettingsManagerService local_131;
  unique_lock<std::shared_mutex> auStack_130 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_120 [16];
  undefined1 local_110;
  undefined1 uStack_10f;
  undefined2 uStack_10e;
  undefined4 uStack_10c;
  ulong local_108;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_100 [16];
  ulong local_f0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_e8 [16];
  ulong local_d8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d0 [16];
  ulong local_c0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b8 [16];
  ulong local_a8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a0 [16];
  char *local_90;
  char *local_88;
  SettingsManagerService *local_80;
  SettingsManagerService *local_78;
  uchar local_69;
  uchar *local_68;
  byte *local_60;
  byte *local_58;
  byte *local_50;
  byte *local_48;
  byte *local_40;
  byte *local_38;
  byte *local_30;
  byte *local_28;
  SettingsManagerService *local_20;
  SettingsManagerService *local_18;
  SettingsManagerService *local_10;
  byte *local_8;
  
  if (param_3 == 0x3000f122) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar7 == 0) {
      _mmi_vlog(3,"Setting",0x355,"Invalid data size for ADV_PID_CUSTOMIZE_KEYS_STEP_SLOPES");
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_50 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      _mmi_vlog(6,"Setting",0x359,"start custom keys stepSlopes info: %d",*local_50 & 3);
      parseSlopesFeedback(this,*local_50 & 3);
    }
  }
  else if (param_3 < 0x3000f123) {
    if (param_3 == 0x3000f119) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (lVar7 == 0) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        _mmi_vlog(3,"Setting",0x322,"Invalid data size for RPC_CMD_NOTIFY_CUSTOM_KEY_1_TRIGGER: %zu"
                  ,uVar5);
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        _mmi_vlog(6,"Setting",0x310,"custom key 1 trigger info, size: %d",uVar5);
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        local_78 = (SettingsManagerService *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        local_1a9 = *local_78;
        _mmi_vlog(6,"Setting",0x315,"custom key changed: value=%d",local_1a9);
        std::unique_lock<std::shared_mutex>::unique_lock(auStack_1d0,(shared_mutex *)(this + 0xb8));
        this[0xf2] = local_1a9;
        std::unique_lock<std::shared_mutex>::~unique_lock(auStack_1d0);
        parseNoOperationFeedback(this,(uchar)local_1a9);
        local_a8 = 1;
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                  (&local_a8);
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(a_Stack_1c0);
        pSVar8 = (SettingsManagerService *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        *pSVar8 = local_1a9;
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_a0,a_Stack_1c0);
                    /* try { // try from 001c70dc to 001c70df has its CatchHandler @ 001c7a50 */
        mmi::utils::BaseService::notifyClients(this + 8,8,asStack_a0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_a0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   a_Stack_1c0);
      }
    }
    else if (param_3 < 0x3000f11a) {
      if (param_3 == 0x3000f110) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        if (lVar7 == 0) {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
          _mmi_vlog(3,"Setting",0x2d6,"Invalid data size for ADV_PID_DASH_SET_TIME_FORMAT: %zu",
                    uVar5);
        }
        else {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
          _mmi_vlog(6,"Setting",0x2c6,"Received time format info, size: %d",uVar5);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          local_88 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          local_131 = (SettingsManagerService)(*local_88 == '\0');
          if ((bool)local_131) {
            pcVar2 = "24-hour";
          }
          else {
            pcVar2 = "12-hour";
          }
          _mmi_vlog(6,"Setting",0x2cb,"Time format changed to %s",pcVar2);
          std::unique_lock<std::shared_mutex>::unique_lock
                    (auStack_158,(shared_mutex *)(this + 0xb8));
          this[0x101] = local_131;
          std::unique_lock<std::shared_mutex>::~unique_lock(auStack_158);
          local_f0 = 1;
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                    (&local_f0);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_148);
          pSVar8 = (SettingsManagerService *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          *pSVar8 = local_131;
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_e8,a_Stack_148);
                    /* try { // try from 001c6c64 to 001c6c67 has its CatchHandler @ 001c79fc */
          mmi::utils::BaseService::notifyClients(this + 8,5,asStack_e8);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_e8);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     a_Stack_148);
        }
      }
      else if (param_3 == 0x3000f116) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        if (lVar7 == 0) {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
          _mmi_vlog(3,"Setting",0x308,"Invalid data size for RPC_CMD_NOTIFY_CUSTOM_KEY_1: %zu",uVar5
                   );
        }
        else {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
          _mmi_vlog(6,"Setting",0x2f8,"custom key info, size: %d",uVar5);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          local_80 = (SettingsManagerService *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          local_181 = *local_80;
          _mmi_vlog(6,"Setting",0x2fd,"custom key 1 changed: value=%d",local_181);
          std::unique_lock<std::shared_mutex>::unique_lock
                    (auStack_1a8,(shared_mutex *)(this + 0xb8));
          this[0xf1] = local_181;
          std::unique_lock<std::shared_mutex>::~unique_lock(auStack_1a8);
          local_c0 = 1;
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                    (&local_c0);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_198);
          pSVar8 = (SettingsManagerService *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          *pSVar8 = local_181;
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_b8,a_Stack_198);
                    /* try { // try from 001c6f60 to 001c6f63 has its CatchHandler @ 001c7a34 */
          mmi::utils::BaseService::notifyClients(this + 8,7,asStack_b8);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_b8);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     a_Stack_198);
        }
      }
      else if (param_3 == 0x3000f107) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        if (uVar4 < 2) {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
          _mmi_vlog(3,"Setting",0x2f0,"Invalid data size for ADV_PID_DASH_SET_AUTOCOUNTDOWNOFF: %zu"
                    ,uVar5);
        }
        else {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
          _mmi_vlog(6,"Setting",0x2de,"Received departure shutdown info, size: %d",uVar5);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          local_90 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          local_160 = CONCAT11(local_90[1],*local_90 != '\0');
          _mmi_vlog(6,"Setting",0x2e5,"Departure shutdown changed: enabled=%d, delay=%d",
                    *local_90 != '\0',local_90[1]);
          std::unique_lock<std::shared_mutex>::unique_lock
                    (auStack_180,(shared_mutex *)(this + 0xb8));
          *(undefined2 *)(this + 0x102) = local_160;
          std::unique_lock<std::shared_mutex>::~unique_lock(auStack_180);
          local_d8 = 2;
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                    (&local_d8);
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_170);
          puVar6 = (undefined2 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          *puVar6 = local_160;
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_d0,a_Stack_170);
                    /* try { // try from 001c6df4 to 001c6df7 has its CatchHandler @ 001c7a18 */
          mmi::utils::BaseService::notifyClients(this + 8,6,asStack_d0);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_d0);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     a_Stack_170);
        }
      }
    }
    else if (param_3 == 0x3000f11d) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (lVar7 == 0) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        _mmi_vlog(3,"Setting",0x338,
                  "Invalid data size for ADV_PID_DASH_SET_CUSTOMIZE_KEYS_2_TRIGGER: %zu",uVar5);
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        _mmi_vlog(6,"Setting",0x32e,"custom key 2 trigger info, size: %d",uVar5);
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        local_68 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        local_69 = *local_68;
        _mmi_vlog(6,"Setting",0x333,"custom key2 changed: value=%d",local_69);
        parseNoOperationFeedback(this,local_69);
      }
    }
    else if (0x3000f11d < param_3) {
      if (param_3 == 0x3000f120) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        if (lVar7 == 0) {
          _mmi_vlog(3,"Setting",0x33f,"Invalid data size for ADV_PID_CUSTOMIZE_KEYS_TCS");
        }
        else {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          local_60 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          _mmi_vlog(6,"Setting",0x343,"start custom keys tcs info: %d",*local_60 & 3);
          parseTcsFeedback(this,*local_60 & 3);
        }
      }
      else if (param_3 == 0x3000f121) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
        if (lVar7 == 0) {
          _mmi_vlog(3,"Setting",0x34a,"Invalid data size for ADV_PID_CUSTOMIZE_KEYS_ENERGY_RECOVERY"
                   );
        }
        else {
          pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_5);
          local_58 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
          _mmi_vlog(6,"Setting",0x34e,"start custom keys energy_recovery info: %d",*local_58 & 3);
          parseEngeryRecoveryFeedback(this,*local_58 & 3);
        }
      }
    }
  }
  else if (param_3 == 0x3000f140) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar7 == 0) {
      _mmi_vlog(3,"Setting",0x38a,"Invalid data size for cfcp_custmize_keys_speed_limit_feedback_t")
      ;
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_28 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      _mmi_vlog(6,"Setting",0x38e,"start custom keys speed limit info: %d",*local_28 & 3);
      parseSpeedLimitFeedback(this,*local_28 & 3);
    }
  }
  else if (param_3 < 0x3000f141) {
    if (param_3 == 0x3000f124) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (lVar7 == 0) {
        _mmi_vlog(3,"Setting",0x36b,"Invalid data size for ADV_PID_CUSTOMIZE_KEYS_STORAGE_UNLOCK");
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        local_40 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        _mmi_vlog(6,"Setting",0x36f,"start custom keys storageUnlock info: %d",*local_40 & 3);
        parseStorageFeedback(this,*local_40 & 3);
      }
    }
    else if (param_3 < 0x3000f124) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (lVar7 == 0) {
        _mmi_vlog(3,"Setting",0x360,"Invalid data size for ADV_PID_CUSTOMIZE_KEYS_SEAT_UNLOCK");
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        local_48 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        _mmi_vlog(6,"Setting",0x364,"start custom keys seatUnlock info: %d",*local_48 & 3);
        parseSeatFeedback(this,*local_48 & 3);
      }
    }
    else if (param_3 == 0x3000f125) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (lVar7 == 0) {
        _mmi_vlog(3,"Setting",0x376,"Invalid data size for ADV_PID_CUSTOMIZE_KEYS_VEHICLE_MUTED");
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        local_38 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        _mmi_vlog(6,"Setting",0x37a,"start custom keys vehicleMuted info: %d",*local_38 & 3);
        parseVehicleMutedFeedback(this,*local_38 & 3);
      }
    }
    else if (param_3 == 0x3000f139) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (lVar7 == 0) {
        _mmi_vlog(3,"Setting",0x380,"Invalid data size for ADV_PID_CUSTOMIZE_KEYS_MEDIA_VOLUME");
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        local_30 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        _mmi_vlog(6,"Setting",900,"start custom keys medio volume info: %d",*local_30 & 3);
        parseMediaMutedFeedback(this,*local_30 & 3);
      }
    }
  }
  else if (param_3 == 0x3000f157) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar7 == 0) {
      _mmi_vlog(3,"Setting",0x3aa,"Invalid data size for cfcp_dash_set_bsdlcafunction_t");
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_18 = (SettingsManagerService *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      this[0x11a] = *local_18;
      _mmi_vlog(6,"Setting",0x3af,"start custom keys bsdLca info: %d",*local_18);
      parseBsdFeedback(this,(uchar)*local_18);
    }
  }
  else if (param_3 < 0x3000f158) {
    if (param_3 == 0x3000f156) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      if (lVar7 == 0) {
        _mmi_vlog(3,"Setting",0x39f,"Invalid data size for cfcp_dash_set_fcwfunction_t");
      }
      else {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        local_20 = (SettingsManagerService *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
        this[0x119] = *local_20;
        _mmi_vlog(6,"Setting",0x3a4,"start custom keys fcw info: %d",*local_20);
        parseFcwFeedback(this,(uchar)*local_20);
      }
    }
  }
  else if (param_3 == 0x3000f158) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar7 == 0) {
      _mmi_vlog(3,"Setting",0x394,"Invalid data size for cfcp_dash_set_rcwfunction_t");
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_10 = (SettingsManagerService *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      this[0x118] = *local_10;
      _mmi_vlog(6,"Setting",0x399,"start custom keys rcw info: %d",*local_10);
      parseRcwFeedback(this,(uchar)*local_10);
    }
  }
  else if (param_3 == 0x40007009) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar7 == 0) {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      _mmi_vlog(3,"Setting",0x2b1,"Invalid data size for ADV_PID_UNIT_INFO: %zu",uVar5);
    }
    else {
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      _mmi_vlog(6,"Setting",0x296,"Received unit info, size: %d",uVar5);
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      local_8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      local_110 = (*local_8 & 1) == 0;
      uStack_10f = (*local_8 & 2) == 0;
      if ((*local_8 & 0xc) == 8) {
        uStack_10c = 0;
      }
      else if ((*local_8 & 0xc) == 4) {
        uStack_10c = 1;
      }
      else if ((*local_8 & 0xc) == 0xc) {
        uStack_10c = 2;
      }
      else {
        uStack_10c = 0;
      }
      _mmi_vlog(6,"Setting",0x2a6,"Instrument changed %d %d %d",local_110,uStack_10f,uStack_10c);
      std::unique_lock<std::shared_mutex>::unique_lock(auStack_130,(shared_mutex *)(this + 0xb8));
      *(ulong *)(this + 0xf4) =
           CONCAT44(uStack_10c,CONCAT22(uStack_10e,CONCAT11(uStack_10f,local_110)));
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_130);
      local_108 = 8;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_108);
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_120);
      puVar1 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      *puVar1 = CONCAT44(uStack_10c,CONCAT22(uStack_10e,CONCAT11(uStack_10f,local_110)));
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_100,a_Stack_120);
                    /* try { // try from 001c6ad8 to 001c6adb has its CatchHandler @ 001c79e0 */
      mmi::utils::BaseService::notifyClients(this + 8,2,asStack_100);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_100);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_120
                );
    }
  }
  return;
}

