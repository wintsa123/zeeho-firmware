// 功能：ClassicBtManagerClient：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::bt::ClassicBtManagerClient::onRpcNotify
// address: 0x27b6b4
// body: available
// range: 0x27b6b4-0x27c3c7 inclusive
// range: 0x27c538-0x27c54f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtManagerClient::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::bt::ClassicBtManagerClient::onRpcNotify
          (ClassicBtManagerClient *this,uint param_1,__shared_ptr *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  weak_ptr *pwVar7;
  long *plVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar9;
  ulong uVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte *pbVar14;
  ostream *poVar15;
  BluetoothDevice aBStack_420 [32];
  string asStack_400 [32];
  undefined1 local_3e0;
  undefined4 local_3d8;
  uchar auStack_3d2 [4];
  char acStack_3ce [246];
  undefined1 local_2d8;
  __shared_ptr a_Stack_2d0 [16];
  undefined8 local_2c0;
  undefined8 local_2b8;
  weak_ptr<mmi::bt::IBtStatetObserver> awStack_2b0 [16];
  shared_lock<std::shared_mutex> asStack_2a0 [16];
  __shared_ptr a_Stack_290 [16];
  undefined8 local_280;
  undefined8 local_278;
  weak_ptr<mmi::bt::IBtStatetObserver> awStack_270 [16];
  shared_lock<std::shared_mutex> asStack_260 [16];
  char acStack_250 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_238 [24];
  __shared_ptr a_Stack_220 [16];
  undefined8 local_210;
  undefined8 local_208;
  weak_ptr<mmi::bt::IBtStatetObserver> awStack_200 [16];
  unique_lock<std::shared_mutex> auStack_1f0 [16];
  shared_lock<std::shared_mutex> asStack_1e0 [16];
  __shared_ptr a_Stack_1d0 [16];
  undefined8 local_1c0;
  undefined8 local_1b8;
  weak_ptr<mmi::bt::IBtStatetObserver> awStack_1b0 [16];
  shared_lock<std::shared_mutex> asStack_1a0 [16];
  __shared_ptr a_Stack_190 [16];
  undefined8 local_180;
  undefined8 local_178;
  weak_ptr<mmi::bt::IBtStatetObserver> awStack_170 [16];
  shared_lock<std::shared_mutex> asStack_160 [16];
  __shared_ptr a_Stack_150 [16];
  undefined8 local_140;
  undefined8 local_138;
  weak_ptr<mmi::bt::IBtStatetObserver> awStack_130 [16];
  shared_lock<std::shared_mutex> asStack_120 [16];
  __shared_ptr a_Stack_110 [16];
  undefined8 local_100;
  undefined8 local_f8;
  weak_ptr<mmi::bt::IBtStatetObserver> awStack_f0 [16];
  shared_lock<std::shared_mutex> asStack_e0 [16];
  string asStack_d0 [32];
  string asStack_b0 [32];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
  *local_48;
  vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
  *local_40;
  vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
  *local_38;
  vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
  *local_30;
  undefined4 local_24;
  vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
  *local_20;
  vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
  *local_18;
  vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
  *local_10;
  undefined4 local_4;
  
  _mmi_vlog(6,"BtManagerClient",0x319,"bt client onRpcNotify: %d",param_1);
  if (param_1 != 4) {
    if ((int)param_1 < 5) {
      if (param_1 == 2) {
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_120,(shared_mutex *)(this + 0x100))
        ;
        local_40 = (vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    *)(this + 0xe8);
        local_138 = std::
                    vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    ::begin(local_40);
        local_140 = std::
                    vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    ::end(local_40);
        while (bVar6 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_138,(__normal_iterator *)&local_140),
              bVar6) {
          pwVar7 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                                *)&local_138);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::weak_ptr(awStack_130,pwVar7);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::lock();
          bVar6 = std::__shared_ptr::operator_cast_to_bool(a_Stack_150);
          if (bVar6) {
            plVar8 = (long *)std::
                             __shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_150);
                    /* try { // try from 0027b8bc to 0027b8bf has its CatchHandler @ 0027c3ec */
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
          std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr
                    ((shared_ptr<mmi::bt::IBtStatetObserver> *)a_Stack_150);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::~weak_ptr(awStack_130);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                        *)&local_138);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_120);
        return;
      }
      if ((int)param_1 < 3) {
        if (param_1 == 1) {
          std::shared_lock<std::shared_mutex>::shared_lock
                    (asStack_e0,(shared_mutex *)(this + 0x100));
          local_48 = (vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                      *)(this + 0xe8);
          local_f8 = std::
                     vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                     ::begin(local_48);
          local_100 = std::
                      vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                      ::end(local_48);
          while (bVar6 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_f8,(__normal_iterator *)&local_100),
                bVar6) {
            pwVar7 = (weak_ptr *)
                     __gnu_cxx::
                     __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                     ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                                  *)&local_f8);
            std::weak_ptr<mmi::bt::IBtStatetObserver>::weak_ptr(awStack_f0,pwVar7);
            std::weak_ptr<mmi::bt::IBtStatetObserver>::lock();
            bVar6 = std::__shared_ptr::operator_cast_to_bool(a_Stack_110);
            if (bVar6) {
              plVar8 = (long *)std::
                               __shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->((__shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                             *)a_Stack_110);
                    /* try { // try from 0027b7ec to 0027b7ef has its CatchHandler @ 0027c3c8 */
              (**(code **)(*plVar8 + 0x10))(plVar8);
            }
            std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr
                      ((shared_ptr<mmi::bt::IBtStatetObserver> *)a_Stack_110);
            std::weak_ptr<mmi::bt::IBtStatetObserver>::~weak_ptr(awStack_f0);
            __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
            ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                          *)&local_f8);
          }
          std::shared_lock<std::shared_mutex>::~shared_lock(asStack_e0);
          return;
        }
