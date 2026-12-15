// 功能：WiFiManagerClient：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::wifi::WiFiManagerClient::onRpcNotify
// address: 0x19eee4
// body: available
// range: 0x19eee4-0x19f777 inclusive
// range: 0x19f824-0x19f833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerClient::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::wifi::WiFiManagerClient::onRpcNotify
          (WiFiManagerClient *this,uint param_1,__shared_ptr *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  void *__src;
  undefined1 *puVar9;
  ostream *poVar10;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  WiFiNetwork aWStack_278 [32];
  string asStack_258 [32];
  undefined1 local_238;
  undefined1 local_237;
  undefined1 local_236;
  __shared_ptr a_Stack_178 [16];
  undefined8 local_168;
  undefined8 local_160;
  undefined1 local_151;
  __shared_ptr a_Stack_150 [16];
  undefined8 local_140;
  undefined8 local_138;
  __shared_ptr a_Stack_130 [16];
  undefined8 local_120;
  undefined8 local_118;
  __shared_ptr a_Stack_110 [16];
  undefined8 local_100;
  undefined8 local_f8;
  __shared_ptr a_Stack_f0 [16];
  undefined8 local_e0;
  undefined8 local_d8;
  ulong local_d0;
  ulong local_c8;
  int local_bc;
  vector<mmi::wifi::WiFiNetwork,std::allocator<mmi::wifi::WiFiNetwork>> avStack_b8 [24];
  shared_lock<std::shared_mutex> asStack_a0 [16];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  allocator aaStack_68 [8];
  undefined8 local_60;
  vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
  *local_58;
  undefined8 local_50;
  vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
  *local_48;
  undefined8 local_40;
  vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
  *local_38;
  undefined8 local_30;
  vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
  *local_28;
  undefined8 local_20;
  vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
  *local_18;
  int local_c;
  ulong local_8;
  
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_a0,(shared_mutex *)(this + 0x18));
  if (param_1 == 3) {
    local_38 = (vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                *)(this + 0x50);
    local_118 = std::
                vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                ::begin(local_38);
    local_120 = std::
                vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                ::end(local_38);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_118,(__normal_iterator *)&local_120),
          bVar2) {
      local_40 = __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                              *)&local_118);
      std::weak_ptr<mmi::wifi::IWiFiEventObserver>::lock();
      bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_130);
      if (bVar2) {
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_130);
                    /* try { // try from 0019f508 to 0019f50b has its CatchHandler @ 0019f7c8 */
        (**(code **)(*plVar8 + 0x20))(plVar8);
      }
      std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr
                ((shared_ptr<mmi::wifi::IWiFiEventObserver> *)a_Stack_130);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                    *)&local_118);
    }
    goto LAB_0019f76c;
  }
  if (param_1 < 4) {
    if (param_1 == 1) {
      std::vector<mmi::wifi::WiFiNetwork,std::allocator<mmi::wifi::WiFiNetwork>>::vector(avStack_b8)
      ;
      bVar2 = std::__shared_ptr::operator_cast_to_bool(param_3);
      if (bVar2) {
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar5);
        if (cVar1 == '\x01') goto LAB_0019ef90;
        bVar2 = true;
      }
      else {
LAB_0019ef90:
        bVar2 = false;
      }
      if (bVar2) {
        local_8 = 0;
        local_bc = 0;
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
        if (3 < uVar6) {
          pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)param_3);
          lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
          local_bc = *(int *)(lVar3 + local_8);
          local_8 = local_8 + 4;
          local_c = 0;
          do {
            if (local_c < local_bc) {
              pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                       std::
                       __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)param_3);
              uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
              if (uVar6 <= local_8) goto LAB_0019f030;
              bVar2 = true;
            }
            else {
LAB_0019f030:
              bVar2 = false;
            }
            if (!bVar2) break;
            WiFiNetwork::WiFiNetwork(aWStack_278);
            uVar6 = local_8 + 8;
            pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                     std::
                     __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)param_3);
            uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
            if (uVar6 <= uVar4) {
              pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                       std::
                       __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)param_3);
              lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
              local_c8 = *(ulong *)(lVar3 + local_8);
              local_8 = local_8 + 8;
              uVar6 = local_c8 + local_8;
              pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                       std::
                       __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)param_3);
              uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
              if (uVar6 <= uVar4) {
                pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                         std::
                         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)param_3);
                lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
                    /* try { // try from 0019f0e4 to 0019f267 has its CatchHandler @ 0019f778 */
                std::__cxx11::string::assign
                          ((string *)aWStack_278,(char *)(lVar3 + local_8),local_c8);
                local_8 = local_8 + local_c8;
                uVar6 = local_8 + 8;
                pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                         std::
                         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)param_3);
                uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
                if (uVar6 <= uVar4) {
                  pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                           std::
                           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)param_3);
                  lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
                  local_d0 = *(ulong *)(lVar3 + local_8);
                  local_8 = local_8 + 8;
                  uVar6 = local_d0 + local_8;
                  pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                           std::
                           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)param_3);
                  uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
                  if (uVar6 <= uVar4) {
                    pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                             std::
                             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)param_3);
                    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
                    std::__cxx11::string::assign(asStack_258,(char *)(lVar3 + local_8),local_d0);
                    local_8 = local_8 + local_d0;
                    uVar6 = local_8 + 3;
                    pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                             std::
                             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)param_3);
                    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
                    if (uVar6 <= uVar4) {
                      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                               std::
                               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                             *)param_3);
                      lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5)
                      ;
                      local_238 = *(undefined1 *)(lVar3 + local_8);
                      local_8 = local_8 + 1;
                      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                               std::
                               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                             *)param_3);
                      lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5)
                      ;
                      local_237 = *(undefined1 *)(lVar3 + local_8);
                      local_8 = local_8 + 1;
                      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                               std::
                               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                             *)param_3);
                      lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5)
                      ;
                      local_236 = *(undefined1 *)(lVar3 + local_8);
                      local_8 = local_8 + 1;
                      std::vector<mmi::wifi::WiFiNetwork,std::allocator<mmi::wifi::WiFiNetwork>>::
                      push_back(avStack_b8,aWStack_278);
                    }
                  }
                }
              }
            }
            WiFiNetwork::~WiFiNetwork(aWStack_278);
            local_c = local_c + 1;
          } while( true );
        }
      }
      local_58 = (vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                  *)(this + 0x50);
      local_d8 = std::
                 vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                 ::begin(local_58);
      local_e0 = std::
                 vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                 ::end(local_58);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_d8,(__normal_iterator *)&local_e0),
            bVar2) {
        local_60 = __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                                *)&local_d8);
        std::weak_ptr<mmi::wifi::IWiFiEventObserver>::lock();
        bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_f0);
        if (bVar2) {
          plVar8 = (long *)std::
                           __shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)a_Stack_f0);
                    /* try { // try from 0019f310 to 0019f313 has its CatchHandler @ 0019f788 */
          (**(code **)(*plVar8 + 0x10))(plVar8,avStack_b8);
        }
        std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr
                  ((shared_ptr<mmi::wifi::IWiFiEventObserver> *)a_Stack_f0);
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                      *)&local_d8);
      }
      std::vector<mmi::wifi::WiFiNetwork,std::allocator<mmi::wifi::WiFiNetwork>>::~vector
                (avStack_b8);
      goto LAB_0019f76c;
    }
    if (param_1 == 2) {
      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
      if (0x3f < uVar6) {
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        puVar7 = (undefined8 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
        local_2b8 = *puVar7;
        uStack_2b0 = puVar7[1];
        local_2a8 = puVar7[2];
        uStack_2a0 = puVar7[3];
        local_298 = puVar7[4];
        uStack_290 = puVar7[5];
        local_288 = puVar7[6];
        uStack_280 = puVar7[7];
        WiFiProfile::WiFiProfile((WiFiProfile *)aWStack_278);
        std::allocator<char>::allocator();
                    /* try { // try from 0019f3a8 to 0019f3ab has its CatchHandler @ 0019f7a0 */
        std::__cxx11::string::string(asStack_90,(char *)&local_2b8,aaStack_70);
        std::__cxx11::string::operator=((string *)aWStack_278,asStack_90);
        std::__cxx11::string::~string(asStack_90);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
        local_238 = 0;
        local_48 = (vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                    *)(this + 0x50);
        local_f8 = std::
                   vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                   ::begin(local_48);
        local_100 = std::
                    vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                    ::end(local_48);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_f8,(__normal_iterator *)&local_100),
              bVar2) {
          local_50 = __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                                  *)&local_f8);
          std::weak_ptr<mmi::wifi::IWiFiEventObserver>::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_110);
          if (bVar2) {
            plVar8 = (long *)std::
                             __shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_110);
                    /* try { // try from 0019f45c to 0019f45f has its CatchHandler @ 0019f7b0 */
            (**(code **)(*plVar8 + 0x18))(plVar8,aWStack_278);
          }
          std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr
                    ((shared_ptr<mmi::wifi::IWiFiEventObserver> *)a_Stack_110);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                        *)&local_f8);
        }
        WiFiProfile::~WiFiProfile((WiFiProfile *)aWStack_278);
      }
      goto LAB_0019f76c;
    }
  }
  else {
    if (param_1 == 4) {
      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
      if (0xff < uVar6) {
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
        memcpy(aWStack_278,__src,0x100);
        std::allocator<char>::allocator();
                    /* try { // try from 0019f57c to 0019f57f has its CatchHandler @ 0019f7d8 */
        std::__cxx11::string::string((string *)&local_2b8,(char *)aWStack_278,aaStack_68);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
        local_28 = (vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                    *)(this + 0x50);
        local_138 = std::
                    vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                    ::begin(local_28);
        local_140 = std::
                    vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                    ::end(local_28);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_138,(__normal_iterator *)&local_140),
              bVar2) {
          local_30 = __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                                  *)&local_138);
          std::weak_ptr<mmi::wifi::IWiFiEventObserver>::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_150);
          if (bVar2) {
            plVar8 = (long *)std::
                             __shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_150);
                    /* try { // try from 0019f618 to 0019f61b has its CatchHandler @ 0019f7e8 */
            (**(code **)(*plVar8 + 0x28))(plVar8,&local_2b8);
          }
          std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr
                    ((shared_ptr<mmi::wifi::IWiFiEventObserver> *)a_Stack_150);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                        *)&local_138);
        }
        std::__cxx11::string::~string((string *)&local_2b8);
      }
      goto LAB_0019f76c;
    }
    if (param_1 == 5) {
      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
      if (lVar3 != 0) {
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        puVar9 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
        local_151 = *puVar9;
        local_18 = (vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                    *)(this + 0x50);
        local_160 = std::
                    vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                    ::begin(local_18);
        local_168 = std::
                    vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>
                    ::end(local_18);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_160,(__normal_iterator *)&local_168),
              bVar2) {
          local_20 = __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                                  *)&local_160);
          std::weak_ptr<mmi::wifi::IWiFiEventObserver>::lock();
          bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_178);
          if (bVar2) {
            plVar8 = (long *)std::
                             __shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::wifi::IWiFiEventObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_178);
                    /* try { // try from 0019f700 to 0019f703 has its CatchHandler @ 0019f800 */
            (**(code **)(*plVar8 + 0x30))(plVar8,local_151);
          }
          std::shared_ptr<mmi::wifi::IWiFiEventObserver>::~shared_ptr
                    ((shared_ptr<mmi::wifi::IWiFiEventObserver> *)a_Stack_178);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>*,std::vector<std::weak_ptr<mmi::wifi::IWiFiEventObserver>,std::allocator<std::weak_ptr<mmi::wifi::IWiFiEventObserver>>>>
                        *)&local_160);
        }
      }
      goto LAB_0019f76c;
    }
  }
                    /* try { // try from 0019f728 to 0019f74b has its CatchHandler @ 0019f810 */
  poVar10 = std::operator<<((ostream *)&std::cerr,"WiFiManagerClient::onNotify: unknown cmd: ");
  poVar10 = (ostream *)std::ostream::operator<<(poVar10,param_1);
  std::ostream::operator<<(poVar10,std::endl<char,std::char_traits<char>>);
LAB_0019f76c:
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_a0);
  return;
}