LAB_0027c358:
        poVar15 = std::operator<<((ostream *)&std::cerr,
                                  "ClassicBtManagerClient::onRpcNotify: unknown cmd: ");
        poVar15 = (ostream *)std::ostream::operator<<(poVar15,param_1);
        std::ostream::operator<<(poVar15,std::endl<char,std::char_traits<char>>);
        _mmi_vlog(4,"BtManagerClient",0x3b2,"ClassicBtManagerClient::onRpcNotify: unknown cmd: %d",
                  param_1);
        return;
      }
      bVar6 = std::__shared_ptr::operator_cast_to_bool(param_3);
      if (bVar6) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        if (0x101 < uVar10) {
          bVar6 = true;
          goto LAB_0027b920;
        }
      }
      bVar6 = false;
LAB_0027b920:
      if (bVar6) {
        memset(&local_3d8,0,0x102);
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        pvVar11 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
        memcpy(&local_3d8,pvVar11,0x102);
        BluetoothDevice::BluetoothDevice(aBStack_420);
                    /* try { // try from 0027b97c to 0027b9bf has its CatchHandler @ 0027c430 */
        convertAddressArrayToString_abi_cxx11_((uchar *)this);
        std::__cxx11::string::operator=((string *)aBStack_420,asStack_d0);
        std::__cxx11::string::~string(asStack_d0);
        std::__cxx11::string::operator=(asStack_400,(char *)auStack_3d2);
        local_3e0 = local_2d8;
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_160,(shared_mutex *)(this + 0x100))
        ;
        local_38 = (vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    *)(this + 0xe8);
        local_178 = std::
                    vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    ::begin(local_38);
        local_180 = std::
                    vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    ::end(local_38);
        while (bVar6 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_178,(__normal_iterator *)&local_180),
              bVar6) {
          pwVar7 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                                *)&local_178);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::weak_ptr(awStack_170,pwVar7);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::lock();
          bVar6 = std::__shared_ptr::operator_cast_to_bool(a_Stack_190);
          if (bVar6) {
            plVar8 = (long *)std::
                             __shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_190);
                    /* try { // try from 0027ba58 to 0027ba5b has its CatchHandler @ 0027c410 */
            (**(code **)(*plVar8 + 0x28))(plVar8,aBStack_420);
          }
          std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr
                    ((shared_ptr<mmi::bt::IBtStatetObserver> *)a_Stack_190);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::~weak_ptr(awStack_170);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                        *)&local_178);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_160);
        BluetoothDevice::~BluetoothDevice(aBStack_420);
        return;
      }
      _mmi_vlog(3,"BtManagerClient",0x33f,
                "onRpcNotify(RPC_EVENT_BT_DEVICE_DISCOVERED): Invalid data size");
      return;
    }
    if (param_1 != 0xe) {
      if (param_1 != 0x46) {
        if (param_1 != 0xb) goto LAB_0027c358;
        bVar6 = std::__shared_ptr::operator_cast_to_bool(param_3);
        if (bVar6) {
          pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)param_3);
          uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
          if (0x103 < uVar10) {
            bVar6 = true;
            goto LAB_0027bd04;
          }
        }
        bVar6 = false;
LAB_0027bd04:
        if (!bVar6) {
          return;
        }
        memset(&local_3d8,0,0x104);
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        pvVar11 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
        memcpy(&local_3d8,pvVar11,0x104);
        BluetoothDevice::BluetoothDevice(aBStack_420);
                    /* try { // try from 0027bd64 to 0027bd9f has its CatchHandler @ 0027c4a8 */
        convertAddressArrayToString_abi_cxx11_((uchar *)this);
        std::__cxx11::string::operator=((string *)aBStack_420,asStack_90);
        std::__cxx11::string::~string(asStack_90);
        std::__cxx11::string::operator=(asStack_400,acStack_3ce);
        std::unique_lock<std::shared_mutex>::unique_lock(auStack_1f0,(shared_mutex *)(this + 0xb0));
                    /* try { // try from 0027bdac to 0027bdaf has its CatchHandler @ 0027c478 */
        BluetoothDevice::operator=((BluetoothDevice *)(this + 0x60),aBStack_420);
        this[0xa8] = SUB41(local_3d8,0);
        this[0xa9] = (ClassicBtManagerClient)0x1;
        std::unique_lock<std::shared_mutex>::~unique_lock(auStack_1f0);
        uVar13 = std::__cxx11::string::c_str(asStack_400);
                    /* try { // try from 0027be10 to 0027be23 has its CatchHandler @ 0027c4a8 */
        _mmi_vlog(6,"BtManagerClient",0x36d,
                  "onRpcNotify(RPC_EVENT_BT_BATTERY_LEVEL): device:%s, batteryLevel:%d",uVar13,
                  local_3d8);
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_1e0,(shared_mutex *)(this + 0x100))
        ;
        local_20 = (vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    *)(this + 0xe8);
        local_208 = std::
                    vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    ::begin(local_20);
        local_210 = std::
                    vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    ::end(local_20);
        while (bVar6 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_208,(__normal_iterator *)&local_210),
              bVar6) {
          pwVar7 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                                *)&local_208);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::weak_ptr(awStack_200,pwVar7);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::lock();
          bVar6 = std::__shared_ptr::operator_cast_to_bool(a_Stack_220);
          if (bVar6) {
            plVar8 = (long *)std::
                             __shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_220);
                    /* try { // try from 0027bec4 to 0027bec7 has its CatchHandler @ 0027c488 */
            (**(code **)(*plVar8 + 0x30))(plVar8,aBStack_420,local_3d8);
          }
          std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr
                    ((shared_ptr<mmi::bt::IBtStatetObserver> *)a_Stack_220);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::~weak_ptr(awStack_200);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                        *)&local_208);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_1e0);
        BluetoothDevice::~BluetoothDevice(aBStack_420);
        return;
      }
      bVar6 = std::__shared_ptr::operator_cast_to_bool(param_3);
      if (bVar6) {
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
        if (0x107 < uVar10) {
          bVar6 = true;
          goto LAB_0027c180;
        }
      }
      bVar6 = false;
LAB_0027c180:
      if (bVar6) {
        memset(&local_3d8,0,0x108);
        pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_3);
        pvVar11 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
        memcpy(&local_3d8,pvVar11,0x108);
        BluetoothDevice::BluetoothDevice(aBStack_420);
                    /* try { // try from 0027c1e0 to 0027c25f has its CatchHandler @ 0027c524 */
        convertAddressArrayToString_abi_cxx11_((uchar *)this);
        std::__cxx11::string::operator=((string *)aBStack_420,asStack_68);
        std::__cxx11::string::~string(asStack_68);
        std::__cxx11::string::operator=(asStack_400,acStack_3ce);
        local_4 = local_3d8;
        uVar13 = std::__cxx11::string::c_str(asStack_400);
        _mmi_vlog(6,"BtManagerClient",0x3a2,
                  "onRpcNotify(RPC_REQUEST_BT_START_PAIR): paired device:%s, state:%d",uVar13,
                  local_4);
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_2a0,(shared_mutex *)(this + 0x100))
        ;
        local_10 = (vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    *)(this + 0xe8);
        local_2b8 = std::
                    vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    ::begin(local_10);
        local_2c0 = std::
                    vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                    ::end(local_10);
        while (bVar6 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_2b8,(__normal_iterator *)&local_2c0),
              bVar6) {
          pwVar7 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                                *)&local_2b8);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::weak_ptr(awStack_2b0,pwVar7);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::lock();
          bVar6 = std::__shared_ptr::operator_cast_to_bool(a_Stack_2d0);
          if (bVar6) {
            plVar8 = (long *)std::
                             __shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)a_Stack_2d0);
                    /* try { // try from 0027c2fc to 0027c2ff has its CatchHandler @ 0027c504 */
            (**(code **)(*plVar8 + 0x38))(plVar8,aBStack_420,local_4);
          }
          std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr
                    ((shared_ptr<mmi::bt::IBtStatetObserver> *)a_Stack_2d0);
          std::weak_ptr<mmi::bt::IBtStatetObserver>::~weak_ptr(awStack_2b0);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                        *)&local_2b8);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_2a0);
        BluetoothDevice::~BluetoothDevice(aBStack_420);
        return;
      }
      _mmi_vlog(3,"BtManagerClient",0x3ab,
                "onRpcNotify(RPC_REQUEST_BT_START_PAIR): Invalid data size");
      return;
    }
    bVar6 = std::__shared_ptr::operator_cast_to_bool(param_3);
    if (bVar6) {
      pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
      if (0x101 < uVar10) {
        bVar6 = true;
        goto LAB_0027bf2c;
      }
    }
    bVar6 = false;
LAB_0027bf2c:
    if (!bVar6) {
      return;
    }
    memset(&local_3d8,0,0x102);
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    pvVar11 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
    memcpy(&local_3d8,pvVar11,0x102);
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0027bf90 to 0027bf93 has its CatchHandler @ 0027c4bc */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector<unsigned_char*,void>
              (avStack_238,(uchar *)&local_3d8,auStack_3d2,aaStack_70);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_70);
    pbVar14 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                (avStack_238,0);
    bVar1 = *pbVar14;
    pbVar14 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                (avStack_238,1);
    bVar2 = *pbVar14;
    pbVar14 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                (avStack_238,2);
    bVar3 = *pbVar14;
    pbVar14 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                (avStack_238,3);
    bVar4 = *pbVar14;
    pbVar14 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                (avStack_238,4);
    bVar5 = *pbVar14;
    pbVar14 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                (avStack_238,5);
    snprintf(acStack_250,0x12,"%02X:%02X:%02X:%02X:%02X:%02X",(uint)bVar1,(uint)bVar2,(uint)bVar3,
             (uint)bVar4,(uint)bVar5,(uint)*pbVar14);
                    /* try { // try from 0027c06c to 0027c07f has its CatchHandler @ 0027c4f0 */
    _mmi_vlog(6,"BtManagerClient",0x38c,"onRpcNotify(RPC_EVENT_BT_ADDRESS): MAC=%s",acStack_250);
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_260,(shared_mutex *)(this + 0x100));
    local_18 = (vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                *)(this + 0xe8);
    local_278 = std::
                vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                ::begin(local_18);
    local_280 = std::
                vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                ::end(local_18);
    while (bVar6 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_278,(__normal_iterator *)&local_280),
          bVar6) {
      pwVar7 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                            *)&local_278);
      std::weak_ptr<mmi::bt::IBtStatetObserver>::weak_ptr(awStack_270,pwVar7);
      std::weak_ptr<mmi::bt::IBtStatetObserver>::lock();
      bVar6 = std::__shared_ptr::operator_cast_to_bool(a_Stack_290);
      if (bVar6) {
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_290);
                    /* try { // try from 0027c118 to 0027c11b has its CatchHandler @ 0027c4d0 */
        (**(code **)(*plVar8 + 0x40))(plVar8,avStack_238);
      }
      std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr
                ((shared_ptr<mmi::bt::IBtStatetObserver> *)a_Stack_290);
      std::weak_ptr<mmi::bt::IBtStatetObserver>::~weak_ptr(awStack_270);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                    *)&local_278);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_260);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_238);
    return;
  }
  bVar6 = std::__shared_ptr::operator_cast_to_bool(param_3);
  if (bVar6) {
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar9);
    if (0x107 < uVar10) {
      bVar6 = true;
      goto LAB_0027bae8;
    }
  }
  bVar6 = false;
LAB_0027bae8:
  if (bVar6) {
    memset(&local_3d8,0,0x108);
    pvVar9 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    pvVar11 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar9);
    memcpy(&local_3d8,pvVar11,0x108);
    BluetoothDevice::BluetoothDevice(aBStack_420);
                    /* try { // try from 0027bb48 to 0027bbd7 has its CatchHandler @ 0027c464 */
    convertAddressArrayToString_abi_cxx11_((uchar *)this);
    std::__cxx11::string::operator=((string *)aBStack_420,asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
    std::__cxx11::string::operator=(asStack_400,acStack_3ce);
    local_24 = local_3d8;
    uVar13 = std::__cxx11::string::c_str(asStack_400);
    uVar12 = std::__cxx11::string::c_str((string *)aBStack_420);
    _mmi_vlog(6,"BtManagerClient",0x34d,
              "onRpcNotify(RPC_EVENT_BT_CONNECTION_STATE_CHANGED): Connected device:%s, %s, %d",
              uVar13,uVar12,local_24);
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_1a0,(shared_mutex *)(this + 0x100));
    local_30 = (vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                *)(this + 0xe8);
    local_1b8 = std::
                vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                ::begin(local_30);
    local_1c0 = std::
                vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>
                ::end(local_30);
    while (bVar6 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_1b8,(__normal_iterator *)&local_1c0),
          bVar6) {
      pwVar7 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                            *)&local_1b8);
      std::weak_ptr<mmi::bt::IBtStatetObserver>::weak_ptr(awStack_1b0,pwVar7);
      std::weak_ptr<mmi::bt::IBtStatetObserver>::lock();
      bVar6 = std::__shared_ptr::operator_cast_to_bool(a_Stack_1d0);
      if (bVar6) {
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::bt::IBtStatetObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_1d0);
                    /* try { // try from 0027bc74 to 0027bc77 has its CatchHandler @ 0027c444 */
        (**(code **)(*plVar8 + 0x20))(plVar8,aBStack_420,local_24);
      }
      std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr
                ((shared_ptr<mmi::bt::IBtStatetObserver> *)a_Stack_1d0);
      std::weak_ptr<mmi::bt::IBtStatetObserver>::~weak_ptr(awStack_1b0);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::bt::IBtStatetObserver>*,std::vector<std::weak_ptr<mmi::bt::IBtStatetObserver>,std::allocator<std::weak_ptr<mmi::bt::IBtStatetObserver>>>>
                    *)&local_1b8);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_1a0);
    BluetoothDevice::~BluetoothDevice(aBStack_420);
  }
  else {
    _mmi_vlog(3,"BtManagerClient",0x356,
              "onRpcNotify(RPC_EVENT_BT_CONNECTION_STATE_CHANGED): Invalid data size");
  }
  return;
}

